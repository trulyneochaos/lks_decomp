// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vtbl Vtbl;
typedef struct Object Object;
struct Vtbl {
    void *slots[0x54 / 4];
};
struct Object {
    Vtbl *vtbl;
};

extern char lbl_80471520[];
extern char lbl_80555E08[];
extern float lbl_8055B8B0, lbl_8055B8C8;
extern void *lbl_80557568;
extern void *fn_801571A4(void);
extern void *fn_80056288(void *);
extern short fn_8004F060(void *);
extern int fn_80084044(void *);
extern void fn_8008404C(void *);
extern void fn_80084128(void *);
extern void *fn_80050844(void *, int);
extern void fn_8007F5C0(void *, void *, int);
extern void fn_80084174(void *, void *);
extern void fn_80059BA8(void *, void *, void *);
extern void fn_8004BDB4(void *, void *);
extern int fn_80083FF0(void *);
extern void fn_80157AA0(void *, void *, void *, int, void *);
extern void __as__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(void *, void *);
extern int fn_801B57F8(void);
extern void fn_800563E4(void *, void *);
extern short fn_8004F18C(void *);
extern void fn_80084480(void *, void *);
extern void *fn_8004CCE0(void *, float, float, float);
extern void *fn_8020CF34(void);
extern char *fn_8020DFA0(void *, int);
extern void fn_801B5F24(char *);
