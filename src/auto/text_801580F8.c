#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int x, y, z; } V3_801580F8;

extern void* fn_800826D4(void);
extern void fn_80083254(void*, void*, int, int, V3_801580F8*);
void fn_801580F8(void* a, void* b, int c, int d, V3_801580F8* p)
{
    V3_801580F8 v = *p;
    fn_80083254(a, fn_800826D4(), c, d, &v);
}
