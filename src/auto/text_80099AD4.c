// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80099AAC(int);
extern int lbl_80499580[];
int fn_80099AD4(int n)
{
    if (fn_80099AAC(n)) {
        return lbl_80499580[n - 10];
    }
    return 0;
}
