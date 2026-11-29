// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char *fn_8005FE94(int);
extern int fn_80181F60(void *, int);
void fn_800DFC6C(unsigned char *self)
{
    if (fn_80181F60(fn_8005FE94(0) + 0x32030, 0x4f) == 0) {
        self[0x58] = 1;
    }
}
