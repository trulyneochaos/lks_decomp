// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int kind; void *next; } S801DDAF4;
int fn_80122A28();
float fn_8008538C();
float fn_800850A8();
float (*volatile pfn_8008538C)() = fn_8008538C;
float (*volatile pfn_800850A8)() = fn_800850A8;

int fn_801DDAF4(S801DDAF4 *self)
{
    char *p = (char *)fn_80122A28();
    float f;
    int r;
    if (p != 0) {
        p -= 0xc;
    }
    if (p == 0) {
        return 0;
    }
    (*(void (**)(void))(*(int *)p + 0x54))();
    fn_8008538C();
    f = fn_800850A8();
    r = 0;
    if (self->kind == 3 && self->next != 0) {
        r = 1;
    }
    if (r && *(int *)self->next == 1) {
        *(float *)((char *)self->next + 4) = f;
    }
    return 1;
}
