// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec;
typedef struct { char pad[0x14]; void (*si)(void *, void *); void (*si2)(void *, void *); } Vt;
typedef struct { Vt *vt; } Obj;

extern char lbl_80461E90[];
extern char lbl_804D9A20[];
extern int lbl_80557568;
extern unsigned char lbl_805576C4;
extern int lbl_805576AC;
extern float lbl_80559464;
extern float lbl_805593F0;
extern float lbl_80559468;
extern void OSReport(const char *, ...);
extern void *fn_800651A8(void);
extern void fn_800B7248(void *, int);
extern void fn_800B5228(void *, int, int);
extern Obj *fn_8005631C(int, int);
extern int fn_8014D1C8(void *);
extern int fn_800FFBE0(char *, int);
extern int fn_8010153C(void *, void *, int);
extern void fn_80056AF0(int, int, int);
extern char *fn_80059AB4(void);
extern void fn_802246A0(void *);
extern void fn_8012D5E8(char *);
extern void fn_8015FEE0(void);
extern void fn_80160164(void);
extern void fn_8009A864(void *);
