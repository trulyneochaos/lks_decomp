// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec800BA704 { float x, y, z; } Vec800BA704;
typedef struct Vt800BA704 {
    char pad[0x20];
    void (*f20)(void *, float *, float *);
    char pad24[0x14];
    void (*f38)(void *, int, int);
    char pad3c[0xc];
    void (*f44)(void *, float);
    float (*f48)(void *);
    char pad4c[0x0c];
    short (*f50)(void *, int);
} Vt800BA704;
typedef struct Obj800BA704 {
    Vt800BA704 *vt;
    char pad4[0x1c];
    char *ptr;
    char pad24[0x10];
    void *sub;
} Obj800BA704;
#pragma cplusplus on
typedef unsigned char u8;
typedef unsigned short u16;

extern char *fn_80059AB4(void);
extern int fn_8008FEC8(char *, int);
extern int fn_8008FE10(char *, int);
extern float lbl_80559488;
extern float lbl_8055948C;
extern float lbl_80559490;
extern float lbl_80559494;
extern float lbl_80559498;
extern char lbl_8046361D[];
extern void *lbl_80557568;
extern int fn_8018E73C(int);
extern int fn_801B42AC(void *, int);
extern int fn_80050844(void *, int);
extern int fn_8007F5C0(void *, float *, char *);
extern int fn_800D7294(char *);
extern char *fn_800D73FC(char *, char *, void *, int, void *, float, float, float);
extern int fn_800D718C(char *);
extern void *fn_800D725C(int);
extern float fn_8007235C(float);
extern int fn_800D76FC(char *, float *);
extern char *dtor_8004B678(char *, int);
extern void *fn_8005631C(void *, int);
extern int fn_8004EAE0(char *, char *);
extern int fn_8014E788(void *, int);
extern int fn_800BF500(char *);
extern short fn_8004B504(void *);
extern int fn_800BF6A0(void *, int, int);
extern char *dtor_800BAB54(char *, int);
extern int fn_80050578(void *);
extern int fn_80056DBC(void *, int);
extern int fn_8004DB88(void *, int);
extern int fn_8014D68C(void *, int);
extern int fn_80056E04(void *, int);
extern int fn_8014D5C0(void *, int);
extern void OSReport(char *, ...);
extern int fn_800BC894(void *, int, int);
extern void fn_800BAD4C(void *, int);
extern int fn_800BAC14(void *, void *);
