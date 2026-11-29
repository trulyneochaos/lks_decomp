// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_805552DC[2];
void fn_8009A6EC(void *, int);
void fn_8009A6D0(void *object, int index)
{
    if (index < 2) {
        fn_8009A6EC(object, lbl_805552DC[index]);
    }
}
