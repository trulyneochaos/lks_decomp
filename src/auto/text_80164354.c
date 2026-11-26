// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned int fn_80164388(void);
void* fn_801643CC(void* dst, const void* src);
unsigned int fn_80164354(void) {
    unsigned int out;
    unsigned int in;
    in = fn_80164388();
    return *(unsigned int*)fn_801643CC(&out, &in);
}
