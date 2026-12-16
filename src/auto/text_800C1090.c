// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size off
extern char lbl_8046361D[];
extern char lbl_805553EC[];
extern char *lbl_80557568;
extern float lbl_805594A4;
extern void OSReport(const char *, ...);
extern void *fn_8005631C(void *, int);
extern void fn_8004BDB4(void *, void *);
extern float fn_8004E634(void *);
extern short fn_8014D68C(void *, int);
extern void fn_8014D564(void *, int, int);
extern void fn_8014D614(void *, int, int);
extern int fn_80056CB4(void *, int);
extern void fn_80056B08(void *, int);
extern int fn_8004B504(void *);
extern void *fn_8015371C(void);
extern void *fn_80153EB4(void *, int);
extern int fn_80090AD4(const char *, const char *);
extern char *strcpy(char *, const char *);
void fn_800C1090(char *self, int id, int flag)
{
    char *obj;
    void *o;
    char *n;
    char *s;

    obj = (char *)fn_8005631C(lbl_80557568, id);
    if (obj == 0) {
        OSReport(lbl_8046361D + 0x3b6, lbl_8046361D + 0x3de, 0xdc8, lbl_805553EC);
        return;
    }
    fn_8004BDB4(self + 0x24, *(void **)(obj + 0x3b8));
    *(float *)(self + 0x30) = fn_8004E634(obj);
    *(int *)(self + 0x34) = fn_8014D68C(*(void **)(obj + 0x10), 0);
    *(unsigned char *)(self + 0x38) = ((int (*)(void *))(*(void ***)obj)[0x134 / 4])(obj);
    ((void (*)(void *, int))(*(void ***)obj)[0x10c / 4])(obj, 1);
    *(float *)(self + 0x3c) = ((float (*)(void *))(*(void ***)obj)[0x9c / 4])(obj);
    ((void (*)(void *, float))(*(void ***)obj)[0x98 / 4])(obj, lbl_805594A4);
    if (((int (*)(void *))(*(void ***)obj)[0xa8 / 4])(obj) == 0) {
        ((void (*)(void *, int, float))(*(void ***)obj)[0xa4 / 4])(obj, 0, lbl_805594A4);
    }
    *(unsigned char *)(self + 0x81) = 1;
    if (fn_80056CB4(lbl_80557568, *(int *)(self + 0x20)) != 0) {
        *(unsigned char *)(self + 0x80) = 1;
    }
    fn_80056B08(lbl_80557568, *(int *)(self + 0x20));
    fn_8014D564(*(void **)(obj + 0x10), 0x6d, 1);
    fn_8014D614(*(void **)(obj + 0x10), 0, 1);
    *(unsigned char *)(self + 0x8a) = flag;
    o = (void *)fn_80153EB4(fn_8015371C(), fn_8004B504(obj));
    if (o != 0) {
        n = (char *)((void *(*)(void *, int))(*(void ***)o)[0x9c / 4])(o, 0);
        if (n != 0) {
            strcpy(self + 0x60, n);
            if (fn_80090AD4(lbl_8046361D + 0x3fc, ((char *(*)(void *, int))(*(void ***)o)[0x9c / 4])(o, 0)) != 0) {
                ((void (*)(void *, int, char *))(*(void ***)o)[0x98 / 4])(o, 0, lbl_8046361D + 0x3fc);
                ((void (*)(void *, int, char *))(*(void ***)o)[0x98 / 4])(o, 1, lbl_8046361D + 0x3fc);
            }
        }
    }
    if (((char *(*)(void *))(*(void ***)obj)[0x50 / 4])(obj) != 0) {
        strcpy(self + 0x40, ((char *(*)(void *))(*(void ***)obj)[0x50 / 4])(obj));
    }
}
