// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802BBB70(void);
extern void fn_801267B8(int, void (*)(void), int);
void fn_802BBBCC(int handle)
{
    if (handle == 0) {
        return;
    }
    fn_801267B8(handle, fn_802BBB70, 0);
}
