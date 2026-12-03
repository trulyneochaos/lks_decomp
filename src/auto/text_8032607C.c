// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int flags;
    int cur;
    char rest[0x100];
} Ctx;

extern Ctx lbl_804E2200;
extern float lbl_8055E4A4;
extern char lbl_804E2228[];
extern void fn_803C3764(int a, void *p, float f1, float f2, float f3, float f4);
extern void fn_80315018(void *dst, void *src);
extern void fn_80315230(void *p);
