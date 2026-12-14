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
void fn_8045BE3C(const char *, int, const char *, ...);
typedef void (*VirtFn)(void*);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void* fn_802F4480(void* p, unsigned int id, unsigned int a, unsigned int b)
{
    int valid;

    *(unsigned int*)((char*)p + 4) = 0;
    *(char**)p = lbl_804AEA70;
    *(unsigned int*)((char*)p + 8) = id;

    valid = (id & 0xff000000u) == 0x80000000u || (id & 0xff800000u) == 0x81000000u;
    valid = valid || (id & 0xf8000000u) == 0x90000000u;
    valid = valid || (id & 0xff000000u) == 0xc0000000u;
    valid = valid || (id & 0xff800000u) == 0xc1000000u;
    valid = valid || (id & 0xf8000000u) == 0xd0000000u;
    valid = valid || (id & 0xffffc000u) == 0xe0000000u;
    if (!valid) {
        fn_8045BE3C(lbl_804ADE89, 0x9c, lbl_804ADE55, id);
    }

    *(unsigned int*)((char*)p + 0xc) = 0;
    *(void**)p = lbl_804ADCDC;
    *(unsigned int*)((char*)p + 0x10) = b;
    *(unsigned int*)((char*)p + 0x14) = a;
    (*(VirtFn*)(*(char**)((char*)p) + 0x34))(p);
    return p;
}
