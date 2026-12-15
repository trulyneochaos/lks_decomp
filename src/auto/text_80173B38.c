// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma fp_contract on
#include <string.h>
extern int fn_8016FEB0(void *);
extern void *fn_800D85F4(void *);
extern void fn_800D87A0(void);
extern void fn_80173ACC(char *, char *);
extern float fn_8016F998(char *);
extern void fn_800D87D4(char *, short, void *, float, float);
extern char *fn_80059AB4(void);
extern void *fn_800733DC(int, void *);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void fn_8008FBA8(void *, void *);
extern void *fn_801722A4(char *);
extern void fn_800D8830(char *, short, void *);
extern void *dtor_800CC27C(void *, int);

int fn_80173B38(char *self)
{
    char buf[0x44];
    int type;

    type = fn_8016FEB0(self);
    fn_800D85F4(buf + 0x28);
    switch (type) {
    case 0:
        fn_800D87A0();
        break;
    case 1: {
        short id;
        int local;
        float x, y;

        local = -1;
        id = (short)fn_8016FEB0(self + 8);
        fn_80173ACC(self + 0x10, (char *)&local);
        x = fn_8016F998(self + 0x30);
        y = fn_8016F998(self + 0x38);
        *(int *)(buf + 0x30) = local;
        fn_800D87D4(buf + 0x28, id, buf + 0x30, x, y);
        {
            char *obj = (char *)fn_80059AB4() + 0x164c;
            if (*(unsigned char *)(obj + 0x34) != 0) {
                char *desc = obj + 0x10;
                void *p = fn_800733DC(0x44, desc);
                if (p != 0) {
                    *(void **)(buf + 0x14) = buf;
                    fn_800D85F4(buf + 0x28);
                }
                fn_8007347C(p, desc);
                fn_803C7660(0, 0, 0);
                if (p != 0) {
                    memcpy(p, buf + 0x28, 0x44);
                    fn_8008FBA8(obj, p);
                }
            }
        }
        break;
    }
    case 2: {
        short id = (short)fn_8016FEB0(self + 8);
        fn_800D8830(buf + 0x28, id, fn_801722A4(self + 0x10));
        break;
    }
    }
    dtor_800CC27C(buf + 0x28, -1);
    return 1;
}
