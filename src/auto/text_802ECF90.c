// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_802ECF90(void *self, char *s)
{
    int n = 1;
    for (; *s != 0; s++) {
        if (*s == '\n') n++;
    }
    return n;
}

void fn_802ED04C(void) {
}
