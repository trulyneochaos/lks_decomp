
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;

typedef struct Vec {
    float x, y, z;
} Vec;

typedef struct {
    float f[12];
} M12;

typedef struct {
    u8 pad0[0x30];
    float x, y, z;
    float w;
    float dx, dy, dz;
    u8 pad54[4];
    u8 flag;
} Target;

void SetMatrix__Q34nw4r3snd15Sound3DListenerFRCQ34nw4r4math5MTX34(Target *s, M12 *m) {
    float a, b, c;

    a = m->f[4] * m->f[7] + m->f[0] * m->f[3] - m->f[8] * m->f[11];
    b = m->f[5] * m->f[7] + m->f[1] * m->f[3] - m->f[9] * m->f[11];
    c = m->f[6] * m->f[7] + m->f[2] * m->f[3] - m->f[10] * m->f[11];
    s->x = a;
    s->y = b;
    s->z = c;
    if (s->flag == 0) {
        s->dx = a - m->f[0];
        s->dy = b - m->f[1];
        s->dz = c - m->f[2];
    }
    *(M12 *)s->pad0 = *m;
    if (s->flag != 0) {
        *(M12 *)s->pad0 = *m;
    }
}
