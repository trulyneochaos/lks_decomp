// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float w; int id; } Entry;
typedef struct { unsigned short count; Entry e[0xc4]; } Holder;
typedef struct { char *name[4]; } NameTbl801EB050;
typedef struct { int a; int b; int c; float d; } Buf801EB050;
typedef struct { int type; int *p; int type2; int val; } Arg801EB050;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_80473548[4];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern float lbl_8055BF74;
extern float lbl_8055BF7C;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void fn_801813B0(void *, void *);
extern void fn_8009FE58(void);
extern void dtor_800566D4(void);
extern void __construct_array(void *, void *, void *, int, int);
extern void __destroy_arr(void *, void *, int, int);
extern unsigned short fn_800A04B0(unsigned short *, void *, int, float);
extern int fn_8009FE70(void *);
extern char *fn_8009FF6C(void *);
extern int fn_801151D0(void *);
