// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055CB44;
extern const float lbl_8055CB18;
int fn_8026437C(const void *p)
{
    return *(const float *)((const char *)p + 0x5fc) < lbl_8055CB44;
}

float fn_80264394(const void *p)
{
    return *(const float *)((const char *)p + 0x604) - *(const float *)((const char *)p + 0x608);
}

float fn_802643A4(const void *p)
{
    return lbl_8055CB18 -
           *(const float *)((const char *)p + 0x608) / *(const float *)((const char *)p + 0x604);
}

