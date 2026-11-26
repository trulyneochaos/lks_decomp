// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned int fn_80164354(void);
void* fn_80164408(void* dst, const void* src);
unsigned int fn_80164320(void) {
    unsigned int out;
    unsigned int in;
    in = fn_80164354();
    return *(unsigned int*)fn_80164408(&out, &in);
}
