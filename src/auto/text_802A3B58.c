// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Entry { int unk0[9]; int unk24; int unk28; } Entry;

extern void *memcpy(void *, const void *, unsigned long);
extern char *fn_80059AB4(void);
extern void *fn_800733DC(int size, void *list);
extern void fn_8007347C(void *p, void *list);
extern __declspec(noreturn) void fn_803C7660(int a, int b, int c);
extern int fn_8008FBA8(void *p, void *x);
extern int fn_802A3CF0(void *p);
extern void dtor_8004B6C8(void *p, short flag);

#pragma cplusplus on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" int fn_802A3B58(int arg)
{
    char buf[0x2c];
    char *obj;
    char *list;
    void *p;
    int result;

    fn_802A3CF0(buf);
    if (arg > 0) {
        *(int *)(buf + 0x24) = arg;
        *(int *)(buf + 0x28) = arg;
    }
    obj = fn_80059AB4();
    list = obj + 0x164c;
    if (*(unsigned char *)(obj + 0x1680) == 0) {
        result = 0;
    } else {
        p = fn_800733DC(0x2c, list + 0x10);
        if (p != 0) {
            try {
                fn_802A3CF0(buf);
            } catch (...) {
                fn_8007347C(p, list + 0x10);
                fn_803C7660(0, 0, 0);
            }
        }
        if (p == 0) {
            result = 0;
        } else {
            memcpy(p, buf, 0x2c);
            result = fn_8008FBA8(list, p);
        }
    }
    dtor_8004B6C8(buf, 0);
    return result;
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus reset
