// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern char lbl_8048869B[];
extern char lbl_804ADDB7[];
extern char lbl_804ADD9D[];
extern char lbl_804ADD8C[];
extern char lbl_804ADD54[];
extern char lbl_80498C6C[];
extern char lbl_80498C50[];
extern char lbl_80498C44[];
extern char lbl_80556A04_s[];
#define lbl_80556A04 (*(char **)&lbl_80556A04_s)
extern char lbl_80556A40_s[];
#define lbl_80556A40 (*(char **)&lbl_80556A40_s)
extern char lbl_80556A00_s[];
#define lbl_80556A00 (*(char **)&lbl_80556A00_s)
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int fn_80337004(void *);
extern int fn_802F84A8(void *);
extern int fn_802F925C(void *, int);
extern int fn_80336E58(void *, void *);
extern int fn_8007E194(void *);
extern void SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(void *, int, int);

static inline int IsValidAnmObjChr(void *p)
{
    u32 v = (u32)p;
    int a, b, c, d, e, f, g;

    a = 1;
    b = 1;
    c = 1;
    d = 1;
    e = 1;
    f = 1;
    g = 1;
    if ((v & 0xFF000000) == 0x80000000)
        return 1;
    if ((v & 0xFF800000) == 0x7F000000)
        a = 0;
    if (!a)
        return 0;
    if ((v & 0xFF800000) == 0x70000000)
        b = 0;
    if (!b)
        return 0;
    if ((v & 0xFF000000) == 0x40000000)
        c = 0;
    if (!c)
        return 0;
    if ((v & 0xFF800000) == 0x3F000000)
        d = 0;
    if (!d)
        return 0;
    if ((v & 0xFF800000) == 0x30000000)
        e = 0;
    if (!e)
        return 0;
    if ((v & 0x0003FFFF) == 0x2000)
        f = 0;
    if (!f)
        return 0;
    if (!f)
        return 0;
    if (!f)
        return 0;
    return 0;
}
