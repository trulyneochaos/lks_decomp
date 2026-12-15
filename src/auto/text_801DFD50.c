// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80122A28(void *, void *, int);
extern void fn_800EC8F4(void *, float *);
extern void fn_80122B14(int);
extern int fn_800ED160(float *, float *, float);
extern void OSReport(const char *fmt, ...);
extern void sprintf(char *buf, const char *fmt, ...);
extern int lbl_805575D8;
extern void *lbl_805575DC;
extern char *lbl_80555040;
extern char *lbl_80473358[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern float lbl_8055BED4;
extern void *fn_80122A28();
extern void fn_80122B14();
int fn_801DFD50(int *self, int arg)
{
    char buf1[64];
    char buf2[64];
    char *names[4];
    float f;
    float v[3];
    float out[3];
    void *obj;
    int n;
    int c;

    if (self[2] == 1) {
        f = *(float *)(self + 3);
    } else {
        sprintf(buf1, lbl_8049D6D8, lbl_80473358[self[2]], lbl_80473358[0]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        f = lbl_8055BED4;
    }
    if (self[4] == 0) {
        n = self[5];
    } else {
        sprintf(buf2, lbl_8049D6D8, lbl_80473358[self[4]], lbl_80473358[0]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        n = 0;
    }
    obj = fn_80122A28(self, arg, 4);
    fn_800EC8F4(obj, v);
    fn_80122B14(n & 0xffff);
    fn_800EC8F4(obj, v);
    fn_800ED160(out, v, f);
    c = 0;
    if (self[0] == 3 && self[1] != 0) {
        c = 1;
    }
    if (c) {
        int *p = (int *)self[1];
        if (*p == 0) {
            *p = (int)out;
            return 1;
        }
    }
    return 0;
}
typedef struct UnkDFD50 UnkDFD50;
struct UnkDFD50 {
    int state;
    int field4;
    int field8;
    float value;
    int field10;
    int field14;
};
