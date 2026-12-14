// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct A80088898_ifs A80088898_ifs;
struct A80088898_ifs {
    void *pad_0[16];
    int (*release)(void *self, int serial);
};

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
    char *list;
    char *e;
    int r;
    int serial;
    int size;
    int state;
    void **vt;

    best = lbl_80558B20;
    idx = 0;
    i = 0;
    n = *(int *)(self + 8);
    list = self;
    goto check;

    for (; i < n; i++) {
        if (*(int *)(list + 0xc) == 0) {
            return -1;
        }
        if (best < *(float *)(list + 0x20)) {
            /* keep */
        } else {
            best = *(float *)(list + 0x20);
            idx = i;
        }
        list += 4;
check:
        ;
    }

    serial = idx;
    if (n < 0) {
        return -1;
    }
    size = n;
    if (serial < 0 || size < serial) {
        return -1;
    }
    e = self + serial * 4;
    if (*(int *)(e + 0xc) == 0) {
        return -1;
    }
    *(int *)(e + 0xc) = 0;
    vt = *(void ***)self;
    r = ((int (*)(void *, int))(*(void ***)vt)[16])(self, serial);
    state = (r != 0);
    if (state != 0) {
        if (serial < 0 || serial >= 4) {
            return -1;
        }
        *(float *)(self + serial * 4 + 0x20) = lbl_80558B18;
    }
    return serial;
}
