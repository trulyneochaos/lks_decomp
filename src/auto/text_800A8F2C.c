// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
typedef struct { int a, b, c; } T800A8F2C;
typedef struct { char pad[0x18]; T800A8F2C v; } S800A8F2C;

extern int fn_800A8E80(void *);
extern int fn_800A8EB8(void *, int);
extern void fn_800A8EE0(void *, int);
void fn_800A8F2C(T800A8F2C *dst, char *p, int n)
{
    T800A8F2C s[3];
    int len;

    len = fn_800A8E80(p + 4) - n - 1;
    fn_800A8EE0(s, fn_800A8EB8(p + 4, len));
    *dst = s[2];
}
