// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Buf {
    char pad[0x20];
    char obj[0x58];
} Buf;

#pragma use_lmw_stmw on

extern char *fn_80059AB4(void);
extern int fn_8008FEC8(char *list, int id);
extern void fn_800D28C0(void *object, void *entry);
extern void fn_800D2824(char *p);
extern void *fn_800733DC(unsigned long size, void *desc);
extern void fn_8007347C(void *p, void *desc);
extern void fn_803C7660(int a, int b, int c);
extern void *memcpy(void *dst, const void *src, unsigned long n);
extern void fn_8008FBA8(void *a, void *b);
extern void *dtor_800D29DC(void *p, int flag);
#pragma optsav reset
#pragma optimize_for_size off
void fn_800D28E4(char *arg)
{
    int i;
    Buf buf;
    char *list;
    char *entry;

    list = fn_80059AB4() + 0x1614;
    if (fn_8008FEC8(list, 0x7c) != 0) {
        fn_800D28C0(list, arg);
    } else {
        fn_800D2824(buf.obj);
        fn_800D28C0(buf.obj, arg);
        list = fn_80059AB4() + 0x1614;
        if (*(unsigned char *)(list + 0x34) != 0) {
            entry = fn_800733DC(0x58, list + 0x10);
            if (entry == 0) {
                fn_800D2824(buf.obj);
                fn_8007347C(entry, list + 0x10);
                fn_803C7660(0, 0, 0);
            }
            if (entry != 0) {
                memcpy(entry, buf.obj, 0x58);
                fn_8008FBA8(list, entry);
            }
        }
    }
    dtor_800D29DC(buf.obj, -1);
}
