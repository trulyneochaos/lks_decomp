// snd_StrmFile.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 9 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80292AE8.c
#pragma push

#pragma pop

// --- auto/text_80292CDC.c
#pragma push

#pragma pop

// --- auto/text_80293054.c
#pragma push

#pragma pop

// --- auto/text_802933C8.c
#pragma push
extern char lbl_8047E110[];
extern char lbl_804AA620[];
extern char lbl_805565B0;
extern void Panic__Q24nw4r2dbFPCciPCce(char *file, int line, char *msg);
extern unsigned char *fn_80298B38(unsigned char a, unsigned int b, void *c);
extern void Panic__Q24nw4r2dbFPCciPCce();
unsigned char fn_802933C8(unsigned char *self)
{
    unsigned char *data;
    unsigned char *p;
    unsigned char *q;

    if (*(int *)(self + 4) == 0)
        return 0;

    data = *(unsigned char **)(self + 8);
    q = data + 8;
    if (data[0x11] != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047E110, 0x8e, lbl_8047E110 + 0x149);

    if (data[0x11] != 0)
        Panic__Q24nw4r2dbFPCciPCce(&lbl_805565B0, 0x88, lbl_804AA620);

    p = q;
    return *fn_80298B38(data[0x10], *(unsigned int *)(data + 0x14), p);
}
#pragma pop

// --- auto/text_80293468.c
#pragma push
extern char lbl_8047E110[];
extern char lbl_804AA5F8[];
extern char lbl_805565A8;
extern void Panic__Q24nw4r2dbFPCciPCce(char *file, int line, char *msg);
extern unsigned char *fn_80298B38(unsigned char a, unsigned int b, void *c);
unsigned char fn_80293468(unsigned char *self)
{
    unsigned char *data;
    unsigned char *p;

    if (*(int *)(self + 4) == 0)
        return 0;

    data = *(unsigned char **)(self + 8);
    if (data[0x19] != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047E110, 0xa3, lbl_8047E110 + 0x149);

    if (data[0x19] != 0)
        Panic__Q24nw4r2dbFPCciPCce(&lbl_805565A8, 0x88, lbl_804AA5F8);

    p = data + 8;
    return *fn_80298B38(data[0x18], *(unsigned int *)(data + 0x1c), p);
}
#pragma pop

// --- auto/text_80293508.c
#pragma push
extern void fn_80292AE8(void* p, void* out);
#pragma opt_common_subs off
int fn_80293508(void* p, void* out)
{
    if (*(unsigned int*)((char*)p + 4) == 0)
        return 0;
    fn_80292AE8((char*)p + 4, out);
    return 1;
}
#pragma opt_common_subs reset
#pragma pop

// --- auto/text_80293544.c
#pragma push
#pragma optimize_for_size on
extern void fn_80292AE8(void* p, void* out);
extern void fn_80292CDC(void* p, void* out);
#pragma opt_common_subs off
int fn_80293544(void* p, void* out)
{
    if (*(unsigned int*)((char*)p + 4) == 0)
        return 0;
    fn_80292CDC((char*)p + 4, out);
    return 1;
}
#pragma pop

// --- auto/text_80293580.c
#pragma push

#pragma pop

// --- auto/text_802937FC.c
#pragma push

#pragma pop
