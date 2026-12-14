// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D8544[];
extern void *fn_800730CC(void *);
extern int MEMAllocFromAllocator(void *object, int value);
void fn_8007972C(int value)
{
    MEMAllocFromAllocator(fn_800730CC(lbl_804D8544), value);
}
