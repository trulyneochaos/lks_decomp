// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad[0x10];
    int state;
    int unk14;
    char pad2[0x1c];
    float x;
    float y;
} St;

extern int fn_80090B34(char *a, char *b, int n);
extern char *strcpy(char *dst, const char *src);
extern int atoi(const char *s);
void fn_802BBC8C(St *self, char *str)
{
    self->x = 0.0f;
    self->y = 0.0f;
}
