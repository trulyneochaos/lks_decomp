// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801B4544(void*);
extern short fn_801B681C(void);
extern void fn_801703C8(void*, int);
int fn_8017B670(void* p, int index)
{
    if (index > 2) {
        return 0;
    }
    fn_801B4544(p);
    fn_801703C8(p, fn_801B681C());
    return 1;
}
