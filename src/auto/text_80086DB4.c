// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80086DE4(void *, void *, unsigned int *, int);
void fn_80086DB4(void *object, void *arg, const unsigned int *value)
{
    unsigned int copy = *value;
    fn_80086DE4(object, arg, &copy, 3);
}
