// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long lbl_80555B40;
unsigned long fn_80157874(void)
{
    return lbl_80555B40;
}

extern int sprintf(char*, const char*, ...);
extern const char lbl_80467D58[];
int fn_8015787C(char* buf, int index)
{
    return sprintf(buf, lbl_80467D58 + 0x18, index);
}

