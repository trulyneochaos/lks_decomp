// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short fn_8014D1C8(void*);
int fn_801353A8(int id, void* unused, void* object)
{
    if (id > 0 && id == fn_8014D1C8(object)) {
        return 1;
    }
    return 0;
}
