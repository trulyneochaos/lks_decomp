// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8049719D[];
extern char lbl_8049717D[];
extern char lbl_8049850D[];
extern char lbl_804984ED[];
extern char lbl_804984AB[];
extern char lbl_80498491[];
extern char lbl_80498020[];
extern char lbl_80497FF8[];
extern char lbl_80554F24[];
extern char lbl_80555A44[];
extern char lbl_80466A98[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int fn_80090AD4(const char *);
extern void fn_80318598(void *, void *, void *);
extern void fn_8031841C(void *, void *);
extern void fn_8012B428(void *self, int *dst, int arg);

static inline int *chk(int **p)
{
    if (*p == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804984AB, 0x2c, lbl_80498491, lbl_80554F24, lbl_80555A44);
    if (*(int *)((char *)*p + 0x60) == 0) {
        *p = 0;
    } else {
        *p = (int *)((char *)*p + *(int *)((char *)*p + 0x60));
        if ((unsigned)*p & 3)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498020, 0x2c, lbl_80497FF8);
    }
    return (int *)p;
}

static inline int *chk2(int **p)
{
    if (*p == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804984AB, 0x2c, lbl_80498491, lbl_80554F24, lbl_80555A44);
    if (*(int *)((char *)*p + 0x64) == 0) {
        *p = 0;
    } else {
        *p = (int *)((char *)*p + *(int *)((char *)*p + 0x64));
        if ((unsigned)*p & 3)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498020, 0x2c, lbl_80497FF8);
    }
    return (int *)p;
}
