// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float w;
    int id;
} Entry_800A0A68;

typedef struct Unk_800A0A68 {
    unsigned short count;
    unsigned char pad[2];
    Entry_800A0A68 e[1];
} Unk_800A0A68;

void fn_8009FE64(void *p);
void fn_800A0060(void *out, void *h);
void fn_800A0A68(Unk_800A0A68 *a, float *b)
{
    int i;
    float tmp[3];
    for (i = 0; i < a->count; i++) {
        fn_800A0060(tmp, &a->e[i]);
        if ((b[1] < tmp[1] ? tmp[1] - b[1] : b[1] - tmp[1]) > 0.0001f) {
            a->count--;
            a->e[i].w = a->e[a->count].w;
            a->e[i].id = a->e[a->count].id;
            fn_8009FE64(&a->e[a->count]);
        }
    }
}
