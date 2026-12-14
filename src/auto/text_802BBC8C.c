// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_80483B60[];
extern void *jumptable_804AB850[];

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
    int tmp;
    int i;
    float x, y;

    tmp = -1;
    if (fn_80090B34("SE_MAP", str, 6) == 0) {
        char buf[3];
        tmp = 0;
        strcpy(&self->pad[0x18], str);
        buf[0] = str[6];
        buf[1] = str[7];
        buf[2] = str[8];
        i = atoi(buf);
    } else {
        i = 0;
    }
    x = 0.0f;
    y = 0.0f;
    if (tmp == 0) {
        switch (i) {
        case 0: x = 30.0f; y = 40.0f; break;
        case 1: x = 50.0f; y = 60.0f; break;
        default:
            if (i <= 0x39) return;
            break;
        }
    }
    self->unk14 = i;
    self->state = tmp;
    {
        float xs = x * x;
        float ys = y * y;
        self->x = xs;
        self->y = ys;
    }
}
