// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* fn_80317ED0(void*);
void fn_8033A05C(void**, int);
void fn_80339BB4(void**, int, int, int, int);
void fn_80339DBC(void**, int, int, int, int, int);
void fn_80339560(void**, int, int, int, int, int);
void fn_80339EE8(void**, int, int, int, int, int, int);
void fn_80339690(void**, int, int, int, int, int, int);
void fn_8033A378(void**, int);
void fn_801161AC(void* unused, void* material)
{
    void* tev = fn_80317ED0(material);

    fn_8033A05C(&tev, 3);
    fn_80339BB4(&tev, 0, 0, 0, 4);
    fn_80339DBC(&tev, 0, 12, 15, 8, 15);
    fn_80339560(&tev, 0, 7, 4, 5, 7);
    fn_80339EE8(&tev, 0, 0, 0, 0, 1, 0);
    fn_80339690(&tev, 0, 0, 0, 0, 1, 0);
    fn_80339BB4(&tev, 1, 255, 255, 4);
    fn_80339DBC(&tev, 1, 15, 10, 0, 15);
    fn_80339560(&tev, 1, 7, 7, 7, 0);
    fn_80339EE8(&tev, 1, 0, 0, 0, 1, 0);
    fn_80339690(&tev, 1, 0, 0, 0, 1, 0);
    fn_80339BB4(&tev, 2, 255, 255, 5);
    fn_80339DBC(&tev, 2, 10, 15, 15, 0);
    fn_80339560(&tev, 2, 7, 7, 7, 0);
    fn_80339EE8(&tev, 2, 0, 0, 0, 1, 0);
    fn_80339690(&tev, 2, 0, 0, 0, 1, 0);
    fn_8033A378(&tev, 0);
}
