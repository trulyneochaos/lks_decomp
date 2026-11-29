// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8018E114(unsigned int slots[][2], unsigned int first, unsigned int second, unsigned int index)
{
    if (index < 2) {
        slots[index][0] = first;
        slots[index][1] = second;
    }
}
