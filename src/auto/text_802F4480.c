// Code of main that had no source file yet: decomp.wtf gave it this one.

static inline unsigned int fn_802F4480_unk(unsigned int id)
{
    unsigned int x;

    if ((x = (id & ~0xFFu) + 0x80000000) == 0) return 1;
    if ((x = (id & ~0x1FFu) + 0x7F000000) == 0) return 1;
    if ((x = (id & ~0x1Fu) + 0x70000000) == 0) return 1;
    if ((x = (id & ~0xFFu) + 0x40000000) == 0) return 1;
    if ((x = (id & ~0x1FFu) + 0x3F000000) == 0) return 1;
    if ((x = (id & ~0x1Fu) + 0x30000000) == 0) return 1;
    if ((x = (id & ~0x3FFFu) + 0x20000000) == 0) return 1;
    return 0;
}


extern char lbl_804AEA70[];
extern char lbl_804ADCDC[];
extern char lbl_804ADE89[];
extern char lbl_804ADE55[];
void fn_8045BE3C();
typedef void (*VirtFn)(void*);
void* fn_802F4480(void* p, unsigned int id, unsigned int a, unsigned int b)
{
    unsigned int tmp = (id & ~0xFFu) + 0x80000000;
    int f1 = 1, f2 = 1, f3 = 1, f4 = 1, f5 = 1, f6 = 1, f7 = 1, f8 = 1;

    *(unsigned int*)((char*)p + 4) = 0;
    *(char**)p = lbl_804AEA70;
    *(unsigned int*)((char*)p + 8) = id;

    if (tmp != 0) {
        f8 = ((id & ~0x1FFu) + 0x7F000000) == 0;
    }
    if (f8) {
        f7 = ((id & ~0x1Fu) + 0x70000000) == 0;
    }
    if (f7) {
        f6 = ((id & ~0xFFu) + 0x40000000) == 0;
    }
    if (f6) {
        f5 = ((id & ~0x1FFu) + 0x3F000000) == 0;
    }
    if (f5) {
        f4 = ((id & ~0x1Fu) + 0x30000000) == 0;
    }
    if (f4) {
        f3 = ((id & ~0x3FFFu) + 0x20000000) == 0;
    }
    if (f3) {
        fn_8045BE3C(lbl_804ADE89, 0x9c, lbl_804ADE55, id, 0);
    }

    *(void**)((char*)p) = lbl_804ADCDC;
    *(unsigned int*)((char*)p + 0xc) = 0;
    *(unsigned int*)((char*)p + 0x10) = b;
    *(unsigned int*)((char*)p + 0x14) = a;
    ((VirtFn)(*(char**)((char*)p) + 0x34))(p);
    return p;
}
