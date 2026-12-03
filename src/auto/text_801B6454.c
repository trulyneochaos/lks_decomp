// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad0[0x124];
    int unk_124;
    short unk_128;
    char pad12a[2];
    float unk_12c;
    int unk_130;
} Obj_801B6454;

extern unsigned char lbl_804D8578[];

void fn_801B6454(Obj_801B6454 *self)
{
    unsigned int a, b;
    char out[0x80];

    if (fn_801B6444(self) == 0) {
        return;
    }
    a = self->unk_124;
    b = self->unk_130;
    if (a % b == 0) {
        if (5.0f > self->unk_12c) {
            self->unk_12c = 0.0f;
        }
    } else if (fn_80079DF0(&lbl_804D8578, 0, out)) {
        if (*(char *)(out + 0x5c) == 0) {
            self->unk_12c += 1.0f;
            self->unk_12c += *(float *)(out + 0x78);
        }
    }
    --self->unk_124;
    if (self->unk_124 <= 0) {
        fn_801B651C(self, -1);
    }
}
