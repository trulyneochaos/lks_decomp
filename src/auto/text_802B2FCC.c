// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8020E134(void *, void *, unsigned int);
extern void *fn_8007E62C(void *);
void fn_802B2FCC(char *self, void *resource, void *data, unsigned int count)
{
    fn_8020E134(self + 8, data, (unsigned short)count);
    *(void **)(self + 4) = fn_8007E62C(resource);
}
