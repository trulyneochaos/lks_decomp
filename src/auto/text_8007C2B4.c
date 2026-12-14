// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80498020[];
extern char lbl_80497FF8[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);

typedef struct {
    unsigned char pad[0x18];
    unsigned int x;
} S8007C2B4;

static inline unsigned *chk(unsigned *p, unsigned v)
{
    *p = v;
    if (v & 3) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498020, 0x2c, lbl_80497FF8);
    }
    return p;
}

extern void *fn_80337004(const int *self);
extern void *fn_80336F78(const int *self, const char *s);
extern int fn_8007C188(void *self);
extern char *fn_8007C388(const int *self);
extern char *strstr(const char *, const char *);
int fn_8007C2B4(void *self, const char *name)
{
    int i;
    int n;
    if (fn_8007C188(self) == 0)
        return *(int *)fn_8007C260((unsigned *)((char *)self + 6), 0);
    n = (int)fn_80337004(self);
    for (i = 0; i < n; i++) {
        if (strstr((char *)fn_8007C388((const int *)fn_8007C260((unsigned *)((char *)self + 8), (unsigned)fn_80336F78(self, name))), name) != 0)
            return *(int *)fn_8007C260((unsigned *)((char *)self + 8), 0);
    }
    return *(int *)fn_8007C260((unsigned *)((char *)self + 4), 0);
}
