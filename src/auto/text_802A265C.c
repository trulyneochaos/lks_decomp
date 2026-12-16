// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_80557568;
extern char *lbl_80557800;
extern char lbl_80481C0F[];
void fn_801B2C7C(int, int, float);
void fn_8009945C(char *, float);
char *fn_8005FE94();
char *fn_8008B3B8();
char *fn_8014C77C();
char *fn_80059AB4();
char *fn_802A244C();
char *fn_800521D8();
char *fn_800520B8();
char *fn_800651A8();
char *fn_800FD5B0();
char *fn_80065094();
char *fn_800AEE70();
char *fn_800AFD70();
char *fn_8014CB54();
char *fn_80060068();
char *fn_80060154();
char *fn_80214C54();
char *fn_80060368();
char *fn_8014EAC8();
char *fn_8015371C();
char *fn_80153CD0();
char *fn_80099334();
char *fn_802A2498();
char *fn_8005E1C0();
int fn_8005E31C();
char *fn_8023A920();
char *fn_8023A980();
char *fn_8014C8B8();
char *fn_8014C988();
char *fn_800586E8();
char *fn_800A225C();
int fn_800A2254();
int fn_800A224C();
char *fn_80052DEC();
char *fn_802A2350();
int fn_802A23C8();
char *fn_802A2514();
char *fn_8008DBDC();
char *fn_801BB5A8();
char *fn_80181EBC();
char *fn_80181ECC();
char *fn_80065008();
char *fn_801AD9D0();
char *fn_801ADB88();
int fn_801AFC30();
char *fn_80166698();
char *fn_80169180();
char *fn_80169194();
char *fn_80169AA4();
char *fn_8017FA20();
char *fn_80180014();
char *fn_8017FE34();
void GXDrawDone(void);
#pragma cplusplus on
class Loader802A {
    int unk[2];
public:
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18();
    virtual char *load(const char *, int, int);
};
#pragma cplusplus on
#pragma optimize_for_size on
extern "C" int fn_802A265C(unsigned char *self)
{
    char *ctx = fn_8005FE94(0);
    char *loader = fn_8008B3B8();
    char *mgr = fn_8014C77C();
    char *item;
    switch (self[0x18]) {
    case 0:
        fn_801B2C7C(0, 0, 0.0f);
        *(int *)(self + 0x3c) = *(int *)(fn_80059AB4() + 0x84);
        *(int *)(fn_80059AB4() + 0x84) |= 0x130008;
        fn_802A244C(self);
        GXDrawDone();
        fn_800521D8(lbl_80557568);
        fn_800520B8(lbl_80557568);
        fn_800FD5B0(fn_800651A8() + 4);
        fn_80065094();
        fn_800AFD70(fn_800AEE70());
        fn_8014CB54(mgr, 1, 0);
        fn_80060068(ctx);
        fn_80060154(ctx);
        fn_80060368(ctx, fn_80214C54());
        fn_8014EAC8(lbl_80557800, ctx + 0xe220);
        fn_8015371C();
        fn_80153CD0();
        fn_8009945C(fn_80099334(), 12.0f);
        fn_802A2498(self);
        self[0x18]++;
        break;
    case 1:
        fn_8005E1C0(fn_80059AB4());
        self[0x18]++;
        break;
    case 2:
        if (!fn_8005E31C(fn_80059AB4())) {
            fn_8023A920();
            fn_8023A980();
            if (mgr) {
                fn_8014C8B8(mgr);
                fn_8014C988(mgr);
            }
            *(int *)(lbl_80557568 + 0x3c28) = 1;
            fn_800586E8(lbl_80557568);
            self[0x18] = 20;
        }
        break;
    case 20:
        item = ((Loader802A *)loader)->load(lbl_80481C0F + 0x3a, -1, 0x40);
        *(char **)(self + 0x38) = item;
        if (item) fn_800A225C(item);
        self[0x18]++;
        break;
    case 21:
        item = *(char **)(self + 0x38);
        if (item) {
            if (*(int *)(item + 0x80) == 3) {
                loader = lbl_80557568;
                ctx = (char *)fn_800A2254(item);
                fn_80052DEC(loader, fn_800A224C(*(char **)(self + 0x38)), (int)ctx, 0);
                *(int *)(*(char **)(self + 0x38) + 0x80) = 4;
                self[0x18] = 30;
            }
        } else {
            self[0x18] = 30;
        }
        break;
    case 30:
        item = ((Loader802A *)loader)->load(lbl_80481C0F + 0x5a, -1, 0x40);
        *(char **)(self + 0x38) = item;
        if (item) fn_800A225C(item);
        self[0x18]++;
        break;
    case 31:
        item = *(char **)(self + 0x38);
        if (item) {
            if (*(int *)(item + 0x80) == 3) {
                loader = lbl_80557568;
                ctx = (char *)fn_800A2254(item);
                fn_80052DEC(loader, fn_800A224C(*(char **)(self + 0x38)), (int)ctx, 1);
                *(int *)(*(char **)(self + 0x38) + 0x80) = 4;
                self[0x18] = 40;
            }
        } else {
            self[0x18] = 40;
        }
        break;
    case 40:
        fn_802A2350(self);
        self[0x18]++;
        break;
    case 41:
        if (fn_802A23C8(self)) self[0x18] = 100;
        break;
    case 100:
        fn_8009945C(fn_80099334(), 12.0f);
        *(int *)(fn_80059AB4() + 0x84) = *(int *)(self + 0x3c);
        fn_802A2514(self);
        fn_8008DBDC(1);
        fn_8014CB54(mgr, 1, 1);
        item = fn_801BB5A8();
        *(float *)(item + 0x434) = 1.0f;
        fn_80181EBC(ctx + 0x32030, 2);
        fn_80181ECC(ctx + 0x32030, 2, 0, 0);
        fn_80065008(fn_80059AB4() + 0x1fbc);
        fn_801AD9D0();
        fn_801ADB88(0, 0, 0, 0);
        self[0x18] = 101;
        break;
    case 101:
        if (fn_801AFC30()) {
            self = (unsigned char *)fn_80166698();
            fn_80169194(fn_80169180(), self);
            fn_80169AA4(fn_80169180());
            char *obj = fn_8017FA20();
            fn_80180014(obj);
            fn_8017FE34(obj, 0x834);
            return 1;
        }
        break;
    }
    return 2;
}
