// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8010B710(void *, unsigned int *);
void fn_802CCB40(void *self, const unsigned int *position)
{
    unsigned int copy[3];

    copy[0] = position[0];
    copy[1] = position[1];
    copy[2] = position[2];
    fn_8010B710(self, copy);
}
