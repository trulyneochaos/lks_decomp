// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma push
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on

struct F1E5CObj {
    unsigned char unk_0[4];
    unsigned int unk_4;   /* 0x4 */
    unsigned char unk_8[4];
    int count;            /* 0xc */
    void *array;          /* 0x10 */
};

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void *fn_8007342C(unsigned int, void *);
extern void fn_8007351C(void *, void *);
extern void *__construct_new_array(void *, void *, void *, unsigned int, unsigned int);
extern void fn_803C7660(void *, void *, void *);
extern void fn_80332888(void *);
extern void fn_803327B0(void *, void *);
extern int fn_803310A4(void *);
extern int fn_803310A0(void *, int);
extern void fn_803309A8();
extern void fn_8033A734(void *, void *, unsigned short *, unsigned short *, int *, int *, int *, int *);
extern void fn_8033A570(void *, void *, unsigned short *, unsigned short *, int *, int *, int *, int *);
extern void GXInitTexObj(void *, void *, unsigned short, unsigned short, int, int, int, int);
extern void GXInitTexObjCI(void *, void *, unsigned short, unsigned short, int, int, int, int, unsigned int);
extern void GXInitTlutObj(void *, void *, unsigned short, unsigned short);
extern void fn_800F21D4(void *);
extern char lbl_804971D5[];
extern char lbl_804971AE[];
extern char lbl_8049BDB0[];
extern char lbl_8049BD90[];
extern char lbl_8049BE18[];
extern char lbl_8049BDFC[];
extern char lbl_8049BE48[];
extern char lbl_8049BE2C[];
extern char lbl_80555744, lbl_80555740, lbl_80555750, lbl_8055573C, lbl_80555738;

static char *entry_text(char **p)
{
    if (*p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049BDB0, 0x26, lbl_8049BD90, &lbl_80555744, &lbl_80555740);
    }
    if (*(int *)(*p + 0x14) != 0)
        return *p + *(int *)(*p + 0x14);
    return 0;
}

static void *entry_field(char **p)
{
    if (*p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049BDB0, 0x26, lbl_8049BD90, &lbl_80555744, &lbl_80555740);
    }
    if ((*(unsigned int *)(*p + 0x18) & 1) == 0)
        return 0;
    return (void *)1;
}

static void *entry_sp8(char **p)
{
    if (*p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049BE18, 0x2a, lbl_8049BDFC, &lbl_80555750, &lbl_8055573C);
    }
    if (*(int *)(*p + 0x10) != 0)
        return *p + *(int *)(*p + 0x10);
    return 0;
}

static int entry_spb(char **p)
{
    if (*p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049BE48, 0x2a, lbl_8049BE2C, &lbl_80555750, &lbl_80555738);
    }
    return *(unsigned short *)(*p + 0x1c);
}

static void *fn_keep_entry(char **s)
{
    entry_field(s);
    entry_text(s);
    entry_sp8(s);
    return (void *)(char *)entry_spb(s);
}

int fn_800F1E5C(struct F1E5CObj *self, unsigned int arg2, void *heap)
{
    struct F1E5CObj *e;
    void *arr;
    unsigned int local;
    int i, off;
    int count;
    unsigned char *base;
    void *image;
    int wrapS, wrapT, mip, fmt;
    unsigned short w, h;

    self->unk_4 = arg2;
    if ((arg2 & 0x1f) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804971D5, 0x3c, lbl_804971AE);
    }
    *(unsigned int *)((char *)self + 0x8) = arg2;
    fn_80332888((char *)self + 0x8);
    local = *(unsigned int *)((char *)self + 0x8);
    fn_803327B0((char *)self + 0x8, &local);
    count = fn_803310A4((char *)self + 0x8);
    self->count = count;
    arr = fn_8007342C(count * 0x34 + 0x10, heap);
    if (arr != 0) {
        arr = __construct_new_array(arr, (void *)fn_800F21D4, 0, 0x34, count);
    }
    fn_8007351C(arr, heap);
    fn_803C7660(0, 0, 0);
    self->array = arr;
    for (i = 0, off = 0; i < (unsigned)self->count; i++, off += 0x34) {
        *(void **)((char *)self->array + off) = (void *)fn_803310A0((char *)self + 0x8, i);
        if (*(void **)((char *)self->array + off) == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049BDB0, 0x26, lbl_8049BD90, &lbl_80555744, &lbl_80555740);
        }
        e = *(struct F1E5CObj **)((char *)self->array + off);
        if ((*(unsigned int *)((char *)e + 0x18) & 1) != 0) {
            base = (unsigned char *)self->array + off;
            if (*(void **)base == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049BDB0, 0x26, lbl_8049BD90, &lbl_80555744, &lbl_80555740);
            }
            if (*(int *)(*(char **)base + 0x14) != 0) {
                fn_803309A8(base + 8, *(char **)base + *(int *)(*(char **)base + 0x14));
            } else {
                fn_803309A8(base + 8, 0);
            }
            if (*(void **)((char *)self->array + off + 0x24) == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049BE18, 0x2a, lbl_8049BDFC, &lbl_80555750, &lbl_8055573C);
            }
            if (*(int *)(*(char **)((char *)self->array + off + 0x24) + 0x10) != 0) {
                image = *(char **)((char *)self->array + off + 0x24) + *(int *)(*(char **)((char *)self->array + off + 0x24) + 0x10);
            } else {
                image = 0;
            }
            if (*(void **)((char *)self->array + off + 0x24) == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049BE48, 0x2a, lbl_8049BE2C, &lbl_80555750, &lbl_80555738);
            }
            GXInitTlutObj(base + 0x28, image,
                          *(unsigned short *)(*(char **)((char *)self->array + off + 0x24) + 0x1c),
                          *(unsigned int *)(*(char **)((char *)self->array + off + 0x24) + 0x18));
        } else {
            fn_8033A570((char *)self->array + off, &image, &w, &h, &fmt, &wrapS, &wrapT, &mip);
            GXInitTexObj((char *)self->array + off + 4, image, w, h, wrapT, 0, 0, 0);
        }
    }
    return 1;
}
