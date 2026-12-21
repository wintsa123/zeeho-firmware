/* SPDX-License-Identifier: AGPL-3.0-or-later */
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc > 2) {
        fputs("usage: ae3-info [build_fingerprint.txt]\n", stderr);
        return 2;
    }
    const char *path = argc == 2 ? argv[1] : "/app/etc/build_fingerprint.txt";
    FILE *file = fopen(path, "r");
    if (!file) {
        perror(path);
        return 1;
    }
    char line[512], version[128];
    int found = 0;
    while (fgets(line, sizeof line, file)) {
        if (sscanf(line, "MMI_VCDM_VERSION=%127s", version) == 1) {
            printf("software=%s\n", version);
            found |= 1;
        } else if (sscanf(line, "MMI_APP_VERSION=%127s", version) == 1) {
            printf("app=%s\n", version);
            found |= 2;
        }
    }
    int failed = ferror(file) || found != 3;
    fclose(file);
    return failed;
}
