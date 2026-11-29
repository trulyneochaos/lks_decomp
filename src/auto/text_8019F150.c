// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D6F8C[];
int fn_8019EEBC(int);
int fn_8006C9BC(void *, int);
int fn_8019F150(int a, int b) {
    if (b >= 3) return 0;
    return fn_8006C9BC(lbl_804D6F8C, fn_8019EEBC(b));
}
