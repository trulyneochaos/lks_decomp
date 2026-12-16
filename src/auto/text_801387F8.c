// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct TableEntry TableEntry;
struct TableEntry {
    void *field0;
    void *field4;
    void *field8;
    void *fieldC;
    unsigned char field10;
    unsigned char field11;
    char pad[2];
    short field14;
    short field16;
    char pad18[4];
};

typedef struct TableEntry2 TableEntry2;
struct TableEntry2 {
    void *field0;
    char pad4[0x10];
    unsigned char f10;
    unsigned char f11;
    char pad12[2];
    unsigned char f14;
    unsigned char f15;
    unsigned char f16;
    unsigned char f17;
};

typedef struct ObjData ObjData;
struct ObjData {
    char pad[0x48];
    int field48;
};

#pragma use_lmw_stmw on
extern char lbl_80557800[];
extern unsigned char lbl_805577D0;
extern int lbl_805577D4;
extern short lbl_8055AA38;
extern char lbl_80557568[];
extern TableEntry lbl_8049FF98[];
extern char lbl_804671BE[];
extern float lbl_8055A88C;
extern void *fn_8014A978(void);
extern void *fn_8014B214(void *table, int id);
extern void fn_8014A2C4(void);
extern int fn_8014994C(void *p);
extern short fn_80149978(void *p, int i);
extern void *fn_8014E8EC(void *table, int id);
extern unsigned char fn_8014D0B8(void);
extern void fn_8013802C(char *p, int v);
extern void *fn_8015371C(void);
extern void *fn_80153EB4(void *p, int id);
extern void fn_80150FE4(void *p, void *a);
extern void fn_8014F71C(void *p, void *a);
extern void fn_80152504(void *p, float a, float b);
extern void *fn_80056614(char *table, int id);
extern int fn_80090AD4(void *a, void *b);
extern void fn_80139B70(char *self, int i, char *a, char *b, char *c, char *d, char *e);
extern void *fn_80138E64(void);
extern void fn_8020EFF4(void *out, int id, int flag);
extern void fn_8020E99C(void *dst, void *src, int n);
int fn_801387F8(char *self, short arg2, short arg3, int arg4)
{
    void *entry;
    int i;
    void *slot;
    ObjData *obj;
    int bit;
    TableEntry *te;
    void *handles[3];
    char buf[0x48];

    entry = fn_8014B214(fn_8014A978(), arg3);
    if (entry != 0) {
        fn_8014A2C4();
        *(short *)(self + 0x4) = arg2;
        *(short *)(self + 0x6) = arg3;
        *(short *)(self + 0x8) = lbl_8055AA38;
        *(short *)(self + 0xa) = arg3;
        *(short *)(self + 0x41c) = arg3;
        for (i = 0; i < 3; i++)
            *(void **)(self + 0x238 + i * 4) = 0;
        *(unsigned char *)(self + 0x248) = 0;
        *(int *)(self + 0x3fc) = 0;
        *(int *)(self + 0x400) = 0;
        *(unsigned char *)(self + 0x24a) = 1;
        *(unsigned char *)(self + 0x249) = 0;
        if (arg4 != 0)
            *(unsigned char *)(self + 0x249) = 1;
        if (entry != 0) {
            if (fn_8014994C(entry) == 2)
                fn_80149978(entry, 0);
        }
        *(int *)(self + 0x414) = 2;
        i = 0;
        if (fn_8014E8EC(lbl_80557800, *(short *)(self + 0x6)) != 0)
            i = fn_8014D0B8();
        if (lbl_805577D0 != (unsigned char)i || lbl_805577D4 != arg3)
            fn_8013802C(self + 0x404, 3);
    }

    handles[0] = 0;
    handles[1] = 0;
    handles[2] = 0;
    handles[0] = fn_80153EB4(fn_8015371C(), arg2);
    handles[1] = fn_80153EB4(fn_8015371C(), arg3);
    for (i = 0; i < *(int *)(self + 0x414); i++) {
        if (handles[i] != 0) {
            void **v = (void **)handles[i];
            ((void (*)(void **, void *))(*(void ***)v)[0x30 / 4])(v, &buf[i * 0xc]);
        }
    }

    for (i = 0; i < *(int *)(self + 0x414); i++) {
        *(short *)(self + 0x230 + i * 2) = 0x64;
        *(int *)(self + 0x224 + i * 4) = -1;
        *(void **)(self + 0x238 + i * 4) = 0;
        if (i == 0) {
            *(void **)(self + 0x224) = 0;
            *(void **)(self + 0x238) = 0;
        } else {
            slot = fn_80056614(lbl_80557568, *(short *)(self + 0x4 + i * 2));
            if (slot == 0)
                goto next;
            {
                void **v = (void **)slot;
                obj = ((ObjData *(*)(void **))(*(void ***)v)[0x50 / 4])(v);
                if (obj == 0)
                    goto next;
                for (bit = 0; bit < 0x29; bit++) {
                    te = &lbl_8049FF98[bit];
                    if (te->field16 >= 0 && te->field16 == obj->field48 &&
                        fn_80090AD4(te->field0, (void *)i) == 0) {
                        *(TableEntry **)(self + 0x238 + i * 4) = te;
                        break;
                    }
                }
            }
            if (*(void **)(self + 0x238 + i * 4) == 0) {
                for (bit = 0; bit < 0x29; bit++) {
                    te = &lbl_8049FF98[bit];
                    if (te->field16 <= 0 && fn_80090AD4(te->field0, (void *)i) == 0) {
                        *(TableEntry **)(self + 0x238 + i * 4) = te;
                        break;
                    }
                }
            }
            if (*(void **)(self + 0x238 + i * 4) == 0)
                *(TableEntry **)(self + 0x238 + i * 4) = &lbl_8049FF98[0x3c0 / 0x18];
            te = *(TableEntry **)(self + 0x238 + i * 4);
            fn_80139B70(self, i, te->field4, te->field8, te->fieldC, 0, 0);
            te = *(TableEntry **)(self + 0x238 + i * 4);
            if (te->field10 == 0)
                *(unsigned char *)(self + 0x24a) = 0;
            if (te->field11 != 0) {
                fn_80150FE4(self + 0x14 + i * 0xb0, handles[0]);
                fn_8014F71C(self + 0x14 + i * 0xb0, &buf[i * 0xc]);
                fn_80152504(self + 0x14 + i * 0xb0, lbl_8055A88C, lbl_8055A88C);
                if (handles[i] != 0) {
                    void **v = (void **)handles[i];
                    ((void (*)(void **, void *, int))(*(void ***)v)[0x7c / 4])(v, *(void **)(*(char **)(self + 0x238 + i * 4) + 0xc), 0x11);
                }
                *(int *)(self + 0x224 + i * 4) = 0;
            } else {
                *(int *)(self + 0x224 + i * 4) = -1;
            }
        }
    next:;
    }

    *(int *)(self + 0xc) = 0;
    *(int *)(self + 0x418) = 0;
    *(unsigned char *)(self + 0x429) = 0;
    *(unsigned char *)(self + 0x42a) = 0;
    *(unsigned char *)(self + 0x42b) = 0;
    *(unsigned char *)(self + 0x428) = 0;
    entry = fn_80138E64();
    if (entry != 0) {
        fn_8020EFF4(&buf[0x0], *(short *)(self + 0x41c), 0);
        fn_8020E99C((char *)entry + 0xe68, &buf[0x0], 0);
    }
    return 1;
}
