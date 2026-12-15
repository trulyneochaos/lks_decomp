// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char gpr;
    char fpr;
    char reserved[2];
    char *input_arg_area;
    char *reg_save_area;
} __va_list_struct;
typedef __va_list_struct va_list[1];
extern void __builtin_va_info(void *);
#define va_start(ap, fmt) ((void)fmt, __builtin_va_info(&ap))

typedef struct ThrowRecord {
    unsigned short count;
    char unk_02[2];
    char *unk_04[1];
} ThrowRecord;

typedef struct CatchTable {
    unsigned short count;
    char unk_02[2];
    char *name[1];
} CatchTable;

struct exception {
    char what[1];
};

struct exc_block {
    char pad1[6];
    void *dest[3];
    char pad2[4];
};

extern char lbl_80494044[];
extern char lbl_804C7E60[];
extern void fn_803C7660(void *a, void *b, void *c);
extern void terminate__3stdFv(void);
extern void unexpected__3stdFv(void);
extern int __throw_catch_compare(const char *a, const char *b, long *c);

void fn_803C6F64(struct exception *self)
{
    ThrowRecord *rec = *(ThrowRecord **)((char *)self + 0x14);
    CatchTable *ct;
    char *p;
    long offset;
    int i, x, y;

    unexpected__3stdFv();
    x = 0;
    p = *(char **)((char *)self + 0x24);
    for (i = 0; i < rec->count; i++) {
        if ((signed char)__throw_catch_compare(p, rec->unk_04[i], &offset) != 0) {
            x = 1;
            break;
        }
    }
    if (x) {
        fn_803C7660(0, 0, 0);
    }
    y = 0;
    p = lbl_80494044;
    for (i = 0; i < rec->count; i++) {
        if ((signed char)__throw_catch_compare(p, rec->unk_04[i], &offset) != 0) {
            y = 1;
            break;
        }
    }
    if (y) {
        fn_803C7660(lbl_80494044 + 0x11, lbl_804C7E60, (void *)0x803C711C);
    }
    y = 0;
    p = lbl_80494044 + 0x37;
    for (i = 0; i < rec->count; i++) {
        if ((signed char)__throw_catch_compare(p, rec->unk_04[i], &offset) != 0) {
            y = 1;
            break;
        }
    }
    if (y) {
        fn_803C7660(lbl_80494044 + 0x11, lbl_804C7E60, (void *)0x803C711C);
    }
    fn_803C77A4(ct);
    terminate__3stdFv();
}
