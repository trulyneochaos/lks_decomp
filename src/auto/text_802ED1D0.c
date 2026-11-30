// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055E1B0;
void fn_802ED1D0(void *p)
{
    *(int *)((char *)p + 0x10) = 2;
    *(float *)((char *)p + 0x4) = lbl_8055E1B0;
}

void fn_802ED1E4(void *arg0)
{
    *(int *)((char *)arg0 + 0x10) = 3;
    *(float *)((char *)arg0 + 4) = lbl_8055E1B0;
}

int fn_802ED1F8(const void *p, int x)
{
    if (*(const int *)((const char *)p + 0xc) != *(const int *)((const char *)p + 0x10) &&
        *(const int *)((const char *)p + 0x10) == x) {
        return 1;
    }
    return 0;
}

