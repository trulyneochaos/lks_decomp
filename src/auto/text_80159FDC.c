// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8015A01C(void *, unsigned int);
#pragma optimize_for_size on
void fn_80159FDC(char *self, unsigned int id)
{
    char *entry = self;
    unsigned int index = 0;
    unsigned int i;

    for (i = 0; i < *(unsigned int *)(self + 0x6880); entry += 4, ++i) {
        if (id == *(unsigned int *)(entry + 0x6884)) {
            index = i;
        }
    }
    fn_8015A01C(self, index);
}
