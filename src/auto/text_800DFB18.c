// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned char pad0[0x28];
    void* ptr;
    unsigned char pad2;
    unsigned char flag;
    unsigned char pad4[6];
    char text[0x10];
    char name[0x20];
} BufDFB18;

typedef struct {
    char buf[0x90];
} SDFB18;


void fn_800DFAAC(void* p);
void* strcpy(char* dst, const char* src);
void fn_8004BDB4(void* a, const void* b);
char* fn_80059AB4(void);
void* fn_800733DC(int size, void* obj);
void fn_8007347C(void* arg, void* obj);
void fn_803C7660(int a, int b, int c);
void* memcpy(void* dst, const void* src, unsigned long n);
void fn_8008FBA8(void* a, void* b);
void dtor_800DFC1C(void* p, short deleting);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_800DFB18(int a, int* src)
{
    char buf[0xa0];
    char* obj;
    char* arg;
    void* p;

    fn_800DFAAC(&buf[0x2c]);
    *(int*)(buf + 0x18) = src[0];
    *(int*)(buf + 0x1c) = src[1];
    *(int*)(buf + 0x20) = src[2];
    strcpy(buf + 0x4c, (char*)src);
    fn_8004BDB4(buf + 0x78, buf + 0x18);
    buf[0x44] = 1;
    obj = fn_80059AB4() + 0x164c;
    if (*(unsigned char*)(obj + 0x34) != 0) {
        arg = obj + 0x10;
        if ((p = fn_800733DC(0x5c, arg)) != 0) {
            *(char**)(buf + 0x28) = buf + 0x2c;
            fn_800DFAAC(&buf[0x2c]);
        }
        fn_8007347C(p, arg);
        fn_803C7660(0, 0, 0);
        if (p != 0) {
            memcpy(p, buf + 0x2c, 0x5c);
            fn_8008FBA8(obj, p);
        }
    }
    dtor_800DFC1C(&buf[0x2c], -1);
}
