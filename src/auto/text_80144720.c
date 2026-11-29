// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804D8578[];
int fn_80079CF8(unsigned char *self, unsigned int index, int button);
int fn_80144720(void *args) {
    int result = fn_80079CF8(lbl_804D8578, (unsigned char)*(unsigned int *)((char *)args + 0x2c), *(int *)((char *)args + 0x30));
    int status = 1;
    if (result != 0) {
        status = 2;
    }
    return status;
}
