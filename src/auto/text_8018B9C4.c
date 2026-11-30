// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8018B9C4(char* self, unsigned int idx, unsigned int bit)
{
    unsigned char* data;
    int v;
    if (idx >= *(unsigned char*)(self + 4))
        return;
    data = *(unsigned char**)(self + 8);
    v = data[idx];
    data[idx] = v | (1 << bit);
}

int fn_8018B9EC(char* self, int idx, unsigned int bit)
{
    return ((1 << bit) & *(unsigned char*)(*(int*)(self + 8) + idx)) != 0;
}
