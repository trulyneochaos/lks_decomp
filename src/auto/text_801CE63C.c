// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char *names[4]; } Names;
typedef struct State State;
typedef struct { void (**vtbl)(void *); } StateVtbl;
struct State { void (**vtbl)(void *); char *obj; };
struct State2 { void (**vtbl)(void *); };
typedef struct State2 State2;
typedef struct { unsigned int data[4]; } Handle;
typedef struct { float x, y, z; } Vec;

extern State lbl_8055797C;
extern Names lbl_80472EE8;
extern char lbl_8049D6D8[], lbl_8049D6C8[], lbl_80472EF8[];
extern const char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern float lbl_8055BD38;

int sprintf(char *, const char *, ...);
void OSReport(const char *, ...);
void *fn_801571A4(void);
void fn_80157AA0(Handle *, void *, void *, int, Vec *);
void __as__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(void *, void *);
int fn_80084044(char *);
