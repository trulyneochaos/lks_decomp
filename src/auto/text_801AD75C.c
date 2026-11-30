// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_803A6E90(void* self, float f1, float f2, float f3);
void fn_803A6E10(void* self, float f1, float f2, float f3);
void fn_801AD75C(void* self, float f1, float f2, float f3)
{
    fn_803A6E10(self, f1, f2, f3);
}

void fn_801AD760(void* self, float* v)
{
    fn_803A6E10(self, v[0], v[1], v[2]);
}

void fn_801AD770(unsigned char* self, float f1, float f2, float f3)
{
    fn_803A6E90(self + 0x30, f1, f2, f3);
}

void fn_801AD778(unsigned char* self, float* v)
{
    fn_803A6E90(self + 0x30, v[0], v[1], v[2]);
}

