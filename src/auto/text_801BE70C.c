// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80471B9D[];
extern char lbl_804DF098[];
extern int lbl_80555E8C;
int sprintf(char*, const char*, ...);
unsigned int fn_802D7728(void);
char* fn_801BE70C(void) {
    sprintf(lbl_804DF098, lbl_80471B9D + 0x5ab, (unsigned char)fn_802D7728(), lbl_80555E8C);
    return lbl_804DF098;
}
