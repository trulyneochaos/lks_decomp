// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct S8016557C {
    int a, b;
    unsigned short c, d;
    float e, f;
    unsigned short g, h;
    int i;
} S8016557C;

#pragma opt_propagation off

void fn_8016557C(S8016557C* dst, S8016557C* src) {
    *dst = *src;
}
