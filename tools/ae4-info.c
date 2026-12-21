/* SPDX-License-Identifier: AGPL-3.0-or-later */
#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
{
    if (argc > 2) {
        fputs("usage: ae4-info [sdkinfo.rc]\n", stderr);
        return 2;
    }
    const char *path = argc == 2 ? argv[1] : "/usr/local/sdkinfo.rc";
    FILE *file = fopen(path, "r");
    if (!file) {
        perror(path);
        return 1;
    }
    char line[512], key[96], value[128];
    int found = 0;
    while (fgets(line, sizeof line, file)) {
        if (sscanf(line, " export %95s %127s", key, value) != 2)
            continue;
        if (!strcmp(key, "SP_CONFIG_MODEL_CUSTOMER_VERSION")) {
            printf("software=%s\n", value);
            found |= 1;
        } else if (!strcmp(key, "SP_CONFIG_MODEL_GEMINI_PROJECT_CODE")) {
            printf("model=%s\n", value);
            found |= 2;
        }
    }
    int failed = ferror(file) || found != 3;
    fclose(file);
    return failed;
}
