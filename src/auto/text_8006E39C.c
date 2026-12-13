// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int DVDGetDriveStatus(void);

int fn_8006E39C(void)
{
    switch (DVDGetDriveStatus()) {
    case 4: return 1;
    case 6: return 2;
    case 11: return 3;
    case -1: return 4;
    default: return 0;
    }
}
