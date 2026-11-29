// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8029EE30(void *);
extern void fn_80169180(void);
extern void fn_80169A00(void);
int fn_80217C60(unsigned int *self)
{
    fn_8029EE30(self);
    self[0xB0 / 4] = 0;
    ((unsigned char *)self)[0xB4] = 0;
    self[0xC0 / 4] = 0;
    self[0xB8 / 4] = 0;
    self[0xBC / 4] = 0;
    fn_80169180();
    fn_80169A00();
    return 1;
}
