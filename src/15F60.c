#include "15F60.h"
#include "libc/math.h"
#include "common.h"

extern s8 D_801522F8;

extern f32 D_800F054C;
extern f32 D_80159174;

extern Vec3f D_800FB6E0;
extern Vec3f D_800FB6F0;
extern Vec3f D_800FB700;
extern Vec3f D_800FB700;
extern Vec3f D_800FB710;
extern Vec3f D_800FB720;

extern Gfx* D_800FB348;

extern u16 D_800FB278[];

extern s8 D_801522F0[];

extern Gfx D_801B5814[];


#ifdef NON_MATCHING
void func_80015360(Gfx** gfxPtr, s32 mtxIdx, s32 arg2){
	s32 i;
	s32 j;
	s32 k;
	D_80142BB8_struct* s0;
	D_80142BB8_struct* s0_2;
	D_801B58AC_struct* sp84;
	D_800F63F0_struct* sp88;
	f32 v0;
	f32 dist;
	s16 lightNum;
	f32 x;
	f32 y;
	f32 z;
	f32 fa0;
	f32 fv0;

	j = 0;
	
	func_8001B914(arg2);
	
	for(i = 0; i < 7; i++){
		if(D_801522F0[i] == 0){
			s0 = &D_80142BB8[i];
			
			switch(s0->unk34){
				case 0:
					break;
				case 2:
					break;
				case 1:
					v0 = s0->unk18 * (1 / 256.0);
						
					s0->unk1038[0].l.col[0] = s0->unk1038[0].l.colc[0] = s0->unk28 * v0;
					s0->unk1038[0].l.col[1] = s0->unk1038[0].l.colc[1] = s0->unk2C * v0;
					s0->unk1038[0].l.col[2] = s0->unk1038[0].l.colc[2] = s0->unk30 * v0;
						 
					s0->unk1038[0].l.dir[0] = cosf(DEG2RAD_ALT2(s0->unkC)) * 64.0f;
					s0->unk1038[0].l.dir[1] = s0->unk10;
					s0->unk1038[0].l.dir[2] = sinf(DEG2RAD_ALT2(s0->unkC)) * 64.0f;
					break;
				case 4:
					v0 = s0->unk18 * (1 / 256.0);
						
					s0->unk1038[0].l.col[0] = s0->unk1038[0].l.colc[0] = s0->unk28 * v0;
					s0->unk1038[0].l.col[1] = s0->unk1038[0].l.colc[1] = s0->unk2C * v0;
					s0->unk1038[0].l.col[2] = s0->unk1038[0].l.colc[2] = s0->unk30 * v0;
						
					dist = sqrtf(SQ(s0->unk0.x) + SQ(s0->unk0.y) + SQ(s0->unk0.z));
						
					if(dist == 0.0f){
						dist = 1.0f;
					}

					fa0 = (120.0f / dist);
						
					s0->unk1038[0].l.dir[0] = (s8)s0->unk0.x * fa0;
					s0->unk1038[0].l.dir[1] = (s8)s0->unk0.y * fa0;
					s0->unk1038[0].l.dir[2] = (s8)s0->unk0.z * fa0;
					break;
			}
		}
	}
	
	s0_2 = &D_80142BB8[D_801522F8 != 0 ? 7 : 8];
	
	v0 = s0_2->unk18 * (1 / 256.0);
						
	s0_2->unk1038[0].l.col[0] = s0_2->unk1038[0].l.colc[0] = s0_2->unk28 * v0;
	s0_2->unk1038[0].l.col[1] = s0_2->unk1038[0].l.colc[1] = s0_2->unk2C * v0;
	s0_2->unk1038[0].l.col[2] = s0_2->unk1038[0].l.colc[2] = s0_2->unk30 * v0;
	
	if(D_800F054C < D_80159174 + 16.0f){
		D_800FB348 = &D_801B5814[cdata.nextstg+1];
	}
	else{
		D_800FB348 = &D_801B5814[cdata.nextstg];
	}
	
	gSPDisplayList(gfxPtr[0]++, D_800FB348);
	
	for(i = 0; D_800FB278[i] != 0xFFFF; i++){
		sp84 = &D_801B58AC[arg2][D_800FB278[i]];
		
		if(D_801B58AC[arg2][D_800FB278[i]].unk1C & 2){

			if((D_800F9B10[D_800FB278[i]].unk0 & 2)){
				continue;
			}
			lightNum = 0;
			D_800F63F0[j].unk80 = sp84;

			for(k = 0; k < 7; k++){
				if(D_801522F0[k] == 0){
					s0 = &D_80142BB8[k];
					
					switch(s0->unk34){
						case 0:
							break;
						case 1:
							gSPLight(gfxPtr[0]++, &s0_2->unk1038, ++lightNum);
							break;
						case 2:
							if((s0_2->unk0.x != sp84->unk0.x) || (s0_2->unk0.y != sp84->unk0.y) || s0_2->unk0.z != sp84->unk0.z){
								x = s0_2->unk0.x - sp84->unk0.x;
								y = s0_2->unk0.y - sp84->unk0.y;
								z = s0_2->unk0.z - sp84->unk0.z;

								dist = sqrtf(SQ(x) + SQ(y) + SQ(z));

								if(dist == 0.0f){
									dist = 1.0f;
								}

								v0 = s0_2->unk18 * (1 / 256.0);
						
								s0_2->unk1038[j].l.col[0] = s0_2->unk1038[j].l.colc[0] = s0_2->unk28 * v0;
								s0_2->unk1038[j].l.col[1] = s0_2->unk1038[j].l.colc[1] = s0_2->unk2C * v0;
								s0_2->unk1038[j].l.col[2] = s0_2->unk1038[j].l.colc[2] = s0_2->unk30 * v0;

								fa0 = 120.0f / dist;
								
								s0_2->unk1038[j].l.dir[0] = x * fa0;
								s0_2->unk1038[j].l.dir[1] = y * fa0;
								s0_2->unk1038[j].l.dir[2] = z * fa0;

								if(((u8)s0_2->unk1038[j].l.col[2] + s0_2->unk1038[j].l.col[0] + s0_2->unk1038[j].l.col[1]) > 0){
									gSPLight(gfxPtr[0]++, &s0_2->unk1038, ++lightNum);
								}
							}
							break;
						case 3:
							if((s0_2->unk0.x != sp84->unk0.x) || (s0_2->unk0.y != sp84->unk0.y) || s0_2->unk0.z != sp84->unk0.z){
								x = s0_2->unk0.x - sp84->unk0.x;
								y = s0_2->unk0.y - sp84->unk0.y;
								z = s0_2->unk0.z - sp84->unk0.z;

								dist = sqrtf(SQ(x) + SQ(y) + SQ(z));

								if(dist == 0.0f){
									dist = 1.0f;
								}

								fv0 = 255.0f;
								fa0 = (120.0f / dist);
								dist -= s0_2->unk20;
								
								if(dist > 0.0f){
									fv0 = 255.0f - (s0_2->unk24 * dist);

									if(fv0 < 0.0f){
										fv0 = 0.0f;
									}
								}

								v0 = (s0_2->unk18 * fv0) / 65536.0;
						
								s0_2->unk1038[j].l.col[0] = s0_2->unk1038[j].l.colc[0] = s0_2->unk28 * v0;
								s0_2->unk1038[j].l.col[1] = s0_2->unk1038[j].l.colc[1] = s0_2->unk2C * v0;
								s0_2->unk1038[j].l.col[2] = s0_2->unk1038[j].l.colc[2] = s0_2->unk30 * v0;

								s0_2->unk1038[j].l.dir[0] = x * fa0;
								s0_2->unk1038[j].l.dir[1] = y * fa0;
								s0_2->unk1038[j].l.dir[2] = z * fa0;

								if(((u8)s0_2->unk1038[j].l.col[2] + s0_2->unk1038[j].l.col[0] + s0_2->unk1038[j].l.col[1]) > 0){
									gSPLight(gfxPtr[0]++, s0_2->unk1038, ++lightNum);
								}
							}
							break;
						case 4:
							gSPLight(gfxPtr[0]++, s0_2->unk1038, ++lightNum);
							break;
					}
				}
			}

			gSPLight(gfxPtr[0]++, &s0_2->unk38, lightNum+1);
			gSPNumLights(gfxPtr[0]++, lightNum);

			func_800164F4(gfxPtr, &D_800F63F0[j], mtxIdx);
			j++;
		}
	}
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/15F60/func_80015360.s")
#endif

void func_800164F4(Gfx** gfxPtr, D_800F63F0_struct* arg1, s32 arg2){

	Mtx* m = &arg1->m[arg2];
	D_800F63F0_unk80_struct* v1 = arg1->unk80;
		
	guTranslate(m, v1->unk0.x, v1->unk0.y, v1->unk0.z);
	gSPMatrix(gfxPtr[0]++, OS_PHYSICAL_TO_K0(m), G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
	
	if(v1->dl1 != NULL){
		gSPDisplayList(gfxPtr[0]++, v1->dl1);
	}
	
	gSPDisplayList(gfxPtr[0]++, v1->dl2);
	
	if(v1->dl1 != NULL){
		gSPDisplayList(gfxPtr[0]++, D_800FB348);
	}
	
}

f32 func_800165DC(Vec3f* vec1, Vec3f* vec2){
	return vec1->x * vec2->x + vec1->y * vec2->y + vec1->z * vec2->z;
}

Vec3f func_8001660C(Vec3f vec1, Vec3f vec2){
	Vec3f v;

	v.x = vec1.y * vec2.z - vec2.y * vec1.z;
	v.y = vec1.z * vec2.x - vec2.z * vec1.x;
	v.z = vec1.x * vec2.y - vec2.x * vec1.y;

	return v;
}

s8 func_80016690(Vec3f vec1, Vec3f vec2){
	f32 v0 = func_800165DC(&vec1, &vec2);
	s8 ret;
	
	if(v0 > 0.0f){
		ret = 1;
	}
	if(v0 == 0.0f){
		ret = -1;
	}
	if(v0 < 0.0f){
		ret = -1;
	}

	return ret;
}

Vec3f func_80016708(Vec3f* vec1, Vec3f* vec2){
	Vec3f v;

	v.x = vec1->x - vec2->x;
	v.y = vec1->y - vec2->y;
	v.z = vec1->z - vec2->z;

	return v;
}

u8 func_80016764(){
	s8 sp97 = 0;
	s8 sp96;
	Vec3f sp88;
	Vec3f sp7C;
	Vec3f sp70;
	Vec3f sp64;
	Vec3f sp58;
	Vec3f sp4C;
	Vec3f sp40;
	Vec3f sp34;

	sp88 = func_80016708(&D_800FB710, &D_800FB700);
	sp7C = func_80016708(&D_800FB720, &D_800FB700);
	sp40 = func_8001660C(sp88, sp7C);
	sp34 = func_80016708(&D_800FB6F0, &D_800FB700);

	if(func_80016690(sp34, sp40) == -1){
		sp34 = func_80016708(&D_800FB6E0, &D_800FB700);
		
		if(func_80016690(sp34, sp40) == 1){
			sp70 = func_80016708(&D_800FB6F0, &D_800FB6E0);
			sp64 = func_80016708(&D_800FB700, &D_800FB6E0);
			sp58 = func_80016708(&D_800FB710, &D_800FB6E0);
			sp4C = func_80016708(&D_800FB720, &D_800FB6E0);

			sp34 = func_8001660C(sp58, sp4C);
			sp96 = func_80016690(sp70, sp34);
			sp34 = func_8001660C(sp64, sp58);

			if(func_80016690(sp70, sp34) == sp96){
				sp34 = func_8001660C(sp4C, sp64);

				if(func_80016690(sp70,sp34) == sp96){
					sp97 = 1;
				}
			}
		}
	}

	return sp97;
}

void func_80016AF4(Vec3f* vec1, Vec3f* vec2, Vec3f* vec3, Vec3f* vec4, Vec3f* vec5){
	if(vec1->x < vec2->x){
		if(vec3->x < vec1->x){
			vec4->x = vec3->x;
			vec5->x = vec2->x;
		}
		else{
			vec4->x = vec1->x;

			if(vec2->x < vec3->x){
				vec5->x = vec3->x;
			}
			else{
				vec5->x = vec2->x;
			}
		}
	}
	else{
		if(vec3->x < vec2->x){
			vec4->x = vec3->x;
			vec5->x = vec1->x;
		}
		else{
			vec4->x = vec2->x;

			if(vec1->x < vec3->x){
				vec5->x = vec3->x;
			}
			else{
				vec5->x = vec1->x;
			}
		}
	}
	if(vec1->y < vec2->y){
		if(vec3->y < vec1->y){
			vec4->y = vec3->y;
			vec5->y = vec2->y;
		}
		else{
			vec4->y = vec1->y;

			if(vec2->y < vec3->y){
				vec5->y = vec3->y;
			}
			else{
				vec5->y = vec2->y;
			}
		}
	}
	else{
		if(vec3->y < vec2->y){
			vec4->y = vec3->y;
			vec5->y = vec1->y;
		}
		else{
			vec4->y = vec2->y;

			if(vec1->y < vec3->y){
				vec5->y = vec3->y;
			}
			else{
				vec5->y = vec1->y;
			}
		}
	}
	if(vec1->z < vec2->z){
		if(vec3->z < vec1->z){
			vec4->z = vec3->z;
			vec5->z = vec2->z;
		}
		else{
			vec4->z = vec1->z;

			if(vec2->z < vec3->z){
				vec5->z = vec3->z;
			}
			else{
				vec5->z = vec2->z;
			}
		}
	}
	else{
		if(vec3->z < vec2->z){
			vec4->z = vec3->z;
			vec5->z = vec1->z;
		}
		else{
			vec4->z = vec2->z;

			if(vec1->z < vec3->z){
				vec5->z = vec3->z;
			}
			else{
				vec5->z = vec1->z;
			}
		}
	}
}

void func_80016D30(Vec3f* vec1, Vec3f* vec2, Vec3f* vec3, Vec3f* vec4, Vec3f* vec5){
	if(vec1->x < vec2->x){
		if(vec3->x < vec1->x){
			vec4->x = vec3->x;
			vec5->x = vec2->x;
		}
		else{
			vec4->x = vec1->x;

			if(vec2->x < vec3->x){
				vec5->x = vec3->x;
			}
			else{
				vec5->x = vec2->x;
			}
		}
	}
	else{
		if(vec3->x < vec2->x){
			vec4->x = vec3->x;
			vec5->x = vec1->x;
		}
		else{
			vec4->x = vec2->x;

			if(vec1->x < vec3->x){
				vec5->x = vec3->x;
			}
			else{
				vec5->x = vec1->x;
			}
		}
	}
	if(vec1->z < vec2->z){
		if(vec3->z < vec1->z){
			vec4->z = vec3->z;
			vec5->z = vec2->z;
		}
		else{
			vec4->z = vec1->z;

			if(vec2->z < vec3->z){
				vec5->z = vec3->z;
			}
			else{
				vec5->z = vec2->z;
			}
		}
	}
	else{
		if(vec3->z < vec2->z){
			vec4->z = vec3->z;
			vec5->z = vec1->z;
		}
		else{
			vec4->z = vec2->z;

			if(vec1->z < vec3->z){
				vec5->z = vec3->z;
			}
			else{
				vec5->z = vec1->z;
			}
		}
	}
}

#pragma GLOBAL_ASM("asm/nonmatchings/15F60/func_80016EB8.s")

u8 func_80017C00(Vec3f* vec, f32 arg1){
	Vec3f sp84;
	Vec3f sp78;
	Vec3f sp6C;
	s8 sp6B = 0;
	Vec3f sp5C;
	Vec3f sp50;
	Vec3f sp44;
	Vec3f sp38;

	sp84.x = vec->x * arg1 + D_800FB700.x;
	sp84.y = vec->y * arg1 + D_800FB700.y;
	sp84.z = vec->z * arg1 + D_800FB700.z;
	sp78.x = vec->x * arg1 + D_800FB710.x;
	sp78.y = vec->y * arg1 + D_800FB710.y;
	sp78.z = vec->z * arg1 + D_800FB710.z;	
	sp6C.x = vec->x * arg1 + D_800FB720.x;
	sp6C.y = vec->y * arg1 + D_800FB720.y;
	sp6C.z = vec->z * arg1 + D_800FB720.z;	
	
	sp38 = func_80016708(&D_800FB6F0, &sp84);
	sp44 = func_80016708(&sp78, &sp84);
	sp50 = func_80016708(&sp6C, &sp84);

	sp5C = func_8001660C(sp44, sp50);

	if(func_80016690(sp38, sp5C) == -1){
		sp38 = func_80016708(&D_800FB6F0, &D_800FB700);
		sp44 = func_80016708(&D_800FB710, &D_800FB700);
		sp50 = func_80016708(&D_800FB720, &D_800FB700);

		sp5C = func_8001660C(sp44, sp50);	 
		
		if(func_80016690(sp38, sp5C) == 1){
			sp38 = func_80016708(&D_800FB6F0, &sp84);
			sp44 = func_80016708(&D_800FB700, &sp84);
			sp50 = func_80016708(&sp78, &sp84);

			sp5C = func_8001660C(sp44, sp50);	   
			
			if(func_80016690(sp38, sp5C) == -1){
				sp38 = func_80016708(&D_800FB6F0, &sp78);
				sp44 = func_80016708(&D_800FB710, &sp78);
				sp50 = func_80016708(&sp6C, &sp78);

				sp5C = func_8001660C(sp44, sp50);  
				
				if(func_80016690(sp38, sp5C) == -1){
					sp38 = func_80016708(&D_800FB6F0, &sp6C);
					sp44 = func_80016708(&D_800FB720, &sp6C);
					sp50 = func_80016708(&sp84, &sp6C);

					sp5C = func_8001660C(sp44, sp50);  

					if(func_80016690(sp38, sp5C) == -1){
						sp6B = 1;
					}
				}
			}
		}
	}

	return sp6B;
}

#pragma GLOBAL_ASM("asm/nonmatchings/15F60/func_800180F0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/15F60/func_80019058.s")

#pragma GLOBAL_ASM("asm/nonmatchings/15F60/func_80019F78.s")

#pragma GLOBAL_ASM("asm/nonmatchings/15F60/func_8001AAB8.s")

void func_8001B734(D_80159178_struct* arg0, u16 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
	func_80019F78(arg0, arg1, arg2, arg3, arg4, 0.0f, arg5, 0.0f);
}

#ifdef NON_MATCHING
void func_8001B788(u16 arg0){
	D_801B58AC_struct* v1 = D_801B58AC[arg0];
	D_801B58AC_struct* a1;
	D_801B58AC_struct_unk14* a3;
	s32 i;
	
	for(i = 0; v1->unk14 != NULL || v1->unk10 != NULL; i++){
		a1 = &v1[i];
		a3 = a1->unk14;
	
		if(v1[i].unk1C & 1){
			D_800F9B08[i].unk18 = a3->unk4->unk50 + ((a3->unk4->unk40 - a3->unk4->unk50) / 2) + a1->unk0.x;
			D_800F9B08[i].unk1C = 0.0f;
			D_800F9B08[i].unk20 = a3->unk4->unk54 + ((a3->unk4->unk44 - a3->unk4->unk54) / 2) + a1->unk0.z;
		}
		else{ 
			D_800F9B08[i].unk18 = 65535.0f;
			D_800F9B08[i].unk1C = 0.0f;
			D_800F9B08[i].unk20 = 65535.0f;
		}
		
		D_800F9B08[i].unk0 = 0;
		D_800F9B08[i].unk4 = 0;
		D_800F9B08[i].unk8 = 0;
		D_800F9B08[i].unk24 = 0.0f;
		D_800F9B08[i].unk28 = 0.0f;
		D_800F9B08[i].unk2C = 0.0f;
		D_800F9B08[i].unk30 = 0.0f;
		D_800F9B08[i].unk34 = 0.0f;
		D_800F9B08[i].unk38 = 0.0f;

		D_800F9B08[i].unkC = v1[i].unk0.x;
		D_800F9B08[i].unk10 = v1[i].unk0.y;
		D_800F9B08[i].unk14 = v1[i].unk0.z;
		
		D_800FB278[i] = i;
	}
	
	D_800FB278[i] = 0xFFFF;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/15F60/func_8001B788.s")
#endif

void func_8001B914(u8 arg0){
	s32 i;
	f32 x;
	f32 z;
	
	for(i = 0; D_800FB278[i] != 0xFFFF; i++){
		if(D_800F0548.unk0 < D_800F9B08[D_800FB278[i]].unk18){
			x = D_800F9B08[D_800FB278[i]].unk18 - D_800F0548.unk0;
		}
		else{
			x = -(D_800F9B08[D_800FB278[i]].unk18 - D_800F0548.unk0);
		}
		if(D_800F0548.unk8 < D_800F9B08[D_800FB278[i]].unk20){
			z = D_800F9B08[D_800FB278[i]].unk20 - D_800F0548.unk8;
		}
		else{
			z = -(D_800F9B08[D_800FB278[i]].unk20 - D_800F0548.unk8);
		}
		if(x == 0.0f && z == 0.0f){
			D_800F9B08[D_800FB278[i]].unk1C = 0.0f;
		}
		else{
			D_800F9B08[D_800FB278[i]].unk1C = sqrtf(SQ(x) + SQ(z));
		}
	}

	i--;
	func_8001BA68(0, i);
}

#pragma GLOBAL_ASM("asm/nonmatchings/15F60/func_8001BA68.s")

#pragma GLOBAL_ASM("asm/nonmatchings/15F60/func_8001BC08.s")

#pragma GLOBAL_ASM("asm/nonmatchings/15F60/func_8001BCC8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/15F60/func_8001C940.s")

#pragma GLOBAL_ASM("asm/nonmatchings/15F60/func_8001CAA0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/15F60/D_800C1670.s")
