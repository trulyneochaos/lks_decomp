// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80164444(void *, unsigned int *);
void *fn_80164408(void *work, const unsigned int *value)
{
    unsigned int copy = *value;
    fn_80164444(work, &copy);
    return work;
}
