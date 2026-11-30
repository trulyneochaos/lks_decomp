// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801B3650(void* self, float x, float y)
{
    *(float*)((char*)self + 0x00) = x;
    *(float*)((char*)self + 0x04) = y;
}

void fn_801B365C(unsigned int *object, unsigned int value) {
    object[4] = value;
}

void fn_801B3664(char *obj, int v) {
    *(int *)(obj + 8) = v;
    *(int *)(obj + 0xc) = 1;
}

