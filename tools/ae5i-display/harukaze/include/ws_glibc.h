// Use the ARM compatibility symbols shipped by SW15 (clock_gettime in librt).
__asm__(".symver fcntl,fcntl@GLIBC_2.4");
__asm__(".symver clock_gettime,clock_gettime@GLIBC_2.4");
