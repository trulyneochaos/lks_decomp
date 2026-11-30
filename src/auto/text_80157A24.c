// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int fn_80090AD4(void *a, void *b);

typedef struct {
    int value;
    int unk4;
    char key[0x28];
} Entry80157A24;

typedef struct {
    unsigned int count;
    char pad[0xc];
    Entry80157A24 entries[1];
} List80157A24;

typedef struct {
    char pad[0xd8];
    List80157A24 *list;
} Obj80157A24;
