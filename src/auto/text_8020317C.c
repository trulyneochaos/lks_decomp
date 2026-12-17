// Code of main that had no source file yet: decomp.wtf gave it this one.
typedef struct { char *name[4]; } ArgNames;
typedef struct { float x, y, z; } Position;
extern ArgNames lbl_80473A48;
extern char lbl_8049D6C8[], lbl_8049D6D8[], lbl_8049A5F4[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern float lbl_8055C00C;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern char *fn_80059AB4(void);
extern char *fn_800733DC(int, void *);
extern void dtor_801547FC(void *, int);
extern void *memcpy(void *, const void *, unsigned long);
extern void fn_800C8910(void *, int, short, int, Position *, float, float);

// split_file divides it into the game's real files (file_status shows its range).
