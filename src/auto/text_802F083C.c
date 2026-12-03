// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802F08F8(void *p, int n);
extern void fn_802F0938(void *p, int n);
extern void __dl__FPv(void *p);
int fn_802F083C(int param_1, int param_2)
{
    if (param_1 != 0) {
        fn_802F08F8((void *)(param_1 + 0xd0), -1);
        fn_802F0938((void *)(param_1 + 0xb4), -1);
        fn_802F0938((void *)(param_1 + 0x9c), -1);
        fn_802F0938((void *)(param_1 + 0x88), -1);
        fn_802F0938((void *)(param_1 + 0x70), -1);
        fn_802F0938((void *)(param_1 + 0x5c), -1);
        fn_802F0938((void *)(param_1 + 0x48), -1);
        fn_802F0938((void *)(param_1 + 0x34), -1);
        fn_802F0938((void *)(param_1 + 0x18), -1);
        if (param_2 > 0) {
            __dl__FPv((void *)param_1);
        }
    }
    return param_1;
}
