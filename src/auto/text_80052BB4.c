// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80557568[];
extern char lbl_8045C666[];
extern void OSReport(const char *, ...);
extern int fn_80052AA4(const int *entry);
extern float fn_80052B98(const void *value);
extern void *fn_8005631C(void *manager, int id);
extern void fn_8005069C(void *self, int index, int value);
extern void fn_8014D564(void *object, int a, int b);
int fn_80052BB4(int self, int args)
{
    float vec[3];
    void *obj;
    int n;
    int i;
    int v;

    obj = fn_8005631C(lbl_80557568, fn_80052AA4((int *)args));
    if (obj == 0) {
        OSReport(lbl_8045C666 + 0xb7);
        return 0;
    }
    vec[0] = fn_80052B98((void *)(args + 8));
    if (*(int *)(args + 8) == 2) {
        vec[0] = (float)fn_80052AA4((int *)(args + 8));
    }
    vec[1] = fn_80052B98((void *)(args + 0x10));
    if (*(int *)(args + 0x10) == 2) {
        vec[1] = (float)fn_80052AA4((int *)(args + 0x10));
    }
    vec[2] = fn_80052B98((void *)(args + 0x18));
    if (*(int *)(args + 0x18) == 2) {
        vec[2] = (float)fn_80052AA4((int *)(args + 0x18));
    }
    (*(void (**)(void *, float *))(*(char **)obj + 0x14))(obj, vec);
    n = fn_80052AA4((int *)(args + 0x20));
    fn_8005069C(obj, 0, n);
    fn_8005069C(obj, 1, 0);
    if (n > 0) {
        fn_8014D564(*(void **)((char *)obj + 0x10), 1, 1);
    }
    return 1;
}
