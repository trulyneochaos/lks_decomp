// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char *fn_800651A8(void);
extern int fn_800733DC(unsigned long, void *);
extern void fn_8007347C(void *, void *);
extern void *fn_8008CE08(void *);
extern void *fn_8008CEB8(void *);
extern void fn_8008CE54(char *, const char *);
extern void fn_803C7660(int, int, int);
extern int fn_80073194(void *);
extern int fn_80073208(void *);
extern int fn_8009B3D8(char *, void *);
extern void OSReport(const char *, ...);
extern char lbl_80465786[];
extern char lbl_8049C278[];
int fn_800FF068(char *self, int a, char *str)
{
    char *heap = fn_800651A8() + 0xa4;
    void *obj = (void *)fn_800733DC(0x6c, heap);
    if (obj != 0) {
        fn_8008CE08(heap + 0x1c);
    }
    fn_8007347C(obj, heap);
    fn_803C7660(0, 0, 0);
    if (obj == 0) {
        OSReport(lbl_80465786 + 0x47);
        return 0;
    }
    if (((int (*)(void *, char *, char *, int))(*((int *)obj)))(obj, str, heap, 0x34800) == 0) {
        int x = fn_80073194(heap);
        int y = fn_80073208(heap);
        OSReport(lbl_80465786 + 0x5f, y, x);
        ((void (*)(char *, void *))(*((int *)heap + 0x14)))(heap, obj);
        return 0;
    }
    *((int *)obj + 0x15) = (int)a;
    fn_8008CE54(obj, (const char *)fn_8008CEB8(str));
    if (fn_8009B3D8((char *)self + 0x20, obj) == 0) {
        ((void (*)(void *, void *, void *))(*((int *)obj + 0x20)))(obj, heap, obj);
        ((void (*)(char *, void *, char *))(*((int *)heap + 0x14)))(heap, obj, heap);
        OSReport(lbl_80465786 + 0x70, lbl_8049C278);
        return 0;
    }
    return 1;
}
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
