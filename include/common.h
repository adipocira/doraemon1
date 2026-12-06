#ifndef COMMON_H
#define COMMON_H

#include "ultra64.h"
#include "global.h"
#include "actor.h"
#include "scheduler.h"

typedef struct D_801591C0_struct_unk4 {
    f32 unk0;
    s16 valueX;
    s16 valueY;
    s16 maxValue;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    s16 unk14;
} D_801591C0_struct_unk4;

typedef struct D_801591C0_struct_unk48 {
    s16 unk0;
    D_801591C0_struct_unk4 unk4[1];
    u8 unk1C[0x4];
} D_801591C0_struct_unk48;

typedef struct D_80159178_struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u16 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 unk24[0x24];
    D_801591C0_struct_unk48 unk48[1];
} D_80159178_struct;

extern D_80159178_struct D_800F9910;
extern D_80159178_struct D_80159178[1];

typedef struct D_801414A0_ptr_struct {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u8 unkA[0x2];
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
    s32 unk48;
    s32 unk4C;
    u16 unk50;
    u16 unk52;
    f32 unk54;
    f32 unk58;
    f32 unk5C;
    u8 unk60[0x80];
    Mtx mtx;
    u8 unk120[0x200];
    u8 unk320;
    u8 unk321;
    u8 unk322;
    u8 unk323;
    u8 unk324[0xC];
    f32 unk330;
    f32 unk334;
    f32 unk338;
    f32 unk33C;
    f32 unk340;
    f32 unk344;
    f32 unk348;
    f32 unk34C;
    f32 unk350;
} D_801414A0_ptr_struct;
extern D_801414A0_ptr_struct* D_801414A0[];
typedef struct D_801414A0_struct{
    u8 unk0[0x8];
    void* unk8;
    void* unkC;
    void* unk10;
}D_801414A0_struct;

extern D_801414A0_ptr_struct* D_801414A0[];


typedef struct D_80141CB0_struct{
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
}D_80141CB0_struct;

extern D_80141CB0_struct D_80141CB0[];

typedef struct D_801B58F8_struct {
    s32 unk0;
    f32 unk4;
    u8 unk8[0x4];
    f32 unkC;
    f32 unk10;
    f32 unk14;
    s16 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    s16 unk28;
} D_801B58F8_struct;

extern D_801B58F8_struct D_801B58F8[1];

typedef struct D_800E6B20_struct {
    s16 unk0;
    s32 unk4;
    u8 unk8[0xE];
    u8 unk16;
    u8 unk17;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 unk1B[0x5];
    u16 unk20;
    u16 unk22;
    u8 unk24;
    u8 unk25;
    u8 unk26[0x3];
    u8 unk29;
    u8 unk2A[0x655D];
    u8 unk6587;
} D_800E6B20_struct;

extern D_800E6B20_struct D_800E6B20;

#define D_800E6B20_setXY(arg1, arg2) D_800E6B20.unk20 = (arg1);\
D_800E6B20.unk22 = (arg2)\

typedef struct D_801414A8_struct {
    u8 unk0[0x30];
    f32 unk30;
    u8 unk34[0x4];
    f32 unk38;
} D_801414A8_struct;

extern D_801414A8_struct* D_801414A8;

typedef struct D_801AF8C4_struct_unkC{
    f32 unk0; 
    f32 unk4;
    f32 unk8;
    u16 unkC; 
    u16 unkE; 
    s16 unk10; 
    u16 unk12; 
    u8 unk14[0x10];
}D_801AF8C4_struct_unkC;

typedef struct D_801AF8C4_struct{
    char* actorName;
    s16 unk4;
    s16 unk6;
    s32 unk8;
    D_801AF8C4_struct_unkC* unkC;
    s16 unk10;
    s16 unk12;
    f32 unk14;
    f32 unk18; 
    s32 unk1C;
    ActorUnk80Func unk20;
    s32 flags;
}D_801AF8C4_struct;

extern D_801AF8C4_struct D_801AF8C4[];

typedef struct D_80152360_struct{
    u8 unk0;
    u8 unk1[0x4];
}D_80152360_struct;

extern D_80152360_struct D_80152360[];

typedef struct D_801525E0_struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 unk6[0x6];
    s8 unkC;
    s8 unkD;
    s8 unkE;
    s8 unkF;
}D_801525E0_struct;

extern D_801525E0_struct D_801525E0[];

typedef struct D_800F9B08_struct{
    s32 unk0;
	s32 unk4;
    u16 unk8;
    f32 unkC;
	f32 unk10;
	f32 unk14;
	f32 unk18;
	f32 unk1C;
	f32 unk20;
	f32 unk24;
	f32 unk28;
	f32 unk2C;
	f32 unk30;
	f32 unk34;
	f32 unk38;
}D_800F9B08_struct;
extern D_800F9B08_struct D_800F9B08[];

