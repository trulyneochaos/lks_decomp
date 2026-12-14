// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    const char *a;
    const char *b;
    const char *c;
} Pair;

extern const char *lbl_8055C3D0;
extern const char *lbl_8055C3D4;
extern const Pair lbl_80475620;
extern const char lbl_80475639[];

extern int rand(void);
extern void fn_800D5DAC(int, const char *, const char *);

#pragma optimize_for_size on
void fn_8021B9DC(void)
{
    const char *a[2];
    Pair b;
    a[0] = lbl_8055C3D0;
    a[1] = lbl_8055C3D4;
    fn_800D5DAC(1, a[rand() % 2], lbl_80475639 + 0x14);
    b = lbl_80475620;
    fn_800D5DAC(2, (&b.a)[rand() % 3], lbl_80475639 + 0x1f);
}
