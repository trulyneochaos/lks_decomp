// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned int fn_801644F4(void);
void* fn_801643CC(void* dst, const void* src);
unsigned int fn_801644C0(void) {
    unsigned int out;
    unsigned int in;
    in = fn_801644F4();
    return *(unsigned int*)fn_801643CC(&out, &in);
}
