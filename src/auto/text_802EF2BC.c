// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int unk_00;
    float current;
    int currentInt;
    float target;
    int duration;
} ValueTransition;

void fn_802EF2BC(ValueTransition *self)
{
    if (self->duration != 0) {
        self->current += (self->target - self->current) * (1.0f / (float)self->duration);
        self->duration--;
        self->currentInt = (int)self->current;
    }
}
