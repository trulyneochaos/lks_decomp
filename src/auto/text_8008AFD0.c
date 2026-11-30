// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
typedef struct Item { char pad[0x80]; int kind; } Item;
typedef struct Iter { int start; int cur; } Iter;
extern Item *fn_8008AA1C(Iter *);
