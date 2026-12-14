// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { char pad[0x48]; int a; float b; } S8009708C;
extern float lbl_80558FF4;
extern void fn_80096748(void *);
void fn_8009708C(char *p) {
    float f;
    int z;
    fn_80096748(p);
    z = 0;
    f = lbl_80558FF4;
    *(int *)(p + 0x48) = z;
    *(float *)(p + 0x4c) = f;
}

