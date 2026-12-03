// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Entry { int unk0[9]; int unk24; int unk28; } Entry;

extern void *memcpy(void *, const void *, unsigned long);
extern char *fn_80059AB4(void);
extern void *fn_800733DC(int size, void *list);
extern void fn_8007347C(void *p, void *list);
extern void fn_803C7660(int a, int b, int c);
extern int fn_8008FBA8(void *p, void *x);
extern int fn_802A3CF0(void *p);
extern void dtor_8004B6C8(void *p, short flag);

int fn_802A3B58(int arg)
{
    Entry buf;
    char *obj;
    char *list;
    void *node;
    int result;

    fn_802A3CF0(&buf);
    if (arg > 0) {
        buf.unk24 = arg;
        buf.unk28 = arg;
    }
    obj = fn_80059AB4();
    list = obj + 0x164c;
    if (*(unsigned char *)(obj + 0x1680) == 0) {
        result = 0;
    } else {
        node = fn_800733DC(0x2c, list + 0x10);
        if (node == 0) {
            fn_802A3CF0(&buf);
        } else {
            fn_8007347C(node, list + 0x10);
        }
        if (node == 0) {
            result = 0;
        } else {
            fn_803C7660(0, 0, 0);
            memcpy(node, &buf, 0x2c);
            result = fn_8008FBA8(list, node);
        }
    }
    dtor_8004B6C8(&buf, 0);
    return result;
}
