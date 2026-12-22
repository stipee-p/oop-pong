#include "view/Input.h"
#include <raylib.h>

int LijeviSmjer() {
    int smjer = 0;
    if (IsKeyDown(KEY_W)) smjer -= 1;
    if (IsKeyDown(KEY_S)) smjer += 1;
    return smjer;
}

int DesniSmjer() {
    int smjer = 0;
    if (IsKeyDown(KEY_UP)) smjer -= 1;
    if (IsKeyDown(KEY_DOWN)) smjer += 1;
    return smjer;
}