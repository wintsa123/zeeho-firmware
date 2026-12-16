// 功能：计算字符串长度。
// 名称：strlen
// 地址：0xc05335f4
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t strlen(char *__s)

{
  char *pcVar1;

  if (*__s == '\0') {
    return 0;
  }
  pcVar1 = __s;
  do {
    pcVar1 = pcVar1 + 1;
  } while (*pcVar1 != '\0');
  return (int)pcVar1 - (int)__s;
}
