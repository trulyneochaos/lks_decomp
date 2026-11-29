// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800FB748(void*);
void fn_8010A6E8(void* const* self)
{
    void* child = self[0x54 / 4];
    if (child != 0) {
        fn_800FB748(child);
    }
}