typedef struct D_8010B820_struct{
    u8 unk0[0xA4];
    s32 unkA4;
    s32 unkA8;
}D_8010B820_struct;

extern D_8010B820_struct* D_8010B820;

typedef struct D_800F0588_struct{
    u8 unk0[0xF];
    u8 unkF[4];
    u8 pad13[0x1B-0x13];
    s8 unk1B;
    s8 unk1C;
    s8 unk1D;
    s16 unk1E;
    s16 unk20[4];
    u8 pad28[0x30-0x28];
    s8 unk30;
    u8 unk31[0xF];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    f32 unk4C;
    f32 unk50;
    f32 unk54;
    f32 unk58;
    f32 unk5C;
    f32 unk60;
    f32 unk64;
    f32 unk68;
    f32 unk6C;
    u8 unk70[0x32];
    s16 unkA2;
}D_800F0588_struct;

extern D_800F0588_struct D_800F0588;

typedef struct D_800B5374_struct{
    s32 unk0;
    s32 unk4;
}D_800B5374_struct;

extern D_800B5374_struct D_800B5374[];
extern D_800B5374_struct D_800B53BC[]; 
extern D_800B5374_struct D_800B53F4[];

typedef struct D_802BD4A8_struct{
    f32 unk0;
    u8 unk4[0x18];
}D_802BD4A8_struct;

extern D_802BD4A8_struct D_802BD4A8[];

typedef struct D_800F5F88_struct {
    u8 unk0;
    s32* unk4;
} D_800F5F88_struct;

extern D_800F5F88_struct* D_801BA090[1];
extern D_800F5F88_struct* D_800F5F84;
extern D_800F5F88_struct* D_800F5F88;

typedef struct D_800F5F90_struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
} D_800F5F90_struct;

extern D_800F5F90_struct D_800F5F90;

typedef struct D_800F3920_struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
} D_800F3920_struct;

extern D_800F3920_struct D_800F3920;

typedef struct D_800B6558_struct{
    s32 unk0;
    u8 unk4[0x10];
    u16* unk14;
}D_800B6558_struct;

extern D_800B6558_struct D_800B6558;

typedef struct D_801AF8D8_struct{
    f32 unk0;
    f32 unk4;
    u8 unk8[0x20];
}D_801AF8D8_struct;

typedef struct D_801414A4_struct{
    u8 unk0[0x38];
    f32 unk38;
    u8 unk3C[0x18];
    f32 unk54;
}D_801414A4_struct;

extern D_801414A4_struct* D_801414A4[];

extern D_801AF8D8_struct D_801AF8D8[];

typedef struct D_80142BB8_struct{
    Vec3f unk0;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    s16 unk34;
    Light unk38;
	u8 unk40[0xFF0];
    Light unk1038[7];
    u8 unk10A8[0x5A4];
    f32 unk164C;
    f32 unk1650;
    f32 unk1654;
    f32 unk1658;
    f32 unk165C;
    f32 unk1660;
    f32 unk1664;
    f32 unk1668;
    f32 unk166C;
    f32 unk1670;
    s16 unk1674;
}D_80142BB8_struct; // size = 0x1678
extern D_80142BB8_struct D_80142BB8[];
typedef struct D_801D5F30_struct{
    u8 unk0[0x1C];
    u16 unk1C;
    u8 unk1E[0x6];
} D_801D5F30_struct;

extern D_801D5F30_struct D_801D5F30[];

typedef struct D_802BD494_struct{
    s16 unk0;
    u8 unk2[0x2];
	s16 unk4;
	s16 unk6;
	s16 unk8;
    s16 unkA;
    u8 unkC[0x2];
    u16 unkE;
    u16 unk10;
    s16 unk12;
    f32 unk14;
    u8 unk18[0x4];
}D_802BD494_struct;

extern D_802BD494_struct D_802BD494[6];

typedef struct D_803361C0_struct_unk4{
    u8 unk0[0x8];
}D_803361C0_struct_unk4;

typedef struct D_803361C0_struct{
    s32 unk0;
    D_803361C0_struct_unk4* unk4;
    u16 unk8;
    u16 unkA;
}D_803361C0_struct;

extern D_803361C0_struct D_803361C0[];

typedef struct D_802BD2A4_struct{
    s8 unk0;
    s8 unk1;
    s8 unk2;
    s8 unk3;
}D_802BD2A4_struct;

extern D_802BD2A4_struct* D_802BD2A4;

typedef struct D_802BED70_struct {
    f32 x;
    f32 y;
    f32 z;
    s16 unkC;
} D_802BED70_struct;

extern D_802BED70_struct* D_802BED70[];

