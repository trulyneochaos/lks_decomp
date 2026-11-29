// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804D8EE0[];
extern int fn_80052AA4(const int *);
int fn_8007CBE4(void *context, const int *value)
{
    const int *volatile entry = value;
    *(unsigned short *)(lbl_804D8EE0 + 0x10) = fn_80052AA4(value);
    return 1;
}
