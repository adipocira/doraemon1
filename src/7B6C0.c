#include "7B6C0.h"
#include "23B20.h"
#include "B4E0.h"
#include "73660.h"
#include "9320.h"
#include "7FC0.h"
#include "15F60.h"
#include "7C780.h"
#include "zzAudio.h"
#include "zzDebug.h"
#include "global.h"
#include "common.h"
#include "controller.h"
#include "libc/math.h"

extern s16 D_802BDE42;
extern s16 D_802BDE44;

extern f32 D_80159170;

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
				actor2->scale.x = actor2->scale.y = actor2->scale.z = 0.2;
			}
		}

	}
	else{
		actor->actorVars.varD0.shorts[0] = 0;
	}
}

void func_8007B0D4(Actor* actor){
	D_801591C0_struct_unk4* unk4 = D_80159178[actor->actorVars.varC4.shorts[1]].unk48[0].unk4;
	
	if(0.1 < actor->actorVars.varD8.fp && actor->actorVars.varC4.shorts[0] == 1 && unk4->unk14 == 1){
		func_8007E570(actor, 0.05f);
	}
	
	func_8007B324(actor);
	func_8007B228(actor);
	func_8007AF30(actor);
	func_8007AC28(actor);
	func_8007B1CC(actor);
	
	zzAudioSoundSetPitch(actor->actorVars.varD8.fp * 1.5 / 24 + 0.5, 1);
}

void func_8007B1CC(Actor *actor){
	if (actor->actorVars.varD4.shorts[0] != 0){
		actor->actorVars.varD4.shorts[0]--;
		actor->scale.x = actor->scale.y = actor->scale.z = (1.0 + actor->actorVars.varD4.shorts[0] * 0.02) * (0, actor->actorVars.varE4.fp);
	}
}

