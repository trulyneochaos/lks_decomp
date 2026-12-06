// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_80555DFC;
extern const float lbl_80555DF8;
float fn_801B6E54(void)
{
    return lbl_80555DF8;
}

float fn_801B6E5C(void)
{
    return lbl_80555DFC;
}

extern const float lbl_80555E00;
float fn_801B6E64(void)
{
    return lbl_80555E00;
}

extern void *lbl_804A53F8[];
void fn_801B6E6C(void *self)
{
    *(void **)((char *)self + 4) = 0;
    *(void **)self = lbl_804A53F8;
}

