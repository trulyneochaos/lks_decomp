// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern int fn_8016FEB0();
extern void fn_8008DC2C(int);

int fn_8017D47C(int a, int b)
{
    if (b != 1) {
        return 0;
    }
    if (fn_8016FEB0() == 0) {
        fn_8008DC2C(0);
    } else {
        fn_8008DC2C(1);
    }
    return 1;
}
