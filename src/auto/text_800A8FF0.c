// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
typedef struct { int a, b, c; } T800A8FF0;
typedef struct { int a, b; } P800A8FF0;
typedef struct { char pad[0xC]; T800A8FF0 v; char pad2[0xC]; } S800A8FF0;

extern int fn_800A8E80(void *);
extern int fn_800A8EB8(void *, int);
extern void fn_800A8EE0(void *, int);

void fn_800A8FF0(T800A8FF0 *dst, char *p, int n)
{
    T800A8FF0 s[3];
    int len;

    len = fn_800A8E80(p + 4);
    len -= n;
    fn_800A8EE0(s, fn_800A8EB8(p + 4, len - 1));
    *dst = s[1];
}
