// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8010BADC(void *);
extern void fn_8010BA9C(void *);
void fn_8010F634(char *self)
{
    fn_8010BADC(self + 4);
    fn_8010BA9C(self + 4);
    *(int *)(self + 0x94) = 0;
}
