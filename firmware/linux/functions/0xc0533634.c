// 功能：计算 argv 中连续出现的可接受字符集合长度
// 名称：strspn
// 地址：0xc0533634
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t strspn(char *__s,char *__accept)

{
  size_t sVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;

  cVar4 = *__s;
  if (cVar4 == '\0') {
    sVar1 = 0;
  }
  else {
    sVar1 = 0;
    while (*__accept != '\0') {
      pcVar2 = __accept;
      cVar3 = *__accept;
      while (cVar4 != cVar3) {
        pcVar2 = pcVar2 + 1;
        cVar3 = *pcVar2;
        if (cVar3 == '\0') {
          return sVar1;
        }
      }
      __s = __s + 1;
      cVar4 = *__s;
      sVar1 = sVar1 + 1;
      if (cVar4 == '\0') {
        return sVar1;
      }
    }
  }
  return sVar1;
}
