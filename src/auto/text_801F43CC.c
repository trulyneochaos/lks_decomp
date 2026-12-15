// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int a;
    int b;
    int c;
    union {
        float f;
        int i;
    } u;
} Arg43CC;

extern const char *lbl_80473548[4];
extern const char lbl_8049D6C8[];
extern const char lbl_8049D6D8[];
extern void (*lbl_805575D8)(int a, char *b);
extern int lbl_805575DC;
extern const char *lbl_80555040;
extern float lbl_8055BF74;
extern int lbl_80557568;
extern int sprintf(char *dst, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void *fn_80057530(void *a, int b);
int fn_801F43CC(int *self)
{
    int v;
    char buf[0x50];
    char buf2[0x40];
    const char *args[4];
    int i;
    void *p;
    float f;
    float g;

    if (self[0] == 0) {
        v = self[1];
    } else {
        for (i = 3; i >= 0; i--) {
            args[i] = lbl_80473548[i];
        }
        sprintf(buf, lbl_8049D6D8, args[self[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        v = 0;
    }
    if (self[2] == 1) {
        f = *(float *)((char *)self + 0xc);
    } else {
        for (i = 3; i >= 0; i--) {
            args[i] = lbl_80473548[i];
        }
        sprintf(buf2, lbl_8049D6D8, args[self[2]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        f = lbl_8055BF74;
    }
    p = fn_80057530((void *)lbl_80557568, v);
    if (p != 0) {
        g = f;
        (*(void (**)(void *, float))(*(int *)p + 0x44))(p, g);
    }
    return 1;
}