typedef struct D_8014ABB8_struct{
    u8 unk0[0x33D4];
    f32 unk33D4;
    f32 unk33D8;
}D_8014ABB8_struct;

extern D_8014ABB8_struct D_8014ABB8;

typedef struct D_801B58AC_struct_unk14_unk4{
	u8 unk0[0x40];
	s16 unk40;
	s16 unk42;
	s16 unk44;
	u8 unk48[0x8];
	s16 unk50;
	s16 unk52;
	s16 unk54;
}D_801B58AC_struct_unk14_unk4;

typedef struct D_801B58AC_struct_unk14{
	u8 unk0[0x4];
	D_801B58AC_struct_unk14_unk4* unk4;
}D_801B58AC_struct_unk14;

typedef struct D_801B58AC_struct{
    Vec3f unk0;
	u8 unkC[0x4];
	s32 unk10;
	D_801B58AC_struct_unk14* unk14;
	s32 unk18;
	u16 unk1C;
	u8 unk1E[0x6];
}D_801B58AC_struct;

extern D_801B58AC_struct* D_801B58AC[];

typedef struct D_80336980_struct{
    s16 unk0;
    s16 unk2;
} D_80336980_struct;
extern D_80336980_struct** D_80336980[1];

typedef void (*D_800F3958_fptr)(struct D_800F3958_struct*);

typedef struct D_800F3958_struct{
    u8 unk0;
    u8 unk1[0x1];
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8[0x8];
    OSScClient client;
    OSMesgQueue mq;
    u8 unk30[0x50 - 0x30];
    D_800F3958_fptr unk50;
    D_800F3958_fptr unk54;
    D_800F3958_fptr unk58;
    D_800F3958_fptr unk5C;
    D_800F3958_fptr unk60;
    D_800F3958_fptr unk64;
    D_800F3958_fptr unk68;
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    s32 unk78;
}D_800F3958_struct;

extern D_800F3958_struct D_800F3958;

typedef struct D_800EEFB8_struct{
    volatile u8 unk0;
    volatile u8 unk1;
    volatile s32 unk4;
    volatile s32 unk8;
}D_800EEFB8_struct;

extern D_800EEFB8_struct D_800EEFB8;

typedef struct D_801BB3F0_struct_unk14{
    u8 unk0[0x14];
    s32 unk14;
}D_801BB3F0_struct_unk14;

typedef struct D_801BB3F0_struct{
    s32 unk0;
	s32 unk4;
	s32 unk8;
	s32 unkC;
    u8 unk10[0x4];
    D_801BB3F0_struct_unk14* unk14;
    u8 unk18[0x20];
    D_801BB3F0_struct_unk14* unk38;
    u8 unk3C[0x20];
    s32 unk5C;
}D_801BB3F0_struct;

extern D_801BB3F0_struct D_801BB3F0;

typedef struct _8000DAD0_arg0_struct{
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
}_8000DAD0_arg0_struct;

typedef struct D_800CA230_struct{
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
}D_800CA230_struct;

extern D_800CA230_struct D_800CA230;

typedef struct D_800F0530_struct{
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
}D_800F0530_struct;

extern D_800F0530_struct D_800F0530;

typedef struct D_802BED74_struct{
    Vec3f pos;
    s16 rotY;
}D_802BED74_struct;

extern D_802BED74_struct* D_802BED74[];

typedef struct D_802BD250_struct{
    u8 unk0;
    u8 unk1;
}D_802BD250_struct;

extern D_802BD250_struct D_802BD250[];
extern D_802BD250_struct D_802BD264[];

typedef struct D_801B5900_struct{
	f32 unk0;
	u8 unk4[0x28];
}D_801B5900_struct;

extern D_801B5900_struct D_801B5900[];

typedef struct D_802BD4A4_struct{
	s16 unk0;
	s16 unk2;
	f32 unk4;
	s16 unk8;
	u8 unkA[0x12];
}D_802BD4A4_struct;

extern D_802BD4A4_struct D_802BD4A4[];

typedef struct D_802BDE5C_struct{
	f32 x;
	f32 y;
	f32 unk8;
}D_802BDE5C_struct;

extern D_802BDE5C_struct D_802BDE5C[];

typedef struct D_800F63F0_unk80_struct{
	Vec3f unk0;
	Gfx* dl1;
	Gfx* dl2;
}D_800F63F0_unk80_struct;

typedef struct D_800F63F0_struct{
	Mtx m[2];
	D_800F63F0_unk80_struct* unk80;
}D_800F63F0_struct;

extern D_800F63F0_struct D_800F63F0[];

typedef struct D_800F9B10_struct{
	u16 unk0;
	u8 unk2[0x3A];
}D_800F9B10_struct;

extern D_800F9B10_struct D_800F9B10[];

#endif
