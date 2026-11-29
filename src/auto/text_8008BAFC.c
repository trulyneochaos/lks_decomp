// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int fn_8012EDDC(void);
int fn_8008BAFC(void)
{
    return (fn_8012EDDC() % 100 < 75) ? 1 : 2;
}
