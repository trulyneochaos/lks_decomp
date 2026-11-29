// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int *fn_80163420(char *);
int fn_80160948(unsigned char *p)
{
    int *r;
    if (*p != 0 && (r = fn_80163420((char *)p)) != 0) {
        return *r;
    }
    return -1;
}
