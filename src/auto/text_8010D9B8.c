// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80465EEC[];
int sprintf(char *, const char *, ...);
int fn_8010D9B8(char *buf, int a)
{
    if (buf != 0) {
        sprintf(buf, lbl_80465EEC + 0x2b, a);
        return 1;
    }
    return 0;
}
