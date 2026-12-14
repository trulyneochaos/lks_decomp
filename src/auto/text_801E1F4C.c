// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int field0;
    int field4;
} Sub;

extern int fn_80122A28(void *, int, int);
extern void fn_8012D490(void *);
extern void dtor_8012D5A8(void *, int);
extern void fn_80231478(void *);
extern void fn_80231484(void *, int);
extern void fn_8012DDC4(void *, void *, int, short, int);
extern void fn_800EC144(void *, void *);
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern void *lbl_80555040;
extern char lbl_80473358[];
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
int fn_801E1F4C(char *self, int a, int type)
{
    char buf[0x54];
    char out[0x40];
    int result;
    int val;
    void *names[4];

    result = fn_80122A28(self, a, type);
    if (result == 0) {
        return 0;
    }
    fn_8012D490(buf);
    fn_80231478(&result);
    if (*(int *)self == 0) {
        val = *(int *)(self + 4);
    } else {
        *(void **)names = *(void **)lbl_80473358;
        *(void **)((char *)names + 4) = *(void **)(lbl_80473358 + 4);
        *(void **)((char *)names + 8) = *(void **)(lbl_80473358 + 8);
        *(void **)((char *)names + 12) = *(void **)(lbl_80473358 + 12);
        sprintf(out, lbl_8049D6D8, names[*(int *)self], names[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, out);
        }
        OSReport(lbl_8049D6C8, out);
        OSReport(lbl_80555040);
        val = 0;
    }
    fn_80231484(&result, (unsigned short)val);
    if (result == 0) {
        dtor_8012D5A8(buf, -1);
        return 0;
    }
    val = result;
    fn_8012DDC4(buf, &val, 0, (short)0, 0);
    fn_800EC144(buf, self);
    dtor_8012D5A8(buf, -1);
    return 1;
}
