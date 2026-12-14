// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_80483B60[];
extern int jumptable_804AB850[];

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
    float x, y;
    int tmp;
    int i;
    char buf[3];

    tmp = -1;
    if (fn_80090B34(lbl_80483B60, str, 6) == 0) {
        tmp = 0;
        strcpy(&self->pad[0x18], str);
        buf[0] = str[6];
        buf[1] = str[7];
        buf[2] = str[8];
    }
    i = atoi(buf);
    x = 32.0f;
    y = 33.0f;
    if (tmp == 0) {
        if (i < 0x3a) {
            switch (i) {
            case 0:
                x = 30.0f;
                y = 40.0f;
                break;
            }
        }
    }
    self->state = tmp;
    self->unk14 = i;
    self->x = x * x;
    self->y = y * y;
}
