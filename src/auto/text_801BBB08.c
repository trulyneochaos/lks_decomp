// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Unk801BBB08El {
    unsigned char pad[0x20C];
} Unk801BBB08El;

typedef struct Unk801BBB08 {
    unsigned char unk0;
    unsigned char pad_1[3];
    Unk801BBB08El arr[1];
} Unk801BBB08;

extern float lbl_8055B9E8;
extern void fn_801BB07C(void *, float);
void fn_801BBB08(Unk801BBB08 *self, unsigned char v)
{
    if (self->unk0 >= 2) return;
    self->unk0 = v;
}

void fn_801BBB1C(Unk801BBB08 *self, float f)
{
    Unk801BBB08El *p = &self->arr[self->unk0];
    if (p != 0)
        fn_801BB07C(p, f);
}

void fn_801BBB38(Unk801BBB08 *self)
{
    Unk801BBB08El *p = &self->arr[self->unk0];
    if (p != 0)
        fn_801BB07C(p, lbl_8055B9E8);
}