void func_8007B228(Actor* actor){
	f32 fa1;
	f32 fv1;
	
	fa1 = ((sinf(DEG2RAD_ALT(actor->rot.y)) * actor->actorVars.varD8.fp) * 1 + actor->actorVars.varA0.fp * 34.0f) / 35.0f;
	fv1 = ((cosf(DEG2RAD_ALT(actor->rot.y)) * actor->actorVars.varD8.fp) * 1 + actor->actorVars.varA8.fp * 34.0f) / 35.0f;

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
		fv0 *= 0.962;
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
				fv0 *= 0.962;
			}
			if(actor->actorVars.varE0.fp < fv0){
				fv0 = actor->actorVars.varE0.fp;
			}
		}
		else{
			fv0 *= 0.99;
			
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

void func_8007B4C4(Actor* actor){
	f32 x;
	f32 y;
	f32 z;
	MtxF m;
	f32 ang;
	D_80159178_struct* s1;
	Actor* actor2;
	s16 id;
	
	x = actor->actorVars.varAC.fp;
	y = actor->actorVars.varB0.fp;
	z = actor->actorVars.varB4.fp;
	
	s1 = &D_80159178[actor->actorVars.varC4.shorts[1]];
	
	if(D_8015A392 & DEBUG_FLAG(ZZ_DEBUG_FLAG_GODMODE)){
		x *= 2;
		z *= 2;
	}
	if(actor->actorVars.varC4.shorts[0] == 1){
		if(s1->unk1C != 1.0f && s1->unk1C != -1.0f){
			ang = func_8000AE70(s1->unk1C / sqrtf(1.0f - SQ(s1->unk1C)));
			ang = 90 - RAD2DEG_ALT2(ang);
			
			guRotateF(&m, ang, s1->unk20, 0, -s1->unk18);
			guMtxXFMF(&m, x, 0.0f, z, &x, &y, &z);
		}
		else{
			y = 0.0f;
		}
		
		func_800180F0(s1, cdata.nextstg, D_801414A4[actor->unk38]->unk54 * D_801AF8D8[actor->unk48].unk0 , actor->pos.x, actor->pos.y, actor->pos.z, x, y, z);

		actor->pos.x = s1->unkC;
		actor->pos.y = s1->unk10;
		actor->pos.z = s1->unk14;

		if(s1->unk0 == 0 && s1->unk1 != 0){
			actor->actorVars.varD8.fp *= 0.6;
			actor->actorVars.varA0.fp *= 0.9;
			actor->actorVars.varA8.fp *= 0.9;

			zzAudioSoundPlaySound(D_802BDE44, 0);
		}
		
		func_80019F78(s1, cdata.nextstg, actor->pos.x, actor->pos.y, actor->pos.z, -(2.0 * s1->unk18), -(2.0 * s1->unk1C), -(2.0 * s1->unk20));
		cdata.unk38 = s1->unk4;
		
		if(s1->unk0 == 0){
			actor->dir.y = 0.0f;
			actor->actorVars.varA4.fp = D_80159170;
			actor->actorVars.varBC.shorts[1] = 0;
			actor->actorVars.varC4.shorts[0] = 0;
			
			cdata.unk36 = 0xFFFF;
		}
		else{
			cdata.unk36 = s1->unk2;
			
			actor->pos.x += D_800F9B08[cdata.unk36].unk24;
			actor->pos.z += D_800F9B08[cdata.unk36].unk34;
			actor->pos.y += D_800F9B08[cdata.unk36].unk2C;
		}
	}
	else{
		actor->dir.x = x;
		actor->dir.z = z;
		
		func_800180F0(s1, cdata.nextstg, D_801414A4[actor->unk38]->unk54 * D_801AF8D8[actor->unk48].unk0, actor->pos.x, actor->pos.y, actor->pos.z, x, y, z);
				
		actor->pos.x = s1->unkC;
		actor->pos.y = s1->unk10;
		actor->pos.z = s1->unk14;
		
		if(s1->unk0 == 0){
			func_80019F78(s1, cdata.nextstg, actor->pos.x - x - x, actor->pos.y - y - y, actor->pos.z - z - z, (2.0f * x) + x, 2.0f * y + y, 2.0f * z + z);
			
			if(s1->unk0 != 0){
				actor->pos.x = (f64)s1->unkC + (f64)s1->unk18;
				actor->pos.y = (f64)s1->unk10 + (f64)s1->unk1C;
				actor->pos.z = (f64)s1->unk14 + (f64)s1->unk20;
			}
		}
		
		cdata.unk38 = s1->unk4;
		
		if(s1->unk0 != 0){
			actor->actorVars.varC4.shorts[0] = 1;
			actor->dir.y = 0.0f;
			
			cdata.unk36 = s1->unk2;
			
			zzAudioSoundPlaySound(D_802BDE42, 2);
			
			id = func_80023644(6, 0x190, actor->pos.x, actor->pos.y + 5.0f, actor->pos.z, 0.0f, 0.0f, 0.0f);
			
			if(id != -1){
				actor2 = GET_ACTOR_PTR(id);
			
				actor2->unk80 = func_8007AB6C;
				actor2->actorVars.varA0.integer = 0xF;
				actor2->scale.x = actor2->scale.y = actor2->scale.z = 0.2f;
			}
			if(actor->actorVars.varB8.shorts[0] != 0xF && actor->actorVars.varB8.shorts[0] != 0xB){
				if(actor->actorVars.varC8.shorts[0] == 1){
					actor->actorVars.varBC.shorts[1] = 0;
					return;
				}
				else{
					actor->actorVars.varC8.shorts[0] = 0;
				}
			}
			else{
				return;
			}
		}
		else{
			cdata.unk36 = 0xFFFF;
		}
		
		if(s1->unk0 == 0 && s1->unk1 != 0){
			actor->actorVars.varD8.fp *= 0.6;
			actor->actorVars.varA0.fp *= 0.9;
			actor->actorVars.varA8.fp *= 0.9;
			
			zzAudioSoundPlaySound(D_802BDE44, 0);
		}
	}
}
