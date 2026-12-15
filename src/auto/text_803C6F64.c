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

struct exception;

extern char lbl_80494044[];
extern char lbl_804C7E60[];
extern void fn_803C7660(void *a, void *b, void *c);
extern void terminate__3stdFv(void);
extern void unexpected__3stdFv(void);
extern int __throw_catch_compare(const char *a, const char *b, long *c);
