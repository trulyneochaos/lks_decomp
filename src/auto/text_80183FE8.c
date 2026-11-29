// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct S80183FE8 { struct { int pad[8]; int v; } *vt; float a, b, c, d; } S80183FE8;
void fn_80310564(int*, float, float, float, float);
void fn_80183FE8(int* self, float f) {
    int tmp;
    ((float*)self)[4] = f;
    tmp = *(int*)(self[0] + 0x20);
    fn_80310564(&tmp, ((float*)self)[1], ((float*)self)[2], ((float*)self)[3], ((float*)self)[4]);
}

