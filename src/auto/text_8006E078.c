// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int strcmp(const char *, const char *);
int fn_8006E078(char *self, char *name) {
    if (name == 0) return 0;
    if (self[0x10] == 0) return 0;
    return strcmp(self + 0x10, name) == 0;
}
