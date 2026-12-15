// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int jumptable_804AB7E8[];
int jumptable_804AB7E8[11];
extern const float lbl_8055D8D0;
extern const float lbl_8055D8D4;
extern const float lbl_8055D8D8;
extern const float lbl_8055D8DC;
extern const float lbl_8055D8E0;
extern void fn_801AD38C(void *);
extern void fn_801AD418(void *, int);
extern void fn_802E8814(void);
extern void fn_8018A8E4(void);
extern void fn_802B9810(void *, void *, void *, const float *);
extern void fn_802BA498(void);
extern void fn_802BA630(void);
extern void fn_802BA7C8(void);
extern void fn_802BAE28(void);
extern void fn_802BAFC0(void);
extern void fn_802BB158(void);
extern void fn_802BA960(void);
extern void fn_802BAAF8(void);
extern void fn_802BAC90(void);
extern void fn_801AD540(void *);
extern void fn_801AD770(void *, float, float, float);
extern void fn_801AD75C(void *, float, float, float);
extern void fn_801AD6A4(void *, int);
extern void fn_801AD52C(void *, float, float, float);
extern void fn_801AD530(void *, float, float, float);
extern void GXLoadTlut(void *, int);
extern void GXLoadTexObj(void *, int);
extern void GXSetTexCoordGen2(int, int, int, int, int, int);
extern void fn_8018A6D4(int, int, int, int);

void fn_802B9BFC(char *self, const float *v)
{
    unsigned char mtx0[0xc0];
    unsigned char mtx[0xc0];
    float pos[4];
    float x0, y0, x1, y1;

    if (*(int *)(self + 0x94) != 1)
        return;
    *(int *)(self + 0xa0) = 0;
    switch (*(int *)(self + 0x98)) {
    case 0:
        fn_801AD38C(mtx0);
        fn_801AD418(mtx0, 0x1e);
        fn_802E8814();
        fn_8018A8E4();
        pos[0] = v[0];
        pos[1] = v[1];
        pos[2] = v[2];
        pos[3] = v[3];
        fn_802B9810(self + 0x24, *(void **)(self + 0x4), *(void **)(self + 0x14), pos);
        break;
    case 1:
        fn_802BA498();
        break;
    case 2:
        fn_802BA630();
        break;
    case 3:
        fn_802BA7C8();
        break;
    case 4:
        fn_802BAE28();
        break;
    case 5:
        fn_802BAFC0();
        break;
    case 6:
        fn_802BB158();
        break;
    case 7:
        fn_802BA960();
        break;
    case 8:
        fn_802BAAF8();
        break;
    case 9:
        fn_802BAC90();
        break;
    case 10:
        fn_801AD540(mtx);
        fn_801AD770(mtx, v[3] - v[1], v[2] - v[0], lbl_8055D8D4);
        x0 = v[0];
        y0 = v[1];
        x1 = v[2];
        y1 = v[3];
        fn_801AD75C(mtx, (x1 - x0) * lbl_8055D8D8 + x0, (y1 - y0) * lbl_8055D8D8 + y0, lbl_8055D8D4);
        fn_801AD6A4(mtx, 0);
        fn_801AD38C(mtx);
        fn_801AD52C(mtx, lbl_8055D8DC, lbl_8055D8DC, lbl_8055D8D0);
        fn_801AD530(mtx, lbl_8055D8E0, lbl_8055D8E0, lbl_8055D8D4);
        fn_801AD418(mtx, 0x1e);
        if (*(void **)(self + 0x1c) != 0) {
            GXLoadTlut(*(void **)(self + 0x1c), 0);
            GXLoadTexObj(*(void **)(self + 0xc), 0);
            GXSetTexCoordGen2(0, 0, 4, 0x1e, 0, 0x7d);
            fn_8018A6D4(0xff, 0xff, 0xff, 0xff);
        }
        break;
    }
}
