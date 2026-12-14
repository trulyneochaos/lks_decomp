// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct WordBlock {
    int words[12];
} WordBlock;

void fn_8004AF20(void *dst);
char *fn_80165EE8(void *unused, char *p);
void fn_80164260(void *dst, const WordBlock *src);
unsigned char fn_80164300(void *p);
float *fn_8004CCE0(float *p, float a, float b, float c);
void fn_8004BDB4(float *dst, const float *src);
void fn_80092BD4(int *out, const int *value);
