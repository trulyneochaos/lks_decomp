// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804E6EC8[];
extern char lbl_8048EE12[];
int sprintf(char*, const char*, ...);
int fn_802D7728(void);
char* fn_80341168(void) {
    sprintf(lbl_804E6EC8, lbl_8048EE12, (unsigned char)fn_802D7728(), lbl_8048EE12 + 0x12);
    return lbl_804E6EC8;
}
