// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_801C7C0C(void);
extern void *fn_801C4070(void *a, int b);
extern void *fn_801C8120(void *a, int b, void *c);
extern void fn_801C62F0(void *a, short b);
extern void fn_801C2FC8(void *a, void *b);
extern void fn_802B6570(const char *s);
extern char lbl_80481C0F[];
typedef struct VObj VObj;
typedef struct VTbl {
    char pad[0x48];
    int (*f14)(VObj *);
    char pad2[0x30];
    void (*f48)(VObj *);
} VTbl;
struct VObj { VTbl *vtbl; };
int fn_802A1D8C(char *p)
{
    void *o;
    char *s;

    if (*(int *)(p + 0x20) > 0) {
        *(int *)(p + 0x20) -= 1;
        return 2;
    }
    o = fn_801C4070(fn_801C7C0C(), 0);
    switch (*(unsigned char *)(p + 0x18)) {
    case 0:
        s = fn_801C8120(fn_801C7C0C(), 0, *(void **)(p + 0x2c));
        (*(void (**)(void *))(*(char **)o + 0x10))(o);
        fn_801C62F0(o, *(short *)(p + 0x28));
        fn_801C2FC8(o, s);
        fn_802B6570(lbl_80481C0F + 0x14);
        *(unsigned char *)(p + 0x18) += 1;
        break;
    case 1:
        if ((*(int (**)(void *))(*(char **)o + 0x14))(o) == 1) {
            if (--*(int *)(p + 0x24) < 0) {
                (*(void (**)(void *))(*(char **)o + 0x48))(o);
                fn_802B6570(lbl_80481C0F + 0xa);
                return 1;
            }
        }
        break;
    }
    return 2;
}
