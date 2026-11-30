// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80090AD4(char *a, char *b)
{
    if (b == 0) {
        return 1;
    }
    while (*a != 0) {
        if (*a != *b) {
            return 1;
        }
        a++;
        b++;
    }
    return *a != *b;
}

#pragma optimize_for_size on
int fn_80090B34(char *a, char *b, int n)
{
    if (b == 0) {
        return 1;
    }
    while (*a != 0 && n != 0) {
        if (*a != *b) {
            return 1;
        }
        a++;
        b++;
        n--;
    }
    return 0;
}
