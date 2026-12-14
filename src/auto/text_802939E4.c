// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSInitMutex(void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void __construct_array(void *obj, void *ctor, void *dtor, int size, int count);
extern void fn_8027943C(void *);
extern int fn_80280390();
extern int __ct__Q54nw4r3snd6detail10StrmPlayer16StrmDataLoadTaskFv(void);
extern void dtor_80293BEC();
extern unsigned char lbl_80557B04;
extern char lbl_804E0A50, lbl_8047E4CC;
extern char lbl_804AA670[], lbl_804AA6F8[];
void *fn_802939E4(char *self)
{
    int zero = 0;
    char *p;

    fn_8027943C(self);
    *(void **)(self + 0) = lbl_804AA670;
    *(int *)(self + 0xd0) = zero;
    *(int *)(self + 0xd4) = zero;
    *(char **)(self + 0xd8) = lbl_804AA670 + 0x24;
    *(char *)(self + 0x11c) = zero;
    *(char *)(self + 0x11d) = zero;
    *(int *)(self + 0x174) = zero;
    *(int *)(self + 0x178) = zero;
    *(char *)(self + 0x17c) = zero;
    *(void **)(self + 0x170) = lbl_804AA6F8;
    *(int *)(self + 0x180) = zero;
    *(int *)(self + 0x184) = zero;
    *(int *)(self + 0x18c) = zero;
    *(int *)(self + 0x190) = zero;
    p = self + 0x194;
    *(char **)(self + 0x194) = p;
    *(char **)(self + 0x198) = p;
    *(int *)(self + 0x19c) = zero;
    __construct_array(self + 0x1a0, __ct__Q54nw4r3snd6detail10StrmPlayer16StrmDataLoadTaskFv, dtor_80293BEC, 0x34, 0x20);
    *(int *)(self + 0x824) = zero;
    if (lbl_80557B04 == 0) {
        OSInitMutex(&lbl_804E0A50);
        lbl_80557B04 = 1;
    }
    if (fn_80280390(self + 0x19c, self + 0x1a0, 0x680, 0x34) != 0x20) {
        Panic__Q24nw4r2dbFPCciPCce(&lbl_8047E4CC, 0x52, &lbl_8047E4CC + 0x13);
    }
    return self;
}
