// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *dtor_8008B650(void *self, int deleting)
{
    if (self != 0) {
        *(int *)self = 0;
        *(int *)((char *)self + 4) = 0;
        if (deleting > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
