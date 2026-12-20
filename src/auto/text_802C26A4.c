// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3;
extern char lbl_80483E60[];
extern int fn_800AEE70(void);
extern int fn_800B56C4(int, int *, int, int);
extern void OSReport(const char *, ...);

static inline int checkType(unsigned char type)
{
    int entries[32];
    if (fn_800B56C4(fn_800AEE70(), entries, 32, type))
        return 1;
    OSReport(lbl_80483E60 + 0x14a, type);
    return 0;
}

extern void *fn_802B6570(char *p);
extern void *fn_8005631C(void *mgr, int id);
extern int fn_8004B504(void);
extern char lbl_80483E60[] __attribute__((alias("lbl_80483E60_2")));
