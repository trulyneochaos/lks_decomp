// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned int fn_801644C0(void);
void* fn_80164408(void* dst, const void* src);
unsigned int fn_8016448C(void) {
    unsigned int out;
    unsigned int in;
    in = fn_801644C0();
    return *(unsigned int*)fn_80164408(&out, &in);
}
