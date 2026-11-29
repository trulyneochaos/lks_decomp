// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8007C188(void *);
extern void fn_800882AC(void *, int, void **, int);
void fn_8007B840(char *self, int arg1, int arg2)
{
    void *entry = fn_8007C188(self);
    fn_800882AC(self + 0x138, arg1, &entry, arg2);
}
