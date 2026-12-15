// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned int generation;
    void *target;
} WordPair;

typedef struct { float x, y, z; } Vec3;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
typedef struct { void *p[4]; } T4;
extern void *lbl_80472F98[4];
extern float lbl_8055BD58;
extern void *lbl_804985F4[];
extern unsigned char *lbl_8055797C[2];
extern void __ct__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(WordPair *, const WordPair *);
extern int fn_80084044(void *);
extern void *fn_80083FF0(void *);
extern void fn_8036D360(void *, void (*)(void), void *, void *);
extern void fn_80099DC0(void);
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);

int fn_801CF3F8(char *self)
{
    struct { void *vt; WordPair pair; } s;
    char buf[64];
    Vec3 vec;
    float v;

    if (*(int *)(self + 0) == 1) {
        v = *(float *)(self + 4);
    } else {
        void *names[4];
        const int idx = *(int *)(self + 0);
        names[0] = lbl_80472F98[0];
        names[1] = lbl_80472F98[1];
        names[2] = lbl_80472F98[2];
        names[3] = lbl_80472F98[3];
        sprintf(buf, lbl_8049D6D8, names[idx]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        v = lbl_8055BD58;
    }
    vec.x = v;
    if (*(int *)(self + 8) == 1) {
        v = *(float *)(self + 0xc);
    } else {
        void *names[4];
        const int idx = *(int *)(self + 8);
        names[0] = lbl_80472F98[0];
        names[1] = lbl_80472F98[1];
        names[2] = lbl_80472F98[2];
        names[3] = lbl_80472F98[3];
        sprintf(buf, lbl_8049D6D8, names[idx]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        v = lbl_8055BD58;
    }
    vec.y = v;
    s.vt = lbl_804985F4;
    __ct__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(&s.pair, (const WordPair *)(lbl_8055797C[1] + 0x160));
    if (fn_80084044(&s)) {
        fn_8036D360(fn_80083FF0(&s), fn_80099DC0, &vec, (void *)1);
    }
    return 1;
}
