// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80454418(void *p, int flag);
extern void __dl__FPv(void *p);
extern void fn_8045422C(void *p);
extern char lbl_804D68C8[];
extern char lbl_80554E10[];
extern void fn_803A0298(void *p);
extern void *lbl_805585A8[2];
extern unsigned char lbl_805585B0;
extern int OSDisableInterrupts(void);
extern int OSRestoreInterrupts(int enabled);
extern void OSInitThreadQueue(void *queue);
extern void fn_80454490(void *p);
extern void fn_803A3084(void *p);
extern void fn_80454720(void *p);

void *fn_804547B0(void *p)
{
    int enabled;

    fn_8045422C(p);
    ((unsigned char *)p)[0x6f] = 0;
    *(void **)p = lbl_804D68C8;
    enabled = OSDisableInterrupts();
    if (!lbl_805585B0) {
        fn_803A0298(lbl_80554E10);
        OSInitThreadQueue(lbl_805585A8);
        lbl_805585B0 = 1;
    }
    OSRestoreInterrupts(enabled);
    return p;
}

extern void fn_804542E8(void *p);
void *fn_80454834(void *p)
{
    int enabled;

    fn_804542E8(p);
    ((unsigned char *)p)[0x6f] = 0;
    *(void **)p = lbl_804D68C8;
    enabled = OSDisableInterrupts();
    if (!lbl_805585B0) {
        fn_803A0298(lbl_80554E10);
        OSInitThreadQueue(lbl_805585A8);
        lbl_805585B0 = 1;
    }
    OSRestoreInterrupts(enabled);
    return p;
}

void *dtor_804548B8(void *p, int flag)
{
    if (p != 0) {
        fn_80454418(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}

#pragma scheduling off
void fn_80454910(void *p)
{
    fn_80454490(p);
    ((volatile unsigned char *)p)[0x6f] = 0;
}

#pragma scheduling reset
extern int fn_803A04E0(void *p);
extern void fn_803A03AC(void *p);
extern void OSSleepThread(void *q);
extern int fn_804544E0(void *p, int a, int b);
int fn_80454944(void *p, int a, int b)
{
    int ret;
    int ok;
    int enabled = OSDisableInterrupts();
    while (!fn_803A04E0(lbl_80554E10)) {
        OSSleepThread(lbl_805585A8);
        if (((unsigned char *)p)[0x6f] != 0) {
            OSRestoreInterrupts(enabled);
            ok = 0;
            goto done;
        }
    }
    OSRestoreInterrupts(enabled);
    ok = 1;
done:
    if (!ok) {
        return -3;
    }
    ret = fn_804544E0(p, a, b);
    {
        int e = OSDisableInterrupts();
        fn_803A03AC(lbl_80554E10);
        fn_803A3084(lbl_805585A8);
        OSRestoreInterrupts(e);
    }
    return ret;
}

extern int fn_8045465C(void *p, int a, int b);
int fn_80454A18(void *p, int a, int b)
{
    int ret;
    int ok;
    int enabled = OSDisableInterrupts();
    while (!fn_803A04E0(lbl_80554E10)) {
        OSSleepThread(lbl_805585A8);
        if (((unsigned char *)p)[0x6f] != 0) {
            OSRestoreInterrupts(enabled);
            ok = 0;
            goto done;
        }
    }
    OSRestoreInterrupts(enabled);
    ok = 1;
done:
    if (!ok) {
        return -3;
    }
    ret = fn_8045465C(p, a, b);
    {
        int e = OSDisableInterrupts();
        fn_803A03AC(lbl_80554E10);
        fn_803A3084(lbl_805585A8);
        OSRestoreInterrupts(e);
    }
    return ret;
}

#pragma scheduling reset
void fn_80454AEC(void *p)
{
    unsigned char active = 1;
    int enabled = OSDisableInterrupts();
    ((unsigned char *)p)[0x6f] = active;
    fn_803A3084(lbl_805585A8);
    OSRestoreInterrupts(enabled);
    fn_80454720(p);
}

