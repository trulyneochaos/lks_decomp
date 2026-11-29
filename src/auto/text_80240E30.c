// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80240C90(void);
extern void fn_800ED600(void);
extern int fn_800EE9AC(void);
int fn_80240E30(void) { if (fn_80240C90() != 0 || (fn_800ED600(), fn_800EE9AC() != 0)) return 1; return 0; }
