// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct A80088898 {
    char pad_0[0x8];
    int fields;      /* 0x8 */
    int pad_c;
} A80088898;

typedef struct A80088898_entry {
    char pad_0[0x20];
    float value;     /* 0x20 */
} A80088898_entry;

extern const float lbl_80558B20;
extern const float lbl_80558B18;

extern void *fn_80088AE4(A80088898 *self, int idx);
extern void *memZero(void *dst, int val, int len);
extern void rot(void);
extern void *lbl_80558B20v;
extern int sub_80088898_get_n(void *self, int idx, int *out);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80088898(char *self){
    float best;
    int idx;
    int i;
    int n;
    char *e;
    int r;
    int state;

    idx = 0;
    i = 0;
    best = lbl_80558B20;
    n = *(int *)(self + 8);
    for (e = self; i < n; i++, e += 4) {
        if (*(int *)(e + 0xc) == 0) {
            return -1;
        }
        if (best < *(float *)(e + 0x20)) {
            /* keep */
        } else {
            best = *(float *)(e + 0x20);
            idx = i;
        }
    }
    if (idx < 0 || idx >= n) {
        return -1;
    }
    e = self + idx * 4;
    if (*(int *)(e + 0xc) == 0) {
        return -1;
    }
    *(int *)(e + 0xc) = 0;
    r = ((int (*)(char *, int))(*(void ***)self)[16])(self, idx);
    state = (r != 0);
    if (state != 0) {
        if (idx < 0 || idx >= 4) {
            return -1;
        }
        *(float *)(self + idx * 4 + 0x20) = lbl_80558B18;
    }
    return idx;
}
