// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { unsigned char r, g, b, a; } Col4;

void fn_80068FF8(char *self, const unsigned char *color);
void fn_80069040(char *self, const unsigned char *color)
{
    unsigned char copy[4];

    copy[0] = color[0];
    copy[1] = color[1];
    copy[2] = color[2];
    copy[3] = color[3];
    fn_80068FF8(self + 0x8c, copy);
}
