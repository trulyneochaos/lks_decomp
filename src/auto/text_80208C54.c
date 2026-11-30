// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80473D9F[];
extern int sprintf(char *, const char *, ...);
char *fn_80208BB0(void *, int);
int fn_80208C54(void *object, int id)
{
    char buf[0x100];
    char *entry = fn_80208BB0(object, id);

    if (entry == 0) {
        sprintf(buf, lbl_80473D9F + 0x137, id);
        return 0;
    }
    return *(unsigned short *)(entry + 0x14) << 10;
}
