// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned short lbl_80557640;
extern int lbl_8055522C;
void fn_8008E6FC(void)
{
    unsigned short value = lbl_80557640;
    int level;
    if (value <= 3) {
        level = 1;
    } else if (value <= 10) {
        level = 2;
    } else {
        level = 5;
        if (value <= 30) {
            level = 3;
        }
    }
    lbl_8055522C = level;
}
