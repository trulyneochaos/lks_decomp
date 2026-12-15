// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8029EE30();
extern void fn_80272500(void *, int, int);
extern void fn_80272558(void *, int, int);
extern void *fn_8005FE94();
extern int fn_80181F60();
extern int fn_80166CB8();
extern int fn_80164D88();
extern float lbl_8055B4C8;
extern float lbl_8055B4CC;
extern float lbl_8055B4D0;
extern float lbl_8055B4D4;
extern void *lbl_80555D30;
extern void fn_8019AB9C();
int fn_80199844(char *self, int a, int b) {
    fn_8029EE30();
    *(float *)(self + 0x7c) = 0.0f;
    *(float *)(self + 0x80) = 0.0f;
    fn_80272500(self + 0x18, 0x1f5, 0);
    fn_80272558(self + 0x18, 0x1f5, 0);
    *(float *)(self + 0x88) = lbl_8055B4CC;
    *(float *)(self + 0x8c) = lbl_8055B4D0;
    memset(self + 0x94, 0, 0x14);
    *(int *)(self + 0xa8) = 0;
    self[0xac] = 0;
    *(int *)(self + 0x84) = 0;
    self[0x90] = 0;
    if (fn_80181F60((char *)fn_8005FE94(0) + 0x32030, 0x320) == 0) {
        *(int *)(self + 0x94 + *(int *)(self + 0xa8) * 4) = 0;
        *(int *)(self + 0xa8) += 1;
    }
    if (fn_80181F60((char *)fn_8005FE94(0) + 0x32030, 0x322) == 0) {
        *(int *)(self + 0x94 + *(int *)(self + 0xa8) * 4) = 1;
        *(int *)(self + 0xa8) += 1;
    }
    if (fn_80181F60((char *)fn_8005FE94(0) + 0x32030, 0x31f) == 0) {
        *(int *)(self + 0x94 + *(int *)(self + 0xa8) * 4) = 2;
        *(int *)(self + 0xa8) += 1;
    }
    if (fn_80181F60((char *)fn_8005FE94(0) + 0x32030, 0x323) == 0) {
        *(int *)(self + 0x94 + *(int *)(self + 0xa8) * 4) = 3;
        *(int *)(self + 0xa8) += 1;
    }
    if (fn_80181F60((char *)fn_8005FE94(0) + 0x32030, 0x321) == 0) {
        *(int *)(self + 0x94 + *(int *)(self + 0xa8) * 4) = 4;
        *(int *)(self + 0xa8) += 1;
    }
    fn_8019AB9C(self, 1.0f);
    if (fn_80166CB8(*(void **)(self + 0x78), 3)) {
        fn_80164D88(0, 0, lbl_8055B4D4, lbl_80555D30, 1);
    }
    return 1;
}
