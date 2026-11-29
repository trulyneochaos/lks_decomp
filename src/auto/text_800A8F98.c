#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800A8F2C(void *, void *, void *);
void fn_8009897C(void *, void *, void *);
void fn_800A8F98(void *a, void *b, char *c)
{
    int buf1[4];
    int buf2[3];

    fn_800A8F2C(buf1, b, c);
    fn_800A8F2C(buf2, b, c + 1);
    fn_8009897C(a, buf1, buf2);
}
