// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

typedef struct Item { char pad[0x1c]; } Item;
typedef struct Iter { void *start; void *cur; } Iter;
extern Item *fn_8008AA1C(Iter *);
extern int fn_80090AD4(char *, char *);
