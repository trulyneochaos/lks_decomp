// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80166CB8(void *, void *);
int fn_8029EF28(void *);
int fn_8029EF30(void *, int);
int fn_80079CF8(const char *, int, int);
extern int lbl_804D8578[];
void fn_802E4480(unsigned char *self)
{
    int r;

    fn_80166CB8(*(void **)(self + 0x78), *(void **)(self + 0x68));
    if ((unsigned int)fn_8029EF28(self) == 0x51) {
        if (fn_8029EF30(self, 0) != 0) {
            *(unsigned int *)(self + 0x10) = 1;
        }
    } else {
        if (fn_80079CF8((const char *)&lbl_804D8578, 0, 5) != 0 || fn_80079CF8((const char *)&lbl_804D8578, 0, 4) != 0) {
            *(unsigned int *)(self + 0x10) = 1;
        }
    }
}
