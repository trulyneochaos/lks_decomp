// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int type;
    int data;
    int kind;
    int padC;
    int pad10;
    int pad14;
    int pad18;
    int pad1c;
    int pad20;
    int pad24;
    int pad28;
    int pad2c;
    int pad30;
} Node;

typedef struct { void *p[4]; } T4;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern void *lbl_80473058[4];
extern char lbl_8047329C[];
extern float lbl_8055BDC8;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void *fn_800651A8(void);
extern void *fn_800FFBE0(char *, int);
extern int fn_8010153C(char *, void *, int);
extern void fn_80181410(void *, void *);
