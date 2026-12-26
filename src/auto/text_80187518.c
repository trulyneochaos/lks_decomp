// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055B188;
void SinCosFIdx__Q24nw4r4mathFPfPff(float *s, float *c, float t);
void fn_80187518(void *p)
{
    *(unsigned char *)((char *)p + 0x1a0) = 1;
}

void fn_80187524(void *p)
{
    *(unsigned char *)((char *)p + 0x1a0) = 0;
}

void fn_80187530(void *p, float t)
{
    SinCosFIdx__Q24nw4r4mathFPfPff((float *)((char *)p + 0x188), (float *)((char *)p + 0x190),
                lbl_8055B188 * t);
}

