// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800873D0(void *object, unsigned int id, unsigned int *value, int mode);
void fn_800873A0(void *object, unsigned int id, const unsigned int *value)
{
    unsigned int copy = *value;
    fn_800873D0(object, id, &copy, 5);
}
