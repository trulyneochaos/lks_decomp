// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *strcpy(char *, const char *);
void *fn_800A309C(void *, const char *);
void fn_8012A7AC(char *p, const char *name)
{
    void *resource;
    strcpy(p + 0x2c, name);
    resource = *(void **)(p + 0x28);
    if (resource != 0) {
        *(void **)(p + 0x4c) = fn_800A309C(resource, p + 0x2c);
    }
}
