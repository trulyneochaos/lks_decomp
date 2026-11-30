// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8018B9EC(char* self, int idx, unsigned int bit)
{
    return ((1 << bit) & *(unsigned char*)(*(int*)(self + 8) + idx)) != 0;
}
