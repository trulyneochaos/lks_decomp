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
void fn_80340ECC(void *self)
{
    int i;
    int ids[6];

    for (i = 0; i < 6; i++) {
        ids[i] = lbl_804AFF18[i];
        fn_8033FFE8(self, ids[i]);
    }
    *(int *)((char *)self + 0xc) = 0x77;
    if (fn_8033FF90(self, 0x77) != 0) {
        *(unsigned char *)((char *)self + 8) = 1;
    }
}
