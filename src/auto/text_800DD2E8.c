// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049B0F4[];
extern void fn_80090740();
extern void fn_800DD3AC();
extern void fn_800DD36C();
extern void __construct_array(void *mem, void *ctor, void *dtor, unsigned long size, unsigned long count);
typedef struct UnkEntry {
    unsigned short unk0;
    unsigned char unk2;
    unsigned char pad[0x2d];
} UnkEntry;

typedef struct UnkObj {
    char *vtable;
    char pad[0x1c];
    UnkEntry entries[2];
} UnkObj;

void *fn_800DD2E8(void *p)
{
    char *c;
    int i;

    fn_80090740(p);
    *(char **)p = lbl_8049B0F4;
    __construct_array((char *)p + 0x20, fn_800DD3AC, fn_800DD36C, 0x30, 2);
    c = (char *)p + 0x20;
    for (i = 0; i < 2; i++) {
        *(unsigned short *)(c + i * 0x30) = 0xffff;
        *(unsigned char *)(c + i * 0x30 + 2) = 0;
    }
    return p;
}

