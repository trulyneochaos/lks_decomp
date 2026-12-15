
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
    M12 w;
    float x, y, z;
    float dx, dy, dz;
    u8 pad54[4];
    u8 flag;
} Target;

void fn_80289368(Target *s, M12 *m) {
    float a, b, c;

    s->w = *m;
    a = -m->f[8] * m->f[11] + (m->f[4] * m->f[7] + m->f[0] * m->f[3]);
    b = -m->f[9] * m->f[11] + (m->f[5] * m->f[7] + m->f[1] * m->f[3]);
    c = -m->f[10] * m->f[11] + (m->f[6] * m->f[7] + m->f[2] * m->f[3]);

    s->x = a;
    s->y = b;
    s->z = c;
    if (s->flag != 0) {
        *(M12 *)s->pad0 = *m;
    } else {
        s->dx = s->x - m->f[0];
        s->dy = s->y - m->f[1];
        s->dz = s->z - m->f[2];
        *(M12 *)s->pad0 = *m;
    }
}
