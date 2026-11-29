// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_8008B3B8(void);
extern void fn_8008B24C(unsigned long, int);
void fn_8005F8B0(void *self, int value)
{
    if (fn_8008B3B8() != 0) {
        fn_8008B24C(fn_8008B3B8(), value);
    }
}
