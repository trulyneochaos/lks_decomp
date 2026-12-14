// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80227A64(void *self, int idx, void *arg);
void fn_802279A0(void *self, void *arg)
{
    unsigned int i;
    void *p;

    switch (*(int *)((char *)self + 4)) {
    case 1:
        for (p = self, i = 0; i < *(unsigned int *)((char *)self + 0x14); p = (char *)p + 4, i++) {
            fn_80227A64(self, *(int *)((char *)p + 0x18), arg);
        }
        break;
    case 2:
        for (p = self, i = 0; i < *(unsigned int *)((char *)self + 0x14); p = (char *)p + 4, i++) {
            fn_80227A64(self, *(int *)((char *)p + 0x18), arg);
        }
        break;
    }
}
