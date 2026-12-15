// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
typedef struct { float x, y, z; } Vec8021;

extern int lbl_8055DB18;
extern int lbl_80556828;
extern char lbl_80475B5E[];
extern const float lbl_8055C4B0;
extern const float lbl_8055C4B4;
extern const float lbl_8055C4A8;
extern const float lbl_8055C4B8;
extern const float lbl_8055C4BC;
extern const float lbl_8055C4C0;
extern const float lbl_8055C4C4;
extern const float lbl_8055C4C8;
extern void *fn_80166CB8(void *, int);
extern Vec8021 *fn_8004CCE0(Vec8021 *, float, float, float);
extern int fn_8029FA08(void *, int, int, int, int, int, Vec8021 *, float);
extern int fn_80169180(void);
extern int fn_80190C38(void);
extern void fn_80165BF0(Vec8021 *, void *, char *);
extern int fn_80191284(void *);
extern void fn_802125AC(int, Vec8021 *);
extern void sprintf(char *, const char *, ...);
void fn_8021DB0C(char *self)
{
    int id = lbl_8055DB18;
    void *p = fn_80166CB8(*(void **)(self + 0x78), id);
    char buf[0x40];
    Vec8021 v2;
    Vec8021 pos;
    Vec8021 tmp;
    Vec8021 out;
    int y;
    float t;

    pos = *fn_8004CCE0(&tmp, lbl_8055C4B0, lbl_8055C4B4, lbl_8055C4A8);
    if (fn_8029FA08(self, id, 0, lbl_80556828, 1, 3, &pos, lbl_8055C4B8) != 0) {
        fn_80169180();
        y = fn_80190C38();
        sprintf(buf, lbl_80475B5E, lbl_80475B5E + 7, 2);
        fn_80165BF0(&v2, p, buf);
        if (*(unsigned int *)(self + 0x17c) != 0) {
            v2.y = lbl_8055C4BC * (float)(*(unsigned int *)(self + 0x17c) - 1) + v2.y;
        }
        t = v2.y - lbl_8055C4C0 * (float)fn_80191284(self + 0x18);
        v2.y = t + lbl_8055C4C4;
        out = v2;
        fn_802125AC(y, &out);
    }
    if (p != 0 && *(unsigned int *)(self + 0x17c) < 4) {
        *(float *)(self + 0x284) = lbl_8055C4C8;
    }
}
