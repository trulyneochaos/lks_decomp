// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int v; } W801BC038;
void fn_801B9078(int *, int);
void fn_801B913C(int *, unsigned char, unsigned char, unsigned char, unsigned char);
void fn_801B91C0(int *, float);
void fn_801B91D4(int *, float);
void fn_801BC038(int unused, int *p, char *cfg)
{
    int a, b, c, d;
    a = *p;
    fn_801B9078(&a, 1);
    b = *p;
    fn_801B913C(&b, *(unsigned char *)(cfg + 0x14), *(unsigned char *)(cfg + 0x15), *(unsigned char *)(cfg + 0x16), *(unsigned char *)(cfg + 0x17));
    c = *p;
    fn_801B91C0(&c, *(float *)(cfg + 0x18));
    d = *p;
    fn_801B91D4(&d, *(float *)(cfg + 0x1c));
}
