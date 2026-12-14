// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned int w[12];
} Blk80115C44;

void fn_80115C44(char *self, int i, const Blk80115C44 *src) {
    Blk80115C44 *p = (Blk80115C44 *)(self + i * 0x44 + 0x8cc);
    *p = *src;
}
