// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
typedef struct { int a, b, c; } T800A8F2C;
typedef struct { char pad[0x18]; T800A8F2C v; } S800A8F2C;

extern int fn_800A8E80(void *);
extern int fn_800A8EB8(void *, int);
extern void fn_800A8EE0(void *, int);
void fn_800A8F2C(void *dst, char *p, int n)
{
    int s[9];
    int len;

    len = fn_800A8E80(p + 4);
    fn_800A8EE0(s, fn_800A8EB8(p + 4, len - n - 1));
    *(int *)((char *)dst + 0) = s[6];
    *(int *)((char *)dst + 4) = s[7];
    *(int *)((char *)dst + 8) = s[8];
}
