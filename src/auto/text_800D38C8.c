// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_800D388C(void **p);
int fn_80059AB4();
void *fn_800733DC(int size, void *p);
void fn_8007347C(void *p, void *q);
void fn_803C7660(int a, int b, int c);
void *memcpy(void *dst, void *src, int n);
int fn_8008FBA8(void *p, void *x);
void fn_800906B4(void *p, int x);
void dtor_8004B6C8(void *p, int x);
void fn_800D38C8(int param_1)
{
    void *local_20[2];
    void *unk1c;
    void *unk18;
    void *unk14;
    void *unk10;
    int unk8;
    void *unk4;
    char flag;
    void *dest;
    int list;
    int result;
    int i;

    fn_800D388C(local_20);
    flag = 1;
    unk8 = param_1;
    i = fn_80059AB4();
    if (*(unsigned char *)(i + 0x1648) == 0) {
        result = 0;
    } else {
        dest = fn_800733DC(0x28, (void *)(i + 0x1624));
        if (dest == 0) {
            result = 0;
        } else {
            unk1c = local_20;
            fn_800D388C(local_20);
            memcpy(dest, local_20, 0x28);
            result = fn_8008FBA8((void *)(i + 0x1614), dest);
        }
    }
    i = fn_80059AB4();
    fn_800906B4((void *)(i + 0x1614), result);
    dtor_8004B6C8(local_20, 0);
}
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
void dtor_8004B6C8(void *p, int x);
