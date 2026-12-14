// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;

extern void fn_8006DC50(void* p, unsigned long v);
extern int fn_8006DD84(void* p);
extern void fn_8006DB10(void* p);
extern void fn_8006DFE8(void* p);

static int step(void* p)
{
    if (fn_8006E028(p) == 0) return 1;
    fn_8006DC50(p, 0x4000);
    if (fn_8006DD84(p) == 0) return 1;
    fn_8006DB10(p);
    if (*(u32*)((u8*)p + 0xe8) == 0) return 1;
    fn_8006DFE8(p);
    *(u32*)((u8*)p + 0x90) = 0;
    return 0;
}

typedef unsigned char u8;
typedef unsigned int u32;
extern int DVDGetDriveStatus(void);
extern int fn_8006E028(void* p);
extern void fn_8006DC50(void* p, unsigned long v);
extern int fn_8006DD84(void* p);
extern void fn_8006DB10(void* p);
extern void fn_8006DFE8(void* p);
#pragma use_lmw_stmw on
void fn_8006E268(u8* self)
{
    int i;
    u8* p;
    int reset;
    u32 unused;

    DVDGetDriveStatus();
    if (*(u8*)self != 0) {
        reset = 1;
        for (i = 0, unused = 0, p = *(u8**)(self + 4); i < 32; i++, p += 0xec) {
            if (fn_8006E028(p) != 0) {
                reset = 0;
                fn_8006DC50(p, 0x4000);
                if (fn_8006DD84(p) != 0) {
                    fn_8006DB10(p);
                    if (*(u32*)(p + 0xe8) != 0) {
                        fn_8006DFE8(p);
                        *(u32*)(p + 0x90) = 0;
                    }
                }
            }
        }
        if (reset != 0) goto done;
    }
    for (i = 0, p = *(u8**)(self + 4); i < 32; i++, p += 0xec) {
        if (fn_8006E028(p) != 0) {
            fn_8006DC50(p, 0x4000);
            if (fn_8006DD84(p) != 0) {
                fn_8006DB10(p);
                if (*(u32*)(p + 0xe8) != 0) {
                    fn_8006DFE8(p);
                    *(u32*)(p + 0x90) = 0;
                }
            }
        }
    }
done:
    ;
}
