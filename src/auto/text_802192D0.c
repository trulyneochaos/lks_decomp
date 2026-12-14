// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    const char *a;
    const char *b;
    const char *c;
} Pair;

extern const char *lbl_8055C320;
extern const char *lbl_8055C324;
extern const Pair lbl_804753B0;
extern const char lbl_804753CA[];

extern int rand(void);
extern void fn_800D5DAC(int, const char *, const char *);
#pragma optimize_for_size on
void fn_802192D0(void)
{
    const char *a[2];
    Pair b;
    a[0] = lbl_8055C320;
    a[1] = lbl_8055C324;
    fn_800D5DAC(1, a[rand() % 2], lbl_804753CA + 0x14);
    b = lbl_804753B0;
    fn_800D5DAC(3, (&b.a)[rand() % 3], lbl_804753CA + 0x1f);
}
