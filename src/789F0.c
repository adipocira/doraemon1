#include "789F0.h"
#include "global.h"
#include "actor.h"
#include "controller.h"
#include "73660.h"
#include "78DE0.h"
#include "B4E0.h"
#include "23B20.h"
#include "9320.h"

#include "common.h"

extern s16 D_800F062A;

extern s16 D_802BD67A[];

void func_80077DF0(s16 idx){
    Actor* actor = GET_ACTOR_PTR(idx);

    func_80073B80(controllers[(s16)actor->actorVars.varC4.integer], D_80159178[(s16)actor->actorVars.varC4.integer].unk48[0].unk4);
    func_80078064(idx);

    switch(actor->actorVars.varB8.shorts[0]){
        case 0:
            func_800784C8(actor);
            func_80074EE0(actor, idx);
            break;
        case 8:
            func_800784C8(actor);
            func_80075BD8(actor, idx);
            break;
        case 7:
            func_800784C8(actor);
            func_80075BD8(actor, idx);
            break;
        case 10:
            func_80078554(actor);
            break;
        case 11:
            func_8007835C(actor);
            break;
        case 15:
            if(actor->actorVars.varC4.shorts[0] == 0){
                func_80078F78(actor);

                if(actor->rot.x != 0.0f){
                    actor->rot.x = func_8000ADE0(actor->rot.x + 2.0f);
                }
            }

            func_800781E0(actor);
            break;
        case 12:
            if(func_80078F78(actor)){
                actor->actorVars.varB8.shorts[0] = 0xD;
                GET_ACTOR_PTR(GET_ACTOR(D_800F062A).actorVars.varA0.integer)->actorVars.varC8.integer |= 2;
            }
            else{
                if(actor->rot.x != 0.0f){
                    actor->rot.x = func_8000ADE0(actor->rot.x + 2.0f);
                }

                actor->rot.y = func_800253B0(idx, GET_ACTOR_PTR(D_800F062A)->actorVars.varA0.integer);
            }
            break;
    }

    func_800785CC(actor);
    func_80072FB0(actor);

    cdata.unk10 = actor->pos.x;
    cdata.unk14 = actor->pos.y;
    cdata.unk18 = actor->pos.z;
    
    if(actor->actorVars.varB8.shorts[0] != 0xD && actor->actorVars.varB8.shorts[0] != 0xC && actor->actorVars.varB8.shorts[0] != 0xF){
        actor->actorVars.varB4.fp = 0.0f;
        actor->actorVars.varB0.fp = 0.0f;
        actor->actorVars.varAC.fp = 0.0f;
    }

}

void func_80078064(s16 idx){
    Actor* actor = GET_ACTOR_PTR(idx);
    s16 v1;
    f32 f3;
    f32 ftemp;
    s32 pad[2];
    
    if(actor->actorVars.varB8.shorts[0] != 0xB && actor->actorVars.varB8.shorts[0] != 0xF && actor->actorVars.varB8.shorts[0] != 0xC && actor->actorVars.varB8.shorts[0] != 0xD
       &&  (actor->actorVars.varC0.shorts[1] == 0 || --actor->actorVars.varC0.shorts[1] == 0)){

        if(actor);
        
        v1 = D_80141CB0[idx].unk4;

        if(v1 == -1){
            v1 = D_80141CB0[idx].unkA;
        }
        if(v1 != -1){
            f3 = (D_802BD4A8)[actor->unk48].unk0;
            
            if(actor->health != 0){
                ftemp = (f32)GET_ACTOR_PTR(v1)->unk66;
                actor->health -= (GET_ACTOR_PTR(v1)->unk66 * f3);
            }
            if(actor->health > 0){
                zzAudioSoundPlaySound(D_802BD67A[actor->unk48], 1);
                actor->unk52 = 0;
                actor->unk50 = actor->unk52;
                actor->unk6A = 0xA;
                actor->actorVars.varB8.shorts[0] = 0xA;
                actor->actorVars.varE8.shorts[0] = 3;
                actor->actorVars.varC0.shorts[1] = 0x46;
            }
            else{
                actor->health = 0;
                actor->actorVars.varB8.shorts[0] = 0xB;
            }
        }
    }
}

