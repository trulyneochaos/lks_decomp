// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct S80183FE8 { struct { int pad[8]; int v; } *vt; float a, b, c, d; } S80183FE8;
void fn_80310564(int*, float, float, float, float);
void fn_80183FE8(S80183FE8* self, float f) {
    int tmp;
    self->d = f;
    tmp = self->vt->v;
    fn_80310564(&tmp, self->a, self->b, self->c, *(volatile float*)&self->d);
}

