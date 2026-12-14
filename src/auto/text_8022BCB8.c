// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad0[0x20];
    char buf[0x1818 - 0x20];
    char unk1818;
    char pad1819[0x1bf8 - 0x1819];
    char *strs[0x20];
    char *ends[0x20];
} Unk;

extern unsigned char lbl_80472978[];
extern unsigned char lbl_80476298[];
extern float lbl_8055C854;
extern int fn_801CB49C(int ch);
extern int fn_8022B7CC(unsigned char *p);
extern void fn_8022AEF8(void *self, int index, int a);
extern void *fn_80166698(void);
extern void *fn_80168024(void *p, int n);
extern void fn_801C2FC8(void *self, char *msg);
extern void fn_801C30EC(void *self, float f);
extern void fn_801C6710(void *self);
extern void *memset(void *p, int c, unsigned long n);
void fn_8022BCB8(char *self, int a, int b, int index)
{
    int len;
    unsigned char *p;
    unsigned char *q;
    int total;
    int i;
    char **out;

    fn_8022AEF8(self, index, a);
    fn_80168024(fn_80166698(), 0x78);
    fn_801C2FC8(self + 0x20, *(char **)(self + 4));
    fn_801C30EC(self + 0x20, lbl_8055C854);
    fn_801C6710(self + 0x20);
    self[0x1818] = 0;
    memset(self + 0x1bf8, 0, 0x80);
    memset(self + 0x1c78, 0, 0x80);
    p = *(unsigned char **)(self + 0x24);
    total = 0;
    *(unsigned char **)(self + 0x1bf8) = p;
    out = (char **)(self + 0x1c78);
    for (i = 0; i < 0x20; i++, out++) {
        if (*p == 0) {
            *out = 0;
            break;
        }
        len = fn_801CB49C(*p) ? (signed char)lbl_80476298[*p] : (p++, 1);
        if (len == 10) {
            *out = 0;
            p++;
            total = 0;
            out[1] = (char *)p;
            continue;
        }
        len = fn_8022B7CC(p);
        p += len;
        total += len;
    }
}
