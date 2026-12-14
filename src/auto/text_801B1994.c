// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_801722A4(void *);
extern void fn_801813B0(void *, void *);
extern void fn_802C3EE0(void *);
extern void fn_802C52B4(void *, int, void *);
extern void fn_802C5318(void *, void *);
extern void *fn_8016FEB0(void *);
extern float fn_8016F998(void *);
extern void fn_802C53B8(void *, int, float);
extern unsigned int lbl_804D846C[];
#define NAN (*(float *)lbl_804D846C)
typedef struct Data801B1994 { int id; float f; int a, b, c; } Data801B1994;
extern float fn_80072160();
extern void fn_802C53D8(void *, float);
extern void fn_802C5540(void *, void *);
extern void fn_802C4BBC(void *, int);
extern void fn_801703C8(void *, void *);
extern void dtor_8004B708(void *, int);
typedef int ID;
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_801B1994(char *self, int arg, int kind) {
    ID n;
    float f1, f2;
    int buf[3];
    char data[0x140];

    n = (ID)fn_801722A4(self + 8);
    fn_801813B0(self + 8, buf);
    fn_802C3EE0(data);
    fn_802C52B4(data, 1, (void *)n);
    {
        int t[3];
        t[0] = buf[0];
        t[1] = buf[1];
        t[2] = buf[2];
        fn_802C5318(data, t);
    }
    n = (ID)fn_8016FEB0(self + 0x20);
    f1 = fn_8016F998(self + 0x28);
    f2 = fn_8016F998(self + 0x30);
    fn_802C53B8(data, n - 1, f1);
    fn_802C53D8(data, fn_80072160((char *)&lbl_804D846C, f2));
    if (arg >= 9) {
        fn_802C5540(data, fn_8016FEB0(self + 0x40));
        fn_802C4BBC(data, 11);
        if (arg >= 8) {
            fn_801703C8(self + 0x38, (void *)kind);
        }
    }
    dtor_8004B708(data, -1);
    return 1;
}
