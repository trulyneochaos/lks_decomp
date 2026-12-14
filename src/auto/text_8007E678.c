
#pragma use_lmw_stmw on
#pragma optimize_for_size on

typedef struct {
    char pad[0xc];
    int unkC;
} Unk800A1E68;

typedef struct {
    char unk0;
    int unk4;
    int unk8;
    char *unkC;
    int unk10;
} Unk8007E678;

void fn_800A1E68(Unk800A1E68 *);
int fn_8007E62C(void *);
char *fn_8007E6F0(void *, char *);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
