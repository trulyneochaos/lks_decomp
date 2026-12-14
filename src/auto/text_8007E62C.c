// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8007E62C(char* self)
{
    int v = *(int*)(self + 4);
    switch (v) {
    case 1:
    case 2:
        return *(int*)(self + 8);
    }
    return 0;
}
