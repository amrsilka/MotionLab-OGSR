#include <cstdio>
#include <cmath>
#include "GaspStrideV3.h"
#include "GaspSearchV2.h"
using namespace ga_motion;
int main(int argc,char** argv){
    DatabaseV2 db;
    if(argc!=2 || !db.load(argv[1]))return 1;
    puts("fps,deg_s,diagonal,steps,switches,peak_deg_s,above1200");
    for(int fps:{30,60,144})for(int rate:{0,90,270})for(int diag:{-1,1}){
        MotionMatcherV2 m;
        m.reset(&db);
        PoseV2 prev{};
        float peak=0.f, a=diag*.78539816f;
        int count=0;
        for(int i=0;i<fps*60;i++){
            float dt=(i%211==210)?.075f:1.f/fps;
            float yaw=rate*.017453293f*((i/(2*fps))%2?-1:1);
            a-=yaw*dt;
            float x=std::sin(a),z=std::cos(a);
            m.step(dt,3.06f*x,3.06f*z,x,z,1,0,0,0,yaw,false);
            if(m.active_clip<0||m.active_clip>=int(db.clips.size()))return 2;
            float worst=0;
            for(int j=0;j<MM_NUM_BONES;j++){
                auto q=m.disp_pose.q_local[j];
                float d=v_len(q_to_scaled_angle(q_mul(q,q_conj(prev.q_local[j]))))*57.29578f/dt;
                if(!std::isfinite(d))return 3;
                if(i>0 && d>worst)worst=d;
            }
            if(worst>peak)peak=worst;
            if(worst>=1200)count++;
            prev=m.disp_pose;
        }
        printf("%d,%d,%d,%d,%u,%.1f,%d\n",fps,rate,diag,fps*60,m.switch_count,peak,count);
    }
}
