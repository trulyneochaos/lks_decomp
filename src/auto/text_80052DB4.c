// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int sprintf(char *, const char *, ...);
extern char lbl_8045C666[];
int fn_80052DB4(int mgr, char *buf, int id) {
    sprintf(buf, lbl_8045C666 + 0xe2, id);
    return 1;
}
