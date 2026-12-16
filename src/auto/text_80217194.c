// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct
{
    float x, y, z;
} Vec3;
typedef struct
{
    float x, y, z;
} Vec;

extern char lbl_804D8578[];
extern float lbl_8055C270;
extern float lbl_8055C288;
extern float lbl_8055C2B8;
extern float lbl_8055C2BC;
extern void *lbl_80475058[];
extern void *lbl_80475068[];
extern int fn_80191284(void *);
extern int fn_80190C30(void *);
extern int fn_80079CF8(void *, int, int);
extern void fn_8019DE18(void);
extern void fn_8019DF38(void);
extern void fn_80216058(void *, void *);
extern void fn_8005FC60(void *);
extern void fn_80271B5C(void *, int, int, int, int, int, int);
extern void fn_80271F10(void *, int, int, int, int, int, int);
extern void fn_80272500(void *, int, int);
extern void fn_80272558(void *, int, int);
extern int fn_80169180(void);
extern void *fn_801A0F14(void);
extern void fn_80341D28(void *, int);
extern void *fn_80166CB8(void *, unsigned int);
extern void fn_8004AF20(void *);
extern void fn_80165BF0(float *, void *, int);
extern void fn_8004BDB4(float *, float *);
extern void *fn_80190C38(void *);
extern void fn_80212614(void *, float *, float);
void fn_80217194(char *self)
{
    int a, b, i;
    float pos[3];
    float v[3];
    char buf[0x10];
    int pad[3];
    int t0[4];
    int t1[3];
    void *obj;
    void *scene;

    a = fn_80191284(self + 0x18);
    b = fn_80190C30(self + 0x18);
    fn_80271B5C(self + 0x18, 0, 5, 1, 0, 1, 1);
    if (fn_80191284(self + 0x18) == 0) {
        fn_80271F10(self + 0x18, 0, 3, 1, 0, 1, 1);
        if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
            fn_8019DE18();
            switch (fn_80190C30(self + 0x18)) {
            case 0:
                *(int *)(self + 0x10) = 1;
                fn_8019DF38();
                break;
            case 1:
            case 2:
                fn_80216058(self + 0x127a, self + 0x1270);
                break;
            case 3:
                fn_8005FC60(buf);
                *(short *)(self + 0x127a) = *(short *)(buf + 0xe);
                *(short *)(self + 0x127c) = *(short *)(buf + 0xa);
                *(short *)(self + 0x127e) = *(short *)(buf + 0xc);
                *(unsigned char *)(self + 0x1280) = *(short *)(buf + 4) != 1;
                break;
            }
        }
    }
    if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
        fn_8019DE18();
        switch (fn_80191284(self + 0x18)) {
        case 1:
            *(int *)(self + 0x126c) = 1;
            fn_80272500(self + 0x1288, *(short *)(self + 0x127a), 0);
            break;
        case 2:
            *(int *)(self + 0x126c) = 2;
            fn_80272500(self + 0x1288, *(short *)(self + 0x127c), 0);
            break;
        case 3:
            *(int *)(self + 0x126c) = 3;
            fn_80272500(self + 0x1288, *(short *)(self + 0x127e), 0);
            break;
        case 4:
            *(int *)(self + 0x126c) = 4;
            if (*(unsigned char *)(self + 0x1280) != 0) {
                fn_80272500(self + 0x1288, 1, 0);
            } else {
                fn_80272500(self + 0x1288, 0, 0);
            }
            break;
        }
    }
    if (fn_80079CF8(lbl_804D8578, 0, 5) != 0) {
        if (fn_80079CF8(lbl_804D8578, 0, 4) == 0) {
            if (fn_80191284(self + 0x18) == 0 && fn_80190C30(self + 0x18) == 0) {
                *(int *)(self + 0x126c) = 5;
            }
        }
    }
    fn_80169180();
    fn_80341D28(fn_801A0F14(), 0);
    fn_80272558(self + 0x18, 0, 0);
    fn_80272500(self + 0x18, 0, 0);
    obj = fn_80166CB8(*(void **)(self + 0x78), *(unsigned int *)(self + 0x68));
    t0[0] = (int)lbl_80475058[0];
    t0[1] = (int)lbl_80475058[1];
    t0[2] = (int)lbl_80475058[2];
    t0[3] = (int)lbl_80475058[3];
    t1[0] = (int)lbl_80475068[0];
    t1[1] = (int)lbl_80475068[1];
    t1[2] = (int)lbl_80475068[2];
    fn_8004AF20(v);
    if (fn_80191284(self + 0x18) == 0) {
        i = fn_80190C30(self + 0x18);
        fn_80165BF0(pos, obj, t1[i]);
        fn_8004BDB4(v, pos);
        v[0] = v[0] - lbl_8055C270;
    } else {
        i = fn_80191284(self + 0x18);
        fn_80165BF0(pos, obj, t0[i]);
        fn_8004BDB4(v, pos);
        v[1] = v[1] - lbl_8055C2B8;
        v[0] = v[0] - lbl_8055C2BC;
    }
    scene = fn_80190C38((void *)fn_80169180());
    pos[0] = v[0];
    pos[1] = v[1];
    pos[2] = v[2];
    fn_80212614(scene, pos, lbl_8055C288);
}
