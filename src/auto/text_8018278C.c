// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800E28C4(void*, short, void*);
void fn_8018278C(void* self, short v, void* arg)
{
    fn_800E28C4(self, v, arg);
}

char* fn_80182794(char* self)
{
    return self + 0x32c;
}

void fn_8018279C(char* self, unsigned char v)
{
    self[0x2f0] = v;
}

