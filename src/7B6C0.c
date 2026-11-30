#include "7B6C0.h"
#include "23B20.h"
#include "B4E0.h"
#include "73660.h"
#include "9320.h"
#include "7FC0.h"
#include "zzAudio.h"
#include "global.h"
#include "common.h"
#include "controller.h"
#include "libc/math.h"

extern s16 D_802BDE42;

void func_8007AAC0(s16 idx){
	Actor* actor = GET_ACTOR_PTR(idx);
	
	switch(GET_ACTOR_PTR(idx)->status){
		case 0:
			actor->actorVars.varA0.integer--;
			
			if(actor->actorVars.varA0.integer == 0){
				func_80023FCC(idx);
			}
			else{
				actor->a -= 5;
				actor->pos.y += 1.8; 
				actor->scale.x = actor->scale.y = actor->scale.z = actor->scale.x * 1.01;
			}
			break;
	}
}

void func_8007AB6C(s16 idx){
	Actor* actor = GET_ACTOR_PTR(idx);
	
	switch(GET_ACTOR_PTR(idx)->status){
		case 0:
			actor->actorVars.varA0.integer--;
			
			if(actor->actorVars.varA0.integer == 0){
				func_80023FCC(idx);
			}
			else{
				actor->a -= 10;
				actor->scale.x = actor->scale.y = actor->scale.z = actor->scale.x * 1.08;
				D_801414A0[actor->unk38]->unk6 = 0x38 - actor->actorVars.varA0.integer / 5;
			}
			break;
	}
}

void func_8007AC28(Actor* actor){
	s32 pad;
	f32 fv0;
	f32 ang;
	f32 x;
	s16 id;
	Actor* actor2;
	f32 z;
	s32 pad2;
	s16 sp4E;
	
	if(actor->actorVars.varDC.fp > 0.0f){
		actor->actorVars.varDC.fp -= 1.0f;
	}
	else{
		fv0 = actor->actorVars.varD8.fp / 24;
		
		if(0.8 < fv0){
			actor->actorVars.varDC.fp = 4.0f;
			sp4E = 15;
		}
		else if(0.4 < fv0){
			actor->actorVars.varDC.fp = 5.0f;
			sp4E = 20;
		}
		else{
			actor->actorVars.varDC.fp = 7.0f;
			sp4E = 25;
		}
		
		ang = DEG2RAD_ALT(func_8000ADE0(actor->rot.y + 180.0f));
		
		z = 50.0f * cosf(ang) - sinf(ang) * -10.0f;
		x = 50.0f * sinf(ang) + cosf(ang) * -10.0f;

		id = func_80023644(6, 0x18A, actor->pos.x + x, actor->pos.y + 20.0f, actor->pos.z + z, 0.0f, 0.0f, 0.0f);
		
		if(id != -1){
			actor2 = GET_ACTOR_PTR(id);
			
			actor2->unk80 = func_8007AAC0;
			
			actor2->a = 128;
			actor2->actorVars.varA0.integer = sp4E;
			actor2->scale.x = actor2->scale.y = actor2->scale.z = 0.1;
		}
		
		z = 50.0f * cosf(ang) - sinf(ang) * 10.0f;
		x = 50.0f * sinf(ang) + cosf(ang) * 10.0f;

		id = func_80023644(6, 0x18A, actor->pos.x + x, actor->pos.y + 20.0f, actor->pos.z + z, 0.0f, 0.0f, 0.0f);
		
		if(id != -1){
			actor2 = GET_ACTOR_PTR(id);
			
			actor2->unk80 = func_8007AAC0;
			actor2->a = 128;
			actor2->scale.x = actor2->scale.y = actor2->scale.z = 0.1;
			actor2->actorVars.varA0.integer = sp4E;
		}
	}
}

void func_8007AF30(Actor* actor){
	Actor* actor2;
	f32 ang;
	f32 ang2;
	s16 id;
	
	ang = func_80025C48(actor->actorVars.varB4.fp * 10.0f, actor->actorVars.varAC.fp * 10.0f);
	
	if(func_80074E68(actor->rot.y, ang) > 0.0f){
		ang2 = func_80074E68(actor->rot.y, ang);
	}
	else{
		ang2 = -func_80074E68(actor->rot.y, ang);
	}
	if(ang2 > 15.0f && actor->actorVars.varD8.fp > 2.5){
		actor->actorVars.varD0.shorts[0]++;
		
		if(actor->actorVars.varD0.shorts[0] >= 5){
			actor->actorVars.varD0.shorts[0] = 0;
			zzAudioSoundPlaySound(D_802BDE42, 2);
			
			id = func_80023644(6, 0x190, actor->pos.x, actor->pos.y + 5.0f, actor->pos.z, 0.0f, 0.0f, 0.0f);
			
			if(id != -1){
				actor2 = GET_ACTOR_PTR(id);
			
				actor2->unk80 = func_8007AB6C;
				actor2->actorVars.varA0.integer = 0xF;
				actor2->scale.x = actor2->scale.y = actor2->scale.z = 0.1;
			}
		}

	}
	else{
		actor->actorVars.varD0.shorts[0] = 0;
	}
}

