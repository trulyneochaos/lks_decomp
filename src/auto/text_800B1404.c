// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj Obj;
struct Obj {
    void **vtbl;
    char pad0[0x21c];
    unsigned int flags;
};

extern void fn_800EBCF0(unsigned char *);
extern void fn_802C5084(short);
void fn_800B1404(unsigned char *arg0)
{
    unsigned char *p;
    unsigned int i;
    void *obj;

    i = 0;
    p = arg0;
    do {
        obj = *(void **)(p + 0x76e4);
        if (obj != 0) {
            ((void (*)(void *))(*(void ***)obj)[0x7b / 4])(obj);
            if ((*(unsigned int *)((unsigned char *)obj + 0x220) & 2) != 0) {
                ((void (*)(void *))(*(void ***)obj)[0x48 / 4])(obj);
            }
            fn_802C5084((short)((int (*)(void *))(*(void ***)obj)[0x80 / 4])(obj));
            *(unsigned int *)((unsigned char *)obj + 0x220) &= 0xffffe37f;
        }
        i++;
        p += 4;
    } while (i < 0x40);

    i = 0;
    do {
        obj = *(void **)(arg0 + 0x76e4);
        if (obj != 0) {
            fn_800EBCF0((unsigned char *)obj + 0xc);
        }
        i++;
        arg0 += 4;
    } while (i < 0x40);
}
