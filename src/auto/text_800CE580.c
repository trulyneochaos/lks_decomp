// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char* fn_80059AB4(void);
extern void fn_80090110(void* list, void* fn, void* arg);
extern void fn_800CE52C(void* p);
extern int fn_803C7660(int, int, int);
extern void* memcpy(void* dst, const void* src, unsigned long n);
extern void* fn_800733DC(unsigned long size, void* desc);
extern void fn_8007347C(void* p, void* desc);
extern int fn_8008FBA8(void* a, void* b);
extern void dtor_800CE6B4(void* p, int flag);
extern void fn_800CE970(void* a, int b);
extern void* lbl_80557584;
extern char lbl_8046361D[];
typedef struct {
    char pad[0x38];
} Rec;
int fn_800CE580(void* self)
{
    char buf[0x38];
    unsigned char* obj;
    void* p;
    int ret;
    char* base;
    int flag;

    flag = 0;
    base = fn_80059AB4();
    fn_80090110(base + 0x164c, (void*)fn_800CE970, &flag);
    if (flag != 0) {
        OSReport(lbl_8046361D + 0xb26, self);
        return 0;
    }

    fn_800CE52C(buf);
    *(void**)(buf + 0x2c) = self;

    base = fn_80059AB4();
    obj = (unsigned char*)(base + 0x164c);
    if (*((unsigned char*)base + 0x1680) == 0) {
        p = 0;
    } else {
        p = (void*)fn_800733DC(0x38, obj + 0x10);
        if (p == 0) {
            fn_800CE52C(buf);
            fn_8007347C(p, obj + 0x10);
            fn_803C7660(0, 0, 0);
        } else {
            memcpy(p, buf, 0x38);
            ret = fn_8008FBA8(obj, p);
            goto done;
        }
        ret = 0;
    }
done:
    dtor_800CE6B4(buf, -1);
    return ret;
}
