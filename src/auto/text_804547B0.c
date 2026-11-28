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
void fn_80454AEC(void *p)
{
    int enabled = OSDisableInterrupts();
    ((volatile unsigned char *)p)[0x6f] = 1;
    fn_803A3084(lbl_805585A8);
    OSRestoreInterrupts(enabled);
    fn_80454720(p);
}

