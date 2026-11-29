// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8011F594(const char *object, volatile float *out)
{
    const volatile float *src = (const volatile float *)(object + 0x394);

    out[0] = src[0];
    out[1] = src[1];
    out[2] = src[2];
}
