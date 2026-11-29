// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8007B73C(void *);
extern const float lbl_80558A40;
void fn_8007A1AC(void *self) {
    unsigned char *bytes = self;
    fn_8007B73C(self);
    *(unsigned int *)(bytes + 0x178) = 0;
    *(unsigned int *)(bytes + 0x17c) = 0;
    *(unsigned int *)(bytes + 0x180) = 0;
    bytes[0x184] = 0;
    *(float *)(bytes + 0x194) = lbl_80558A40;
}
