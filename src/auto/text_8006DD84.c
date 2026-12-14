// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int DVDGetCommandBlockStatus(void *);
int fn_8006DD84(unsigned int *self)
{
    if (self[36] == 0 ? 0 : self[2] == 2)
        return 1;
    if ((self[36] == 0 ? 0U : self[2] == 1) == 1) {
        switch ((int)self[1]) {
        case 0:
            if (DVDGetCommandBlockStatus(self + 42) == 0) {
                self[2] = 2;
                self[39] = self[38];
            }
            break;
        case 1:
            if (self[37] <= self[39])
                self[2] = 2;
            break;
        }
        return self[36] == 0 ? 0 : self[2] == 2;
    }
    return 0;
}
