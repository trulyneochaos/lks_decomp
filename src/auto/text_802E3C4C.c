// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;

typedef struct {
    u8 b[12];
} UnkStruct;

extern UnkStruct lbl_804E11A8[4];
extern u8 lbl_804D8578[];
extern float lbl_8055E000;
typedef unsigned int u32;
extern int fn_80079CD0(u8 *, u32, int);
extern float fn_80079E34(u8 *, u32);
extern float fn_80079E58(u8 *, u32);
extern void fn_802E3AB4(u8 *, int);

void fn_802E3C4C(void) {
    float f31, f29, f30;
    u8 flags[4];
    int i, j;
    u8 *p;

    f29 = lbl_8055E000;
    f31 = -f29;
    for (i = 0; i < 4; i++) {
        flags[0] = 0;
        if (fn_80079CD0(lbl_804D8578, i, 0) != 0) {
            flags[0] = 1;
        }
        if (fn_80079CD0(lbl_804D8578, i, 1) != 0) {
            flags[1] = 1;
        }
        if (fn_80079CD0(lbl_804D8578, i, 2) != 0) {
            flags[2] = 1;
        }
        if (fn_80079CD0(lbl_804D8578, i, 3) != 0) {
            flags[3] = 1;
        }
        f30 = fn_80079E34(lbl_804D8578, i);
        {
            float t = fn_80079E58(lbl_804D8578, i);
            if (t > f29) {
                flags[0] = 1;
            }
            if (t < f31) {
                flags[1] = 1;
            }
        }
        if (f30 < f31) {
            flags[2] = 1;
        }
        if (f30 > f29) {
            flags[3] = 1;
        }
        p = lbl_804E11A8[i].b;
        for (j = 0; j < 4; j++) {
            fn_802E3AB4(p, flags[j]);
            p += 3;
        }
    }
}
