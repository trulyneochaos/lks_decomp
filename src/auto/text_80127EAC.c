// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct V3 { int x, y, z; } V3;
typedef struct S80127EAC { char pad0[0x10]; float r[3]; char pad1[0x5f]; V3 rot; } S80127EAC;

extern int fn_801266DC(void *);
extern void fn_80127C44(V3 *);
extern void fn_80126680(void *, float *);
void fn_80127EAC(S80127EAC *self)
{
    V3 v;

    if (fn_801266DC(&self->r)) {
        fn_80127C44(&self->rot);
        v = self->rot;
        fn_80126680(&self->r, (float *)&v);
    }
}
