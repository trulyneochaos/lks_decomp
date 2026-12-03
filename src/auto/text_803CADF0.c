// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char left;
    char sign;
    unsigned char width_set;
    char alt;
    unsigned char len;
    char conv;
    unsigned char pad[2];
    int width;
    int prec;
} fmt_t;
