// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on

extern void *fn_802BE78C(void);
extern void *fn_800651A8(void);
extern int fn_802BF9B4(void *a, int b, void *c, void *d, int e);
extern int fn_8020C2C8(void *self, unsigned int id);
extern void *fn_8020A620(void);
extern void fn_800EA410(void *dst, void *src);
extern int fn_800FBB5C(void *p);
extern void fn_800F63DC_CALL(void);
extern char lbl_80555790[];
extern float lbl_8055A0A8;
extern float lbl_8055A0AC;
int fn_800F63DC(char *self, char *arg1, int arg2)
{
    void *h;
    int n;
    int i;
    char buf[0x50];
    char ent[0x40];
    char *items[0x60];
    int count = 0;

    h = (void *)fn_802BE78C();
    fn_800651A8();
    n = fn_802BF9B4(h, (short)arg2, 0, buf, 0x180);
    if ((unsigned int)n < 1)
        return 0;
    if (*(unsigned char *)lbl_80555790 == 0)
        return 0;
    *(char **)(ent + 0x30) = arg1;
    *(void **)(ent + 0x2c) = (char *)fn_800651A8() + 0xcac;
    *(int *)(ent + 0x34) = 0;
    ent[0x38] = 0;
    *(int *)(ent + 0x3c) = 0;
    *(float *)(ent + 0x14) = lbl_8055A0A8;
    *(float *)(ent + 0x1c) = lbl_8055A0A8;
    *(float *)(ent + 0x20) = lbl_8055A0AC;
    *(float *)(ent + 0x24) = lbl_8055A0AC;
    *(float *)(ent + 0x28) = lbl_8055A0AC;
    fn_8020A620();
    for (i = 0; i < n; i++) {
        char *e;
        if (*(char **)self > *(char **)(self + 4))
            break;
        e = *(char **)(buf + i * 4);
        *(char **)(ent + 0x40) = e;
        if (*(short *)(e + 0x10) == 0x27) {
            {
                short v = 0xfa3;
                (void)v;
            }
        }
        break;
    }
    return count;
}
