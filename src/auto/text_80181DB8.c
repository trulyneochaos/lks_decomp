// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *memset(void *, int, unsigned long);
void fn_80181DB8(char *self)
{
    int i;
    char *entry;
    self[0] = 1;
    memset(self + 0x41, 0, 0x300);
    memset(self + 0x341, 0, 0x500);
    memset(self + 0x841, 0, 0x58);
    entry = self;
    for (i = 0; i < 64; i++) {
        entry[1] = -1;
        entry++;
    }
    memset(self + 0x89c, 0, 0x180);
}
