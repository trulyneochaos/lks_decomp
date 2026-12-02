// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8014D818(void *);
extern void fn_80149E58(void *);
extern void fn_801489BC(void *);
extern int fn_80134E88(void *, unsigned short, unsigned short *, unsigned int);
void fn_80149350(char *self)
{
    void *object = *(void **)(self + 0x2c);
    if (object != 0 && fn_8014D818(object) != 0) {
        fn_80149E58(self);
        fn_801489BC(self);
    } else {
        unsigned short header[4];
        header[0] = 2;
        header[1] = 0;
        header[2] = 2;
        header[3] = 0;
        fn_80134E88(self, 0, header + 2, 0);
    }
}
