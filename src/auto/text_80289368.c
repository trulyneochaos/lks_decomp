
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
    Vec pos;
    Vec a;
    Vec b;
    u8 flag;
} Target;

void fn_80289368(Target *s, M12 *m) {
    float vx, vy, vz;

    vx = m->f[4] * m->f[7] + m->f[0] * m->f[3] - m->f[8] * m->f[11];
    vy = m->f[5] * m->f[7] + m->f[1] * m->f[3] - m->f[9] * m->f[11];
    vz = m->f[6] * m->f[7] + m->f[2] * m->f[3] - m->f[10] * m->f[11];

    s->pos.x = vx;
    s->pos.y = vy;
    s->pos.z = vz;
    *(M12 *)s->pad0 = *m;
    if (s->flag != 0) {
        *(M12 *)s->pad0 = *m;
    } else {
        s->a.x = s->pos.x - m->f[0];
        s->a.y = s->pos.y - m->f[1];
        s->a.z = s->pos.z - m->f[2];
        *(M12 *)s->pad0 = *m;
    }
}
