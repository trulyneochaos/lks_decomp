// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800FC078();
extern char lbl_804A6B08[];
extern char lbl_804A6AF0[];
extern char lbl_804A6AD8[];
extern char lbl_804A6AC0[];
extern char lbl_804A6AA8[];
char *fn_8020A62C(char *self)
{
    *(char **)(self + 0x0) = lbl_804A6B08;
    *(int *)(self + 0x4) = 0;
    *(int *)(self + 0x8) = 0;
    *(char **)(self + 0xc) = lbl_804A6AF0;
    *(int *)(self + 0x10) = 0;
    *(int *)(self + 0x14) = 0;
    *(char **)(self + 0x18) = lbl_804A6AD8;
    *(int *)(self + 0x1c) = 0;
    *(int *)(self + 0x20) = 0;
    *(char **)(self + 0x24) = lbl_804A6AC0;
    *(int *)(self + 0x28) = 0;
    *(int *)(self + 0x2c) = 0;
    fn_800FC078(self + 0x38);
    *(int *)(self + 0x48) = 0;
    *(char **)(self + 0x44) = lbl_804A6AA8;
    *(int *)(self + 0x4c) = 0;
    return self;
}
