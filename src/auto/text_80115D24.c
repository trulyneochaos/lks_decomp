// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int words[12];
} WordBlock;

void fn_80115D24(unsigned char* self, const WordBlock* src)
{
    *(int*)(self + 0x864) = 1;
    *(WordBlock*)(self + 0x888) = *src;
}
