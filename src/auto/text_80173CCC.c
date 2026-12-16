// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
typedef struct Vec80173CCC { float x, y, z; } Vec80173CCC;
typedef struct Out80173CCC { signed char a, b, c, d; } Out80173CCC;

extern int fn_8016FEB0(void *);
extern void fn_800D7DB4(void *);
extern void fn_800D7E88(void *, void *, void *, float);
extern void fn_800D7F0C(void *, void *, void *, float, float);
extern void fn_800D7F7C(void *, float, float, float, void *, void *, int, int);
extern void fn_800D7CC0(void *);
extern void fn_800D7D78(void);
extern void fn_801813B0(void *, void *);
extern void fn_80173ACC(void *, void *);
extern float fn_8016F998(void *);
extern void fn_800651A8(void);
extern void fn_80066584(void *, int);
extern void fn_801BB5A8(void);
extern void fn_801BC154(void);
extern void dtor_800E07CC(void *, int);
int fn_80173CCC(char *self)
{
    int type;
    char buf[0x44];
    int local;
    Vec80173CCC v;
    float x, y, z;

    type = fn_8016FEB0(self);
    fn_800D7DB4(buf);
    local = -1;
    switch (type) {
    case 0:
        fn_801813B0(self + 8, &v);
        fn_80173ACC(self + 0x20, &local);
        x = fn_8016F998(self + 0x40);
        fn_800D7E88(buf, &v, &local, x);
        fn_800D7CC0(buf);
        break;
    case 10:
        fn_800D7D78();
        break;
    case 100:
        fn_801813B0(self + 8, &v);
        fn_80173ACC(self + 0x20, &local);
        x = fn_8016F998(self + 0x40);
        y = fn_8016F998(self + 0x48);
        fn_800D7F0C(buf, &v, &local, x, y);
        fn_800D7CC0(buf);
        break;
    case 20:
        fn_801813B0(self + 8, &v);
        fn_80173ACC(self + 0x20, &local);
        z = fn_8016F998(self + 0x40);
        fn_801813B0(self + 0x48, &v);
        x = fn_8016F998(self + 0x60);
        y = fn_8016F998(self + 0x68);
        fn_800D7F7C(buf, x, z, y, &v, &local, 1, 2);
        fn_800D7CC0(buf);
        break;
    case 110:
        fn_800651A8();
        fn_80066584(0, fn_8016FEB0(self + 8) != 0);
        break;
    case 1:
        fn_801BB5A8();
        fn_801BC154();
        break;
    }
    dtor_800E07CC(buf, -1);
    return 1;
}
