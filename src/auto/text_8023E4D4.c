// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804DF720[];
extern char lbl_80477B08[];
int sprintf(char*, const char*, ...);
int fn_802D7728(void);
char* fn_8023E4D4(void) {
    sprintf(lbl_804DF720, lbl_80477B08, lbl_80477B08 + 9, lbl_80477B08 + 0x16, (unsigned char)fn_802D7728(), lbl_80477B08 + 0x22);
    return lbl_804DF720;
}
