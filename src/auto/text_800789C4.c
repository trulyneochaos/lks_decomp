// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_800789C4(int unused, char *str, unsigned int len, unsigned int index)
{
    unsigned int count;
    unsigned int i;
    int inWord;
    char *res;
    if (str == 0) {
        return 0;
    }
    res = 0;
    count = 0;
    inWord = 0;
    for (i = 0; i < len; i++) {
        if (*str == 0) {
            inWord = 0;
        } else if (inWord == 0) {
            if (count == index) {
                res = str;
                break;
            }
            inWord = 1;
            count++;
        }
        str++;
    }
    return res;
}
