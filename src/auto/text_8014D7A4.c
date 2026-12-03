// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055A974;
extern float lbl_8055A97C;

extern const float lbl_8055A970;
void fn_8014D7A4(char *self, unsigned int value)
{
    struct State {
        unsigned char padding[0x1b4];
        unsigned char flag : 1;
    };
    struct State *state = *(struct State **)(self + 0xe8);
    state->flag = value;
}

void fn_8014D7D0(char *self, unsigned char value)
{
    *(unsigned char *)(*(char **)(self + 0xe8) + 0x1b5) = value;
}

unsigned char fn_8014D7DC(char* self)
{
    return *(unsigned char*)(*(char**)(self + 0xe8) + 0x1b5);
}

void fn_8014D7E8(char* self, short v)
{
    *(short*)(*(char**)(self + 0xe8) + 0x40) = v;
}

short fn_8014D7F4(char* self)
{
    return *(short*)(*(char**)(self + 0xe8) + 0x40);
}

void fn_8014D800(char *self, short v) {
    *(short *)(*(char **)(self + 0xe8) + 0x42) = v;
}

int fn_8014D80C(char *self)
{
    return *(short *)(*(char **)(self + 0xe8) + 0x42);
}

int fn_8014D818(char *self) {
    return *(float *)(*(char **)(self + 0xe8) + 0x1c0) >= lbl_8055A970;
}

void fn_8014D838(char *self, int a, float f) {
    *(int *)(*(char **)(self + 0xe8) + 0x1bc) = a;
    *(float *)(*(char **)(self + 0xe8) + 0x1c0) = f;
}

void fn_8014D84C(char *self, int *a, float *b) {
    *a = *(int *)(*(char **)(self + 0xe8) + 0x1bc);
    *b = *(float *)(*(char **)(self + 0xe8) + 0x1c0);
}

void fn_8014D868(char *self, float x)
{
    if (x < lbl_8055A974)
        x = lbl_8055A974;
    if (lbl_8055A97C < x)
        x = lbl_8055A97C;
    *(float *)(*(char **)(self + 0xe8) + 0x1b8) = x;
}

float fn_8014D894(char *self, float x)
{
    char *o = *(char **)(self + 0xe8);
    x = *(float *)(o + 0x1b8) + x;
    if (x < lbl_8055A974)
        x = lbl_8055A974;
    if (lbl_8055A97C < x)
        x = lbl_8055A97C;
    *(float *)(o + 0x1b8) = x;
    return *(float *)(*(char **)(self + 0xe8) + 0x1b8);
}

float fn_8014D8D0(char *self)
{
    return *(float *)(*(char **)(self + 0xe8) + 0x1b8);
}

