// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801B3BC4(int *self);
void fn_801B3B64(int *self, float dt)
{
    float v;

    if (self[5] != 5) {
        return;
    }
    v = *(float *)((char *)self + 0xc) + dt;
    *(float *)((char *)self + 0xc) = v;
    if (v >= *(float *)((char *)self + 0x10)) {
        *(float *)((char *)self + 0xc) = *(float *)((char *)self + 0x10);
        self[5] = 6;
    }
}

extern void fn_801B3BC4(int *p);
void fn_801B3B9C(int *p)
{
    if (p[2] == 2) fn_801B3BC4(p);
}

void fn_801B3BB0(int *self)
{
    if (self[2] == 3) {
        fn_801B3BC4(self);
    }
}
