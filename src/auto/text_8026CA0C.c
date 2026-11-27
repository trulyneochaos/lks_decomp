// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned long fn_80122A28(unsigned long, unsigned long, unsigned long);
void fn_80261A14(void *, void *);
void fn_8012381C(void *, unsigned long);
unsigned long fn_8026CA0C(unsigned long a, unsigned long b)
{
    char *p = (char *)fn_80122A28(a, b, 4);
    char local[16];

    if (p != 0) {
        p -= 0xc;
    }
    if (p == 0) {
        return 0;
    }
    fn_80261A14(local, p);
    fn_8012381C(local, a);
    return 1;
}
