// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055CB18;
void fn_80264644(void *self)
{
    float value = lbl_8055CB18;

    *(float *)((char *)self + 0x868) = value;
    *(float *)((char *)self + 0x86c) = value;
    *(float *)((char *)self + 0x870) = value;
}

void fn_80264658(void *self, int value)
{
    *(int *)((char *)self + 0x6b4) = value;
}

int fn_80264660(void *p)
{
    return *(int *)((char *)p + 0x6b4);
}

void fn_80264668(void *self, int value)
{
    *(int *)((char *)self + 0x6b4) = value + 0x64;
}

