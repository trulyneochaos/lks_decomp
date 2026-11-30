// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801C6444(unsigned char* self, unsigned char v)
{
    self[0xfc8] = v;
}

void fn_801C644C(unsigned char* self, float f)
{
    *(float*)(self + 0xfd4) = f;
    self[0xfd0] = 1;
}

void fn_801C645C(unsigned char* self)
{
    self[0xfd0] = 0;
}

void fn_801C6468(unsigned char* self)
{
    self[0xfc9] = 1;
}

void fn_801C6474(char *p) { p[0xfc9] = 0; }

