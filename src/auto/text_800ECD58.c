// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* fn_80391814(void*, void*, int, int, int);
void fn_80391A90(void*, int);
void fn_800ECD58(void* resource, int value, void* manager)
{
    if (resource != 0)
        fn_80391A90(fn_80391814(manager, resource, 0, 0, 0), value);
}
