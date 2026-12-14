// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Buf {
    char pad[0x20];
    char obj[0x58];
} Buf;

extern char *fn_80059AB4(void);
extern int fn_8008FEC8(char *list, int id);
extern void fn_800D28C0(void *object, void *entry);
extern void fn_800D2824(char *p);
extern void *fn_800733DC(unsigned long size, void *desc);
extern void fn_8007347C(void *p, void *desc);
extern void fn_803C7660(int a, int b, int c);
extern void *memcpy(void *dst, const void *src, unsigned long n);
extern void fn_8008FBA8(void *a, void *b);
extern void dtor_800D29DC(void *p, short flag);
#pragma use_lmw_stmw on
void fn_800D28E4(char *arg)
{
    char buf[0x58];
    char *list;
    char *entry;

    list = fn_80059AB4() + 0x1614;
    if (fn_8008FEC8(list, 0x7c) != 0) {
        fn_800D28C0(list, arg);
    } else {
        fn_800D2824(buf + 0x20);
        fn_800D28C0(buf + 0x20, arg);
        list = fn_80059AB4() + 0x1614;
        if (*(unsigned char *)(list + 0x34) != 0) {
            entry = fn_800733DC(0x58, list + 0x10);
            if (entry == 0) {
                fn_800D2824(buf + 0x20);
                fn_8007347C(entry, list + 0x10);
                fn_803C7660(0, 0, 0);
            }
            if (entry != 0) {
                memcpy(entry, buf + 0x20, 0x58);
                fn_8008FBA8(list, entry);
            }
        }
    }
    dtor_800D29DC(buf + 0x20, -1);
}
#pragma use_lmw_stmw reset
