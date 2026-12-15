// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int n[4]; } NameTbl;
typedef struct { int type; int value; } Arg90;
typedef struct { int a; int b; int c; int d; } Vec4i;
typedef struct { int a, b, c; } Vec3i;
typedef struct {
    Vec3i p;
    Vec3i r;
    Vec3i s;
} Pose;

extern char lbl_80472FC8[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern NameTbl lbl_80472FB8;
extern unsigned char *lbl_8055797C[2];
extern char *lbl_8055797C_first;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void fn_80090B8C(void *out, void *a, void *b, void *c);
extern int fn_80181410(void *p, float *v);
