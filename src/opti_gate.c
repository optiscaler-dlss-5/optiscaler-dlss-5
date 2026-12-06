#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "nvapi_bridge.h"

int main(int argc, char **argv) {
    OptiGateState st = { "fsr4", 1, 1, 100 };
    for (int i = 1; i + 1 < argc; i++) {
        if (strcmp(argv[i], "--backend") == 0) st.backend = argv[++i];
        else if (strcmp(argv[i], "--fg") == 0) st.frame_gen = atoi(argv[++i]);
    }
    printf("optiscaler-dlss-5 | backend=%s | fg=%d | fakenvapi=%d | hotkey=INSERT\n",
           st.backend, st.frame_gen, st.fakenvapi);
    return 0;
}
