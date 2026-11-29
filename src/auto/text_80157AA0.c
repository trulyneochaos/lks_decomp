// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801580F8(void *, int, int, int, const unsigned int *);
void fn_80157AA0(void *self, int kind, int index, int flags, const unsigned int *position)
{
    unsigned int copy[3];

    copy[0] = position[0];
    copy[1] = position[1];
    copy[2] = position[2];
    fn_801580F8(self, kind, index, flags, copy);
}
