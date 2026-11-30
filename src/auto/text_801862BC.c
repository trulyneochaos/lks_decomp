#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int unk_00;
    int unk_04;
    short unk_08;
    short unk_0A;
} TblEntry_801862BC;

typedef struct {
    TblEntry_801862BC entries[8];
} Tbl_801862BC;

extern const Tbl_801862BC lbl_8046DBA0;

int fn_801862BC(int unused, int param_2, int param_3)
{
    Tbl_801862BC tbl = lbl_8046DBA0;
    TblEntry_801862BC* p = tbl.entries;
    int i;

    for (i = 8; i != 0; i--) {
        if (p->unk_00 == param_2 && p->unk_04 == param_3)
            return p->unk_08;
        p++;
    }
    return -1;
}
