// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
typedef struct Entry { char pad0[4]; int id; char pad1[0x18]; signed char val; char pad2[0xb]; } Entry;
typedef struct Table { char pad[0x1c]; unsigned count; Entry *entries; } Table;
extern Table *fn_8020A620(void);
