// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class CItem {
public:
    unsigned int pad[4];
    int unk10;
};

typedef struct {
    int unk[3];
} PMF;

extern "C" void __ptmf_scall(void *);

struct PMFTable {
    PMF m[6];
};

extern PMFTable lbl_80474D3C;

extern "C" int fn_80214504(CItem* self)
{
    int sum = *(int *)((char *)self + 0x12a0) + *(int *)((char *)self + 0x12a4);
    *(int *)((char *)self + 0x12a0) = sum;
    if (sum == 0) {
        PMFTable tbl = lbl_80474D3C;
        __ptmf_scall(&tbl.m[self->unk10]);
    } else if ((unsigned int)sum == 0x1e) {
        *(int *)((char *)self + 0x12a4) = 0;
        *(int *)((char *)self + 0x12a0) = 0;
    }
    return self->unk10;
}
