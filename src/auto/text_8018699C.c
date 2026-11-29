// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8018A960(void *, void *);
void fn_8018699C(void *self, const unsigned int *value)
{
    unsigned int copy[3];
    copy[0] = value[0];
    copy[1] = value[1];
    copy[2] = value[2];
    fn_8018A960(*(void **)((unsigned char *)self + 0x94), copy);
}
