// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80109220(const int* pos)
{
    int coord = pos[0];
    unsigned int x = 0;
    unsigned int z;

    if (coord > 0) {
        x = coord - 1;
    }

    coord = pos[2];
    z = 0;
    if (coord > 0) {
        z = coord - 1;
    }
    return (x >> 6) + (z >> 6) * 100;
}