void func_8007B0D4(Actor* actor){
	D_801591C0_struct_unk4* unk4 = &D_80159178->unk48[actor->actorVars.varC4.shorts[1]].unk4;
	
	if(0.1 < actor->actorVars.varD8.fp && actor->actorVars.varC4.shorts[0] == 1 && unk4->unk14 == 1){
		func_8007E570(actor, 0.05f);
	}
	
	func_8007B324(actor);
	func_8007B228(actor);
	func_8007AF30(actor);
	func_8007AC28(actor);
	func_8007B1CC(actor);
	
	zzAudioSoundSetPitch(actor->actorVars.varEC.fp * 1.5 / 24 + 0.5, 1);
}

#ifdef NON_MATCHING
void func_8007B1CC(Actor* actor){
	f32 scale;
	
	if(actor->actorVars.varD4.shorts[0]){
		actor->actorVars.varD4.shorts[0]--;
		
		scale = actor->actorVars.varE4.fp * (actor->actorVars.varD4.shorts[0] * 0.02 + 1.0);
		
		actor->scale.x = actor->scale.y = actor->scale.z = scale;
	}
}
#else
//#pragma GLOBAL_ASM("asm/nonmatchings/7B6C0/func_8007B1CC.s")
#endif

void func_8007B228(Actor* actor){
	f32 fa1;
	f32 fv1;
	
	fa1 = ((sinf(DEG2RAD_ALT2(actor->rot.y)) * actor->actorVars.varD8.fp) * 1 + actor->actorVars.varA0.fp * 34.0f) / 35.0f;
	fv1 = ((cosf(DEG2RAD_ALT2(actor->rot.y)) * actor->actorVars.varD8.fp) * 1 + actor->actorVars.varA8.fp * 34.0f) / 35.0f;

	actor->actorVars.varA0.fp = fa1;
	actor->actorVars.varAC.fp = fa1;
	actor->actorVars.varB0.fp = actor->dir.y;
	actor->actorVars.varA8.fp = fv1;
	actor->actorVars.varB4.fp = fv1;
}

void func_8007B324(Actor* actor){
	f32 fv0 = actor->actorVars.varD8.fp;
	f32 fv1;
	
	if(actor->actorVars.varE8.shorts[0] & 2){
		fv0 *= 0.96;
	}
	else{
		if((controllers[actor->actorVars.varC4.shorts[1]]->unk0.buttonTimers[ZZ_TIMER_A_BUTTON] != 0 || controllers[actor->actorVars.varC4.shorts[1]]->unk0.buttonTimers[ZZ_TIMER_B_BUTTON] != 0) && actor->actorVars.varC4.shorts[0] == 1){
			if(controllers[actor->actorVars.varC4.shorts[1]]->unk0.buttonTimers[ZZ_TIMER_A_BUTTON] != 0){
				if(fv0 < 2.0){
					fv0 = 2.0f;
				}
				if(fv0 < 12.0f){
					fv0 *= 1.01;
				}
				else{
					fv0 *= 1.004;
				}
			}
			if(controllers[actor->actorVars.varC4.shorts[1]]->unk0.buttonTimers[ZZ_TIMER_B_BUTTON] != 0){
				fv0 *= 0.96;
			}
			if(actor->actorVars.varE0.fp < fv0){
				fv0 = actor->actorVars.varE0.fp;
			}
		}
		else{
			fv0 *= 0.98;
			
			if(fv0 < 0.1){
				fv0 = 0.0f;
			}
		}
	}
	if(actor->actorVars.varC4.shorts[0] != 1){
		actor->dir.y -= actor->actorVars.varA4.fp * 0.1;
	}
	if(!(actor->actorVars.varE8.shorts[0] & 1)){
		actor->actorVars.varD8.fp = fv0;
	}
}

/*
#pragma GLOBAL_ASM("asm/nonmatchings/7B6C0/func_8007B4C4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/7B6C0/D_800C6138.s")

#pragma GLOBAL_ASM("asm/nonmatchings/7B6C0/D_800C6140.s")
*/
