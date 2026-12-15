// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern short lbl_8055AA38;
extern char lbl_80467527[];
extern int fn_801336B4(void *, int *);
extern int fn_8013389C(void *, void *, void *);
extern void *fn_8015371C(void);
extern void *fn_80153EB4(void *, int);
extern int fn_8004BDB4(void *, void *);
extern void fn_80150FE4(void *, void *);
extern int fn_80147BC8(void *, short, void *, short, void *);
extern float fn_8014F71C(void *, void *);
extern void fn_8015141C(void *, int, int);
extern void *fn_8014F704(void *);
extern void fn_80151B38(void *, const char *, ...);

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80148104(char *self, int arg)
{
    short id;
    short other;
    int result;
    int i;
    char *p;
    void *obj;
    void *handle;
    int local[16];

    *(int *)(self + 0x19c) = 0;
    *(int *)(self + 0x198) = 0;
    local[0] = arg;
    *(int *)(self + 0x1a0) = 0;
    id = fn_801336B4(self, &local[0]);
    fn_8013389C(self, &local[1], &local[0]);
    handle = fn_80153EB4(fn_8015371C(), id);
    *(void **)(self + 0x1a0) = handle;
    fn_80150FE4(self + 0x18, *(void **)(self + 0x10));
    fn_80150FE4(self + 0xc8, *(void **)(self + 0x1a0));

    obj = *(void **)(self + 0x10);
    result = ((int (*)(void *))(*(void ***)obj)[4])(obj);
    ((void (*)(void *, void *))(*(void ***)*(void **)(self + 0x10))[0xc])(*(void **)(self + 0x10), &local[6]);
    if (*(void **)(self + 0x1a0) != 0) {
        ((void (*)(void *, void *))(*(void ***)*(void **)(self + 0x1a0))[0xc])(*(void **)(self + 0x1a0), &local[9]);
        other = ((int (*)(void *))(*(void ***)*(void **)(self + 0x1a0))[4])(*(void **)(self + 0x1a0));
    } else {
        ((void (*)(void *, void *))(*(void ***)*(void **)(self + 0x10))[0xc])(*(void **)(self + 0x10), &local[9]);
        other = lbl_8055AA38;
    }
    fn_8004BDB4(self + 0x178, &local[6]);
    fn_8004BDB4(self + 0x184, &local[9]);
    if (fn_80147BC8(&local[1], (short)result, self + 0x178, other, self + 0x184) == 0) {
        *(int *)(self + 0x19c) = 2;
        *(int *)(self + 0x198) = 2;
        return 0;
    }
    for (i = 0; i < 2; i++) {
        p = self + i * 0xb0;
        *(float *)(self + 0x190 + i * 4) = fn_8014F71C(p + 0x18, self + 0x178 + i * 0xc);
        fn_8015141C(p + 0x18, 1, 0);
        fn_8014F704(p + 0x18);
        fn_80151B38(p + 0x18, self + 0x178 + i * 0xc, lbl_80467527 + 0x8b);
    }
    return 0;
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus on
class VObj80148104 {
public:
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual int v14();
};
