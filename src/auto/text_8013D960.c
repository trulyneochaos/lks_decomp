// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801336B4(void *self, void *key);
extern float fn_8013375C(void *self, void *key);
int fn_8013D960(void *self, int value, unsigned int mode)
{
    int local = value;
    if (mode != 3) {
        return -1;
    }
    fn_801336B4(self, &local);
    fn_801336B4(self, &local);
    fn_8013375C(self, &local);
    return 0;
}
