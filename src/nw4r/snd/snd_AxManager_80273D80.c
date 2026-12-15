// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float start, end;
    int duration, elapsed;
} Fade;

typedef struct {
    char pad[0x54];
    Fade fades[1];
} FadeState;

void fn_80273EDC(FadeState *, int);

static inline float fadeValue(Fade *f)
{
    if (f->elapsed >= f->duration)
        return f->end;
    return f->start + f->elapsed * (f->end - f->start) / f->duration;
}
