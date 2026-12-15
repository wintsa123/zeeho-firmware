// 功能：查找子串。
// 名称：strstr
// 地址：0xc0533808
// 组件：Linux
// 反编译器：Ghidra 12.2

char * strstr(char *__haystack,char *__needle)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char cVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;

  if (*__needle == '\0') {
    return __haystack;
  }
  pcVar7 = __needle;
  do {
    pcVar7 = pcVar7 + 1;
  } while (*pcVar7 != '\0');
  uVar2 = (int)pcVar7 - (int)__needle;
  if (uVar2 == 0) {
    return __haystack;
  }
  cVar1 = *__haystack;
  if (cVar1 != '\0') {
    pcVar7 = __haystack;
    do {
      pcVar7 = pcVar7 + 1;
    } while (*pcVar7 != '\0');
    if (uVar2 <= (uint)((int)pcVar7 - (int)__haystack)) {
      pcVar6 = __haystack + (uVar2 - 1);
      pcVar7 = __haystack + (((int)pcVar7 - (int)__haystack) - uVar2);
      while( true ) {
        pcVar3 = __haystack;
        pcVar5 = __needle;
        cVar4 = *__needle;
        while (cVar1 == cVar4) {
          if (pcVar3 == pcVar6) {
            return __haystack;
          }
          pcVar3 = pcVar3 + 1;
          pcVar5 = pcVar5 + 1;
          cVar4 = *pcVar5;
          cVar1 = *pcVar3;
        }
        pcVar6 = pcVar6 + 1;
        if (__haystack == pcVar7) break;
        __haystack = __haystack + 1;
        cVar1 = *__haystack;
      }
    }
  }
  return (char *)0x0;
}
