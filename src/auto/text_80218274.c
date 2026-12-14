// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80475261[];
extern float lbl_8055C2E0;
extern void *fn_80166CB8(void *, int);
extern int fn_80164EB8(void *, int);
extern void fn_80164BD8(void *, int, const char *);
extern void fn_80164D88(void *, int, const char *, float, int);
extern void fn_8005FE94(int);
extern void *fn_801A2F08(void);
extern void fn_80181F70(void *, int, int);
extern void fn_80169180(void);
extern void *fn_80190C38(void);
extern void fn_802124EC(void *, int);
#pragma optimize_for_size on
void fn_80218274(char *self)
{
    void *obj = fn_80166CB8(*(void **)(self + 0x78), 19);
    if (fn_80164EB8(obj, 1)) {
        *(int *)(self + 0x10) = 2;
        fn_80164BD8(obj, 1, lbl_80475261 + 0x6b);
        fn_80164D88(obj, 2, lbl_80475261 + 0x6b, lbl_8055C2E0, 0);
        fn_8005FE94(0);
        fn_80181F70(fn_801A2F08(), 44, 0);
    }
    fn_80169180();
    fn_802124EC(fn_80190C38(), 0);
}
