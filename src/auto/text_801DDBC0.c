// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct
{
    int unk0;
    float unk4;
} Unk801DDBC0;


int fn_80122A28();
typedef struct
{
    int unk0;
    float unk4;
} Obj801DDBC0;

void fn_8008538C();
int fn_801DDBC0(int *self)
{
    char *p = (char *)fn_80122A28();
    int r;
    if (p != 0) {
        p -= 0xc;
    }
    if (p == 0) {
        return 0;
    }
    (*(void (**)(void))(*(int *)p + 0x54))();
    fn_8008538C();
    r = 0;
    if (self[0] == 3 && self[1] != 0) {
        r = 1;
    }
    if (r && *(int *)self[1] == 1) {
        *(float *)(self[1] + 4) = 0.0f;
    }
    return 1;
}
