// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
void *fn_8007E62C(void *);
void fn_800FB3EC(void *, unsigned char *);

void fn_800FB56C(char *self, const unsigned char *color)
{
    unsigned char copy[4];
    void *h = fn_8007E62C(self + 4);

    if (h != 0) {
        copy[0] = color[0];
        copy[1] = color[1];
        copy[2] = color[2];
        copy[3] = color[3];
        fn_800FB3EC(h, copy);
    }
}
