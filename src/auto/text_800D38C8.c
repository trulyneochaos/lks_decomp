// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Node2 {
    int unk0;
    int unk4;
    int unk8;
    int unkc;
    void *unk10;
} Node2;

typedef struct Base {
    void *vt;
    int unk4;
    int unk8;
    int unkc;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    char flag;
    int unk38;
    int unk3c;
} Base;

typedef struct Base2 {
    int vt;
    int unk4;
    int unk8;
    int unkc;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    char flag;
    int unk38;
    int unk3c;
    int node0;
    int node4;
    int node8;
    int nodec;
    int node10;
} Base2;

typedef struct Derived {
    Base base;
    Node2 node;
} Derived;

void *fn_800D388C(void **p);
int fn_80059AB4();
void *fn_800733DC(int size, void *p);
void fn_8007347C(void *p, void *q);
void fn_803C7660(int a, int b, int c);
void *memcpy(void *dst, void *src, int n);
int fn_8008FBA8(void *p, void *x);
void fn_800906B4(void *p, int x);
void *dtor_8004B6C8(void *p, int x);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_800D38C8(int param_1)
{
    void *volatile self;
    Node2 *item;
    Node2 *tmp;
    int mgr;
    int result;

    fn_800D388C((void **)&self);
    ((Derived *)self)->base.flag = 1;
    ((Derived *)self)->base.unk38 = param_1;
    mgr = fn_80059AB4();
    if (*(unsigned char *)(mgr + 0x1648) == 0) {
        result = 0;
    } else {
        item = fn_800733DC(0x28, (void *)(mgr + 0x1624));
        if (item == 0) {
            result = 0;
        } else {
            fn_800D388C((void **)&tmp);
            memcpy(item, &tmp, 0x28);
            result = fn_8008FBA8((void *)(mgr + 0x1614), item);
        }
    }
    mgr = fn_80059AB4();
    fn_800906B4((void *)(mgr + 0x1614), result);
    dtor_8004B6C8((void *)&self, 0);
}
