// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on

struct F2288Obj {
    unsigned char unk_0[8];
    unsigned char unk_8[4];
    int count;      /* 0xc */
    void *array;    /* 0x10 */
};

typedef struct F2288Obj F2288Obj;

struct F2288Entry {
    unsigned char unk_0[0x10];
    int unk_10;
    unsigned char unk_14[4];
    unsigned int flags;  /* 0x18 */
};

typedef struct F2288Entry F2288Entry;

extern void *fn_8007342C(unsigned int, void *);
extern void fn_8007351C(void *, void *);
extern void *__construct_new_array(void *, void *, void *, unsigned int, unsigned int);
extern void fn_803C7660(void *, void *, void *);
extern int fn_80332350(void *);
extern int fn_803310A4(void *);
extern int fn_803310A0(void *, int);
extern void fn_8033A734(void *, void *, unsigned short *, unsigned short *, int *, int *, int *, int *);
extern void fn_8033A570(void *, void *, unsigned short *, unsigned short *, int *, int *, int *, int *);
extern void GXInitTexObj(void *, void *, unsigned short, unsigned short, int, int, int, int);
extern void GXInitTexObjCI(void *, void *, unsigned short, unsigned short, int, int, int, int, unsigned int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8049BDB0[];
extern char lbl_8049BD90[];
extern char lbl_80555744;
extern char lbl_80555740;
extern void fn_800F21D4(void *);
int fn_800F2288(F2288Obj *self, void *heap)
{
    F2288Entry **arr;
    int i, count;
    F2288Entry *e;
    void *image;
    int data, wrapS, wrapT, mip, fmt;
    unsigned short w, h;

    if (fn_80332350(&self->unk_8) == 0) {
        return 0;
    }
    count = fn_803310A4(&self->unk_8);
    self->count = count;
    arr = (F2288Entry **)fn_8007342C(count * 0x34 + 0x10, heap);
    if (arr != 0) {
        arr = (F2288Entry **)__construct_new_array(arr, (void *)fn_800F21D4, 0, 0x34, count);
    }
    fn_8007351C(arr, heap);
    fn_803C7660(0, 0, 0);
    self->array = arr;
    for (i = 0; i < self->count; i++) {
        arr[i * 13] = (F2288Entry *)fn_803310A0(&self->unk_8, i);
        if (arr[i * 13] == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049BDB0, 0x26, lbl_8049BD90, &lbl_80555744, &lbl_80555740);
        }
        e = arr[i * 13];
        if (e->flags & 1) {
            fn_8033A734(e, &image, &w, &h, &fmt, &wrapS, &wrapT, &mip);
            GXInitTexObjCI((unsigned char *)e + 4, image, w, h, wrapT, 0, 0, 0, 0);
        } else {
            fn_8033A570(e, &image, &w, &h, &fmt, &wrapS, &wrapT, &mip);
            GXInitTexObj((unsigned char *)e + 4, image, w, h, wrapT, 0, 0, 0);
        }
    }
    return 1;
}
