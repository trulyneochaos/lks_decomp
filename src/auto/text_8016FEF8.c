// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

extern void *fn_8016FEB0(void *);
extern void fn_8016F7A0(char *, float *, float *, float *, float *);
extern void *fn_80059AB4(void);
extern float fn_80093A7C(void *, void *);
extern float lbl_8055AEA0;
extern float lbl_8055AEA4;
extern float lbl_8055AEAC;
extern void *fn_80186BE4(void);
extern void fn_8004CCE0(float *, float, float, float);
extern void *fn_801870AC(void *, int);
extern char lbl_804DE6B8[];
extern void fn_8018371C(void *, void *);
extern void fn_80183658(void *, void *);
extern void fn_80183674(void *, void *);
extern void fn_801839F0(void *, float);
extern void fn_80184038(void *, void *, float, float, float, int, int);
extern void fn_8018354C(void *, void *);
extern void fn_8016FB88(void *, float);
extern float lbl_8055A5AEA0;
int fn_8016FEF8(char *self)
{
    short a;
    void *b, *c;
    void *ctx;
    float m[4];
    float pos[3];
    float out[3];
    float t;
    float y;
    float s;
    void *h;
    void *obj;

    a = (short)(int)fn_8016FEB0(self + 0x38);
    b = fn_8016FEB0(self + 0x40);
    c = fn_8016FEB0(self + 0x48);
    fn_8016F7A0(b, &m[0], &m[1], &m[2], &m[3]);
    ctx = fn_80059AB4();
    y = fn_80093A7C(ctx, c) * lbl_8055AEA0;
    h = fn_80186BE4();
    fn_8004CCE0(pos, lbl_8055AEA4, lbl_8055AEA4, lbl_8055AEA4);
    obj = fn_801870AC(h, a);
    if (obj != 0) {
        (*(void (**)(void *, float *))(*(char **)obj + 0x30))(obj, pos);
        pos[1] += m[2];
        fn_8018371C(lbl_804DE6B8, &out[0]);
        fn_80183658(lbl_804DE6B8, &t);
        fn_80183674(lbl_804DE6B8, pos);
        fn_801839F0(lbl_804DE6B8, m[0]);
        fn_80184038(lbl_804DE6B8, &s, m[1], y, lbl_8055AEAC, 0, 0);
        fn_80183674(lbl_804DE6B8, &out[0]);
        fn_8018354C(lbl_804DE6B8, &t);
    }
    fn_8016FB88(self, s);
    fn_8016FB88(self + 0x8, out[0]);
    fn_8016FB88(self + 0x10, out[1]);
    fn_8016FB88(self + 0x18, pos[0]);
    fn_8016FB88(self + 0x20, pos[1]);
    fn_8016FB88(self + 0x28, pos[2]);
    fn_8016FB88(self + 0x30, t);
    return 1;
}
