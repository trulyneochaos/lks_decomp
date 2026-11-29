// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800864FC(void *, int, unsigned int *, int);
void fn_800864CC(void *object, int key, const unsigned int *value)
{
    unsigned int copy = *value;
    fn_800864FC(object, key, &copy, 0);
}
