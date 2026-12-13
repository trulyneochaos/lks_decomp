// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void PSMTXCopy(int, char *);
void fn_80126660(char *p, int q) {
    if (q != 0) {
        *(int*)(p + 4) = q;
        PSMTXCopy(q, p + 8);
    }
}
