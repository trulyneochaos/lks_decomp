typedef struct {
    int words[2];
} WordPair;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801BAF34(unsigned char *self, const unsigned char *src)
{
    const volatile unsigned char *bytes = src;
    unsigned char r = bytes[0];
    unsigned char g = bytes[1];
    unsigned char b = bytes[2];
    unsigned char a = bytes[3];

    self[0x38] = r;
    self[0x39] = g;
    self[0x3A] = b;
    self[0x3B] = a;
}

void fn_801BAF58(WordPair* dst, const WordPair* src) {
    *dst = *src;
}
