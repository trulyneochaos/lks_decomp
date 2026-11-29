// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055AD30;
void fn_8033FF80(void *);
void fn_8016A324(void *self) {
    unsigned char *bytes = self;
    float f;
    fn_8033FF80(self);
    f = lbl_8055AD30;
    *(int *)(bytes + 0x13c) = 1;
    *(int *)(bytes + 0x140) = 1;
    *(int *)(bytes + 0x144) = 0;
    *(float *)(bytes + 0x174) = f;
    bytes[0x178] = 1;
}
typedef struct { char pad[0x13c]; int a; int b; int c; char pad2[0x28]; float f; char g; } S_8016A324;
