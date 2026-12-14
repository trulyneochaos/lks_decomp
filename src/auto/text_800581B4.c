// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

typedef struct {
    char pad[0x10];
    void *unk10;
} Ent;

typedef struct {
    char pad[0x3bc];
    void *unk3bc;
} Obj;

int fn_8004B4C4(void *);
int fn_8014D818(void *);
short fn_8014D160(void *);
int fn_80050F40(void *);
