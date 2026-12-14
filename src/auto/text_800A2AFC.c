// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int words[12];
} WordBlock;

void fn_800A2F74(unsigned char*);

void fn_800A2AFC(unsigned char* self, const WordBlock* src)
{
    *(WordBlock*)(self + 0xc) = *src;
    fn_800A2F74(self);
}
