// 功能：计算字符串开头不包含 reject 集合字符的长度
// 名称：strcspn
// 地址：0xc0533664
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t strcspn(char *__s,char *__reject)

{
  char cVar1;
  char *pcVar2;
  size_t sVar3;
  char cVar4;

  cVar4 = *__s;
  if (cVar4 == '\0') {
    sVar3 = 0;
  }
  else {
    sVar3 = 0;
    cVar1 = *__reject;
    pcVar2 = __reject;
    do {
      while (cVar1 != '\0') {
        if (cVar1 == cVar4) {
          return sVar3;
        }
        cVar1 = pcVar2[1];
        pcVar2 = pcVar2 + 1;
      }
      __s = __s + 1;
      cVar4 = *__s;
      sVar3 = sVar3 + 1;
      cVar1 = *__reject;
      pcVar2 = __reject;
    } while (cVar4 != '\0');
  }
  return sVar3;
}
