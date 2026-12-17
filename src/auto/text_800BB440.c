// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void *lbl_80557568;
extern char lbl_8046361D[];
extern float lbl_80559490;
extern float lbl_80559498;
extern int lbl_80499B08[];
extern void OSReport(const char *, ...);
extern void *fn_800AEE70(void);
extern void *fn_8005631C(void *, int);
extern void fn_80056B08(void *, int);
extern void fn_800BB214(char *);
extern void fn_8004C018(void);
extern void fn_80059AB4(void);
extern int fn_800E4068(void);
extern void fn_8004F63C(void *, int);
extern int fn_80050844(void *, int);
extern void fn_80050988(void *, int, int, int);
extern void fn_800BA488(void *);
extern int fn_800BB9E8(char *, void *);
extern void dtor_8004B6C8(void *, int);
extern int fn_800504DC(void *);
extern int fn_8014D0B8(void *);
extern int fn_8014ECBC(unsigned char);
extern int fn_8004EAB8(void *, char *);
extern int fn_8014D074(void *);
extern int fn_8004B504(void *);
extern void fn_802C4DC8(void *, int, int, int, int);
extern int fn_80050F40(void *);
extern int fn_80050F94(void *);
extern int fn_800B48F0(void *);
extern int fn_800B4A88(void);
extern int fn_80058338(void *);
extern int fn_80058278(void *);
extern void fn_80051024(void *, int);
extern void fn_800B3558(void *);
extern void fn_800B4F74(void *, int, int);
extern void fn_8014D564(void *, int, int);
extern char *fn_8005FE94(int);
extern int fn_80181F60(void *, int);
extern void fn_80181F4C(void *, int, int);
extern void fn_800BBAB4(char *);
extern void fn_802A1CCC(void *, float);
#pragma cplusplus on
class VObjBB440 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(char *, int);
    virtual void vf15(char *, int, int);
    virtual void vf16(char *, int, int);
    virtual void vf17();
    virtual void vf18();
    virtual int vf19(int);
    virtual void vf20();
    virtual void vf21();
};
extern "C" int fn_800BB440(char *self, char *arg1)
{
    void *obj;
    void *o2;
    VObjBB440 *obj3;
    int v;
    int flag;
    int id;
    int r;
    char buf[0x28];

    if (*(unsigned char *)(self + 0x24) != 0)
        return 1;
    obj = fn_800AEE70();
    o2 = fn_8005631C(lbl_80557568, 1);
    obj3 = (VObjBB440 *)fn_8005631C(lbl_80557568, *(int *)(self + 0x20));
    if (obj3 == 0) {
        OSReport(lbl_8046361D + 0xb5, *(int *)(self + 0x20));
        return 1;
    }
    if (o2 == 0) {
        OSReport(lbl_8046361D + 0xbf);
        return 1;
    }
    fn_8004C018();
    fn_80059AB4();
    if (fn_800E4068() == 0)
        return 1;
    switch (*(unsigned char *)(self + 0x18)) {
    case 0:
        fn_80056B08(lbl_80557568, *(int *)(self + 0x20));
        fn_800BB214(self);
        obj3->vf14(lbl_8046361D + 0xc6, 0x11);
        fn_8004F63C(obj3, 0);
        if (fn_80050844(obj3, 3) != 0)
            fn_80050988(obj3, 3, 1, 1);
        else
            OSReport(lbl_8046361D + 0xcb, *(int *)(self + 0x20));
        fn_800BA488(buf);
        *(int *)(buf + 0x08) = *(int *)(self + 0x20);
        *(float *)(buf + 0x0c) = lbl_80559490;
        *(int *)(buf + 0x14) = 1;
        (*(void (**)(char *))(*(char **)self + 0x1c))(self);
        *(int *)(self + 0x1c) = fn_800BB9E8(self, buf);
        dtor_8004B6C8(buf, 0);
        *(unsigned char *)(self + 0x18) = 2;
        break;
    case 1:
        if ((*(int (**)(char *, int))(*(char **)arg1 + 0x0c))(arg1, *(int *)(self + 0x1c)) == 0)
            break;
        *(unsigned char *)(self + 0x18) = 3;
        v = fn_800504DC(obj3);
        if (v == 0) {
            *(unsigned char *)(self + 0x27) = 0;
            if (fn_8014ECBC(fn_8014D0B8(*(void **)((char *)obj3 + 0x10))) == 0) {
                *(int *)(self + 0x30) = lbl_80499B08[0];
            } else if (fn_8004EAB8(obj3, lbl_8046361D + 0xf7) != 0) {
                *(int *)(self + 0x30) = lbl_80499B08[1];
            } else if (fn_8004EAB8(obj3, lbl_8046361D + 0xfa) != 0) {
                *(int *)(self + 0x30) = lbl_80499B08[2];
            } else {
                *(int *)(self + 0x30) = lbl_80499B08[0];
            }
            (*(void (**)(VObjBB440 *, char *, int))(*(char **)obj3 + 0x38))(obj3, (char *)*(int *)(self + 0x30), 0x10);
        } else {
            v = fn_8014D074(*(void **)((char *)obj3 + 0x10));
            fn_802C4DC8(obj3, 0, fn_8004B504(obj3), v, -1);
            *(int *)(self + 0x30) = lbl_80499B08[3];
            if (*(unsigned char *)(self + 0x26) != 0) {
                if (fn_80050F40(obj3) != 0)
                    *(int *)(self + 0x2c) = 2;
                else
                    *(int *)(self + 0x2c) = 1;
            }
            if (fn_8004EAB8(obj3, lbl_8046361D + 0x103) == 0)
                (*(void (**)(VObjBB440 *))((*(char **)obj3) + 0x4c))(obj3);
            *(int *)(self + 0x30) = lbl_80499B08[0];
            *(unsigned char *)(self + 0x27) = 1;
            (*(void (**)(VObjBB440 *, char *, int))(*(char **)obj3 + 0x38))(obj3, (char *)*(int *)(self + 0x30), 0x10);
        }
        fn_802A1CCC(self + 0x34, lbl_80559498);
        break;
    case 2:
        if ((*(int (**)(VObjBB440 *, int))((*(char **)obj3) + 0x40))(obj3, *(int *)(self + 0x30)) == 0
            && (*(int (**)(char *, int))(*(char **)(self + 0x34) + 0x14))(self + 0x34, 0) == 1) {
            flag = *(unsigned char *)(self + 0x27);
            *(unsigned char *)(self + 0x28) = 1;
            if (flag != 0) {
                if (*(unsigned char *)(self + 0x26) != 0) {
                    if (fn_80050F40(obj3) == 0) {
                        if (fn_80050F94(obj3) == 0) {
                            r = fn_800B48F0(obj);
                            if (fn_800B4A88() > r)
                                fn_80058338(lbl_80557568);
                            else
                                fn_80058278(lbl_80557568);
                        }
                    }
                }
                fn_80051024(obj3, 1);
                fn_800B3558(obj);
                fn_800B4F74(obj, *(int *)(self + 0x20), -1);
                id = fn_8014D0B8(*(void **)((char *)obj3 + 0x10));
                if (id == 0x1b || id == 0x1d || id == 0x26) {
                    fn_8014D564(*(void **)((char *)obj3 + 0x10), 0x69, 1);
                }
                if (id == 0x1b) {
                    if (fn_80181F60(fn_8005FE94(0) + 0x32030, 0xe0) == 0)
                        fn_80181F4C(fn_8005FE94(0) + 0x32030, 0xe0, 1);
                } else if (id == 0x26) {
                    if (fn_80181F60(fn_8005FE94(0) + 0x32030, 0xe1) == 0)
                        fn_80181F4C(fn_8005FE94(0) + 0x32030, 0xe1, 1);
                }
            }
            fn_800BBAB4(self);
            return 1;
        }
        break;
    }
    return 1;
}
#pragma cplusplus reset
