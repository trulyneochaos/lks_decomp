// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8049BDB0[];
extern char lbl_8049BD90[];
extern char lbl_80555744;
extern char lbl_80556CEC;
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, char *, char *, ...);

unsigned long fn_80336940(const unsigned long *self)
{
    unsigned long r;
    if (self[0] == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049BDB0, 0x26, lbl_8049BD90, &lbl_80555744, &lbl_80556CEC);
    r = *(unsigned long *)(self[0] + 0x18);
    return r & 1;
}
