// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float v[3];
} Arg801B79F0;

typedef struct {
    char pad[0x4];
    char *info;
} Info801B79F0;

extern short lbl_8055AA38;
extern unsigned long fn_8015371C(void);
extern void *fn_80153EB4(void ***handle, int index);
extern void fn_802C3EE0(void *);
extern void fn_802C5318(char *p, float *v);
extern void fn_802C5308(void *self, short v, void *arg);
extern int fn_802C4BBC(void *self, int arg);
extern void __destroy_arr(void *, void *, int, int);
extern void __dl__FPv(void *);
extern void *dtor_801B6E84(void *self, int deleting);
extern unsigned long fn_800AEE70(void);
extern void *fn_800B3FB8(char *self, int id);
extern void fn_80391814(void *, void *, int, int, int);
extern void __dt__Q34nw4r3snd11SoundHandleFv(void);
void fn_801B79F0(char *self, char *a)
{
    char buf[0x140];
    char buf2[0x1bc];
    char sp0[0x40];
    void *o;

    if (*(short *)(a + 0xa) == lbl_8055AA38) {
        o = fn_80153EB4((void ***)fn_8015371C(), *(short *)(a + 8));
        ((void (*)(void *, int *))(*(void ***)o)[12])(o, (int *)(sp0 + 0x10));
        fn_802C3EE0(buf);
        *(int *)(buf2 + 0x50) = *(int *)(sp0 + 0x10);
        *(int *)(buf2 + 0x54) = *(int *)(sp0 + 0x14);
        *(int *)(buf2 + 0x58) = *(int *)(sp0 + 0x18);
        fn_802C5318(buf, (float *)(buf2 + 0x50));
        fn_802C5308(buf, *(short *)(a + 0xa), self);
        fn_802C4BBC(buf, 3);
        __destroy_arr(buf2 + 0x9c, (void *)__dt__Q34nw4r3snd11SoundHandleFv, 4, 1);
        dtor_801B6E84(buf2 + 8, 0);
    } else {
        o = fn_800B3FB8((char *)fn_800AEE70(), *(short *)(a + 8));
        if (o != 0) {
            fn_80391814(*(void **)((char *)o + 0xc), self, 0, 0, 0);
        } else {
            fn_802C3EE0(sp0);
            fn_802C5308(sp0, *(short *)(a + 0xa), self);
            fn_802C4BBC(sp0, 3);
            __destroy_arr(buf, (void *)__dt__Q34nw4r3snd11SoundHandleFv, 4, 1);
            dtor_801B6E84(buf + 4, 0);
        }
    }
}
