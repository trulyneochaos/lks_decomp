// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int unk_00;
    float current;
    int currentInt;
    float target;
    int duration;
} ValueTransition;

void fn_802EF654(ValueTransition *self, int target, int duration)
{
    self->duration = duration;
    self->target = (float)target;
    if (duration == 0)
        self->current = self->target;
    self->currentInt = (int)self->current;
}
