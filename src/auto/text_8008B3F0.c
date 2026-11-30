// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D6FBC[];
extern unsigned short lbl_8055762C;
extern int fn_8006EA28(void *, int, int, int *, int, int, int);
int fn_8008B3F0(int a, int b)
{
    int local;

    if (fn_8006EA28(lbl_804D6FBC, a, b, &local, 0, 0, 0) != 0) {
        lbl_8055762C++;
    }
    return b + local;
}
