// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSInitMutex(void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void __construct_array(void *obj, void *ctor, void *dtor, int size, int count);
extern void fn_8027943C(void *);
extern int __ct__Q54nw4r3snd6detail10StrmPlayer16StrmDataLoadTaskFv(void);
extern void dtor_80293BEC(void *);
extern unsigned char lbl_80557B04;
extern char lbl_804E0A50[], lbl_8047E4CC[];
extern char lbl_804AA670[], lbl_804AA6F8[];
extern unsigned CreateImpl__Q44nw4r3snd6detail8PoolImplFPvUlUl(void *, void *, int, int);
int __ct__Q44nw4r3snd6detail10StrmPlayerFv(char *self)
{
    int zero = 0;
    char *p;

    fn_8027943C(self);
    p = self + 0x194;
    *(int *)(self + 0x170) = (int)lbl_804AA6F8 + 0x2c;
    *(int *)(self + 0x174) = zero;
    *(int *)(self + 0x178) = zero;
    *(char *)(self + 0x17c) = zero;
    *(int *)(self + 0x180) = zero;
    *(int *)(self + 0x184) = zero;
    *(int *)(self + 0x18c) = zero;
    *(int *)(self + 0x190) = zero;
    *(int *)(self + 0x194) = (int)p;
    *(int *)(self + 0x198) = (int)p;
    *(int *)(self + 0x19c) = zero;
    __construct_array(self + 0x1a0, __ct__Q54nw4r3snd6detail10StrmPlayer16StrmDataLoadTaskFv, dtor_80293BEC, 0x34, 0x20);
    *(int *)(self + 0x824) = zero;
    if (lbl_80557B04 == 0) {
        OSInitMutex(lbl_804E0A50);
        lbl_80557B04 = 1;
    }
    if (CreateImpl__Q44nw4r3snd6detail8PoolImplFPvUlUl(self + 0x19c, self + 0x1a0, 0x680, 0x34) != 0x20) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047E4CC, 0x52, lbl_8047E4CC + 0x13);
    }
    return (int)self + 0;
}
