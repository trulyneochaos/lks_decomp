// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int a; int b; int c; float d; int e; int f; } Msg;
typedef struct { int a; int b; int c; union { int i; float f; } d; int e; int g; } Msg2;
extern void fn_801B208C(void *, int);

int fn_801B2C7C(int p1, int p2, float f)
{
    Msg m;
    m.a = 0;
    m.b = p1;
    m.c = 1;
    m.d = f;
    m.e = 0;
    m.f = p2;
    fn_801B208C(&m, 3);
    return 1;
}
