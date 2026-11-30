// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80116CDC(char* self, float v)
{
    *(float*)(self + 0x3b0) = v;
}

void fn_80116CE4(char* self)
{
    self[0x70a] = 1;
}

void fn_80116CF0(char* self)
{
    self[0x70a] = 0;
}

