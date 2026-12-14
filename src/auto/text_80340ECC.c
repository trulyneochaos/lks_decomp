// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int unk_0;
    unsigned char unk_4;
    unsigned char pad_5[3];
    unsigned char unk_8;
    unsigned char pad_9[3];
    int unk_C;
    int unk_10[6];
} UnkStruct80340ECC;

extern int lbl_804AFF18[6];
int fn_8033FFE8(void *self, int a2);
int fn_8033FF90(void *self, int id);
void fn_80340ECC(UnkStruct80340ECC *self)
{
    unsigned int i;
    int *p;
    int ids[6] = { 0x74, 0x75, 0x76, 0x77, 0x7D, 0x7E };

    for (p = ids, i = 0; i < 6; i++, p++) {
        fn_8033FFE8(self, *p);
    }
    self->unk_C = 0x77;
    if (fn_8033FF90(self, 0x77) != 0) {
        self->unk_8 = 1;
    }
}
