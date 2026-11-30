// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804DE538[];
extern char lbl_8046D840[];
extern int sprintf(char *, const char *, ...);
char *fn_80181A44(int v)
{
    if (v != 0) {
        sprintf(lbl_804DE538, lbl_8046D840 + 0xd4, 0);
    } else {
        sprintf(lbl_804DE538, lbl_8046D840 + 0xfe, 0);
    }
    return lbl_804DE538;
}
