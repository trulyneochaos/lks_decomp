// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
int fn_801282AC(void* p) {
    return *(void**)((char*)p + 0x44) != 0;
}
void fn_801282BC(char *self, int *value)
{
    *(int *)(self + 0x44) = *value;
}
