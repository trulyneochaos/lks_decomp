// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_802C33DC(void *, int, int);
int fn_802C3150(char *self, char *other)
{
    if (*(unsigned char *)(self + 0x19) == 0x32) {
        if (fn_802C33DC(self, *(int *)(other + 0x28), *(int *)(other + 0x24)) != 0) {
            *(int *)(other + 0x20) = *(int *)(other + 0x20) + 1;
            return 1;
        }
    }
    return 0;
}
