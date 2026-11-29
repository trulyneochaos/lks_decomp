// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8023E494(void);
extern void fn_8023E790(void);
extern void fn_8029EE30(void *);
extern void fn_802EA78C(void *);
int fn_802EA1C0(unsigned int *self)
{
    fn_8023E494();
    fn_8023E790();
    fn_8029EE30(self);
    self[0x7c / 4] = 1;
    ((unsigned char *)self)[0x250] = 0;
    self[0x90 / 4] = 0;
    fn_802EA78C(self);
    return 1;
}
