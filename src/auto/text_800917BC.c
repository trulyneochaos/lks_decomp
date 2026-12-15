// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804610A0[];
extern char lbl_80499068[];
extern char lbl_80499088[];
extern char lbl_80499098[];
extern char lbl_804990B8[];
extern char lbl_804990C8[];
extern char lbl_804990E2[];
extern char lbl_80555274[];
extern char lbl_80555268[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void OSReport(const char *, ...);
extern int fn_80333930(void *, int);
extern int fn_80333878(void *, int);
extern void fn_803339F4(void *, int);
extern void fn_803343CC(void *, int);
extern void fn_8033436C(void *, int);
extern void fn_80335BD0(void *, int, int, int, int, int, int);
extern void fn_803332F0(void *, int);
extern void fn_803333F0(void *, int);
extern void fn_803341C0(void *, int, void *);
extern void fn_8033427C(void *, int, int, int, int);
extern void fn_8033A05C(void *, int);
extern void fn_80339804(void *, int, int);
extern void fn_80339358(void *, int, int, int, int, int);
extern void fn_80339434(void *, int, int, int);
extern void fn_80339BB4(void *, int, int, int, int);
extern void fn_80339DBC(void *, int, int, int, int, int);
extern void fn_80339EE8(void *, int, int, int, int, int, int);
extern void fn_80339560(void *, int, int, int, int, int);
extern void fn_80339690(void *, int, int, int, int, int, int);
extern void fn_8033A378(void *, int);
extern void PSMTXIdentity(void *);
extern float lbl_80558CE8;
extern void fn_80334F98(void *, int, unsigned char *);

typedef struct {
    int filed;
    unsigned char sz1;
    unsigned char pad[3];
} Obj1;

typedef struct {
    int p0;
    unsigned char p1_pad[9];
    unsigned char mode;
    unsigned char pad[3];
    unsigned char st[4];
} Obj5;

typedef struct {
    unsigned char f[0x40];
    unsigned char st[4];
    unsigned char pad[0x54];
    unsigned char mode;
} U0;

typedef struct {
    unsigned char m[0x30];
} Mat;

