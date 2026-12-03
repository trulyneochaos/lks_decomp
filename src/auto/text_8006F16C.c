// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned short unk_0;
    unsigned short unk_2;
    unsigned short unk_4;
    unsigned short unk_6;
    unsigned short unk_8;
    unsigned short unk_A;
    unsigned int unk_C;
    unsigned char unk_10[0x20];
    unsigned int unk_30;
    unsigned char unk_34;
} Obj_8006F16C;

void fn_803C0B44();
void fn_803C0BA8();
void fn_803C3CBC();
void fn_803C3C64();
void fn_803C13B4();
void fn_803C26DC();
void fn_803C00E8();
void fn_803C1E38();

void fn_8006F16C(Obj_8006F16C *self, unsigned int arg) {
    if (self->unk_C != 0) {
        fn_803C0B44(self->unk_4, self->unk_6, self->unk_8, self->unk_A);
        fn_803C0BA8(self->unk_0, self->unk_2, self->unk_30, self->unk_34);
        fn_803C3CBC(1, 7, 1);
        fn_803C3C64(1);
        fn_803C13B4(self->unk_C, arg & 0xFF);
        fn_803C26DC();
        fn_803C00E8();
        fn_803C1E38(&self->unk_10, self->unk_C, self->unk_0, self->unk_2, self->unk_30, 0, 0, 0);
    }
}
