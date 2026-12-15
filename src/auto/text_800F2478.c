// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on

struct F2478Obj {
    unsigned char unk_0[8];
    unsigned char unk_8[0xc];
    int count;      /* 0x14 */
    void *unk_18;
};

struct F2478Entry {
    unsigned char unk_0[0x10];
};

struct F2478TlutObj {
    unsigned char unk_0[0x18];
    int unk_18;
    unsigned short unk_1c;
};

struct F2478Sprites {
    unsigned char unk_0[0x10];
};

typedef struct F2478Obj F2478Obj;
typedef struct F2478Entry F2478Entry;
typedef struct F2478TlutObj F2478TlutObj;
typedef struct F2478Sprites F2478Sprites;

extern void *fn_8007342C(unsigned int, void *);
extern void *__construct_new_array(void *, void *, void *, unsigned int, unsigned int);
extern void fn_803C7660(void *, void *, void *);
extern int fn_803322C4(void *);
extern int fn_80330CC4(void *);
extern int fn_80330CC0(void *, int);
extern void Panic(const char *file, int line, const char *fmt, const char *a, const char *b, ...);
extern char lbl_8049BE18[];
extern char lbl_8049BDFC[];
extern char lbl_8049BE48[];
extern char lbl_8049BE2C[];
extern char lbl_80555750[];
extern char lbl_80555738[];
extern char lbl_8055573C[];
extern void GXInitTlutObj(unsigned char *, void *, int, unsigned short);
extern void fn_800F2654(void *);
extern void fn_8007351C(void *, void *);
int fn_800F2478(F2478Obj *self, void *heap)
{
    F2478Entry **arr;
    int i, count, off;
    F2478Entry *tmp;
    F2478Entry *e;
    F2478Sprites *sp;
    F2478TlutObj *sp2;

    if (fn_803322C4(&self->unk_8) == 0) {
        return 0;
    }
    count = fn_80330CC4(&self->unk_8);
    self->count = count;
    arr = (F2478Entry **)fn_8007342C(count * 0x10 + 0x10, heap);
    if (arr != 0) {
        arr = (F2478Entry **)__construct_new_array(arr, (void *)fn_800F2654, 0, 0x10, count);
    }
    fn_8007351C(arr, heap);
    fn_803C7660(0, 0, 0);
    self->unk_18 = arr;
    for (i = 0, off = 0; i < (unsigned)self->count; i++, off += 0x10) {
        tmp = (F2478Entry *)fn_80330CC0(&self->unk_8, i);
        *(F2478Entry **)((char *)self->unk_18 + off) = tmp;
        if (*(F2478Entry **)((char *)self->unk_18 + off) == 0) {
            Panic(lbl_8049BE18, 0x2a, lbl_8049BDFC, lbl_80555750, lbl_8055573C);
        }
        e = *(F2478Entry **)((char *)self->unk_18 + off);
        if (*(int *)((char *)e + 0x10) != 0) {
            sp = (F2478Sprites *)((char *)e + *(int *)((char *)e + 0x10));
        } else {
            sp = 0;
        }
        if (*(F2478Entry **)((char *)self->unk_18 + off) == 0) {
            Panic(lbl_8049BE48, 0x2a, lbl_8049BE2C, lbl_80555750, lbl_80555738);
        }
        sp2 = *(F2478TlutObj **)((char *)self->unk_18 + off);
        if (*(F2478Entry **)((char *)self->unk_18 + off) == 0) {
            Panic(lbl_8049BE48, 0x2a, lbl_8049BE2C, lbl_80555750, lbl_80555738);
        }
        GXInitTlutObj((unsigned char *)self->unk_18 + off + 4, sp, sp2->unk_18,
                      sp2->unk_1c);
    }
    return 1;
}
