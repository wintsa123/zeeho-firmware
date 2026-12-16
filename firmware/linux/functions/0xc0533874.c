// 功能：在限定长度的字符串中查找子串首次出现位置
// 名称：strnstr
// 地址：0xc0533874
// 组件：Linux
// 反编译器：Ghidra 12.2

int strnstr(int param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  int iVar5;

  if (*param_2 == '\0') {
    return param_1;
  }
  pcVar2 = param_2;
  do {
    pcVar2 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  uVar4 = (int)pcVar2 - (int)param_2;
  if (uVar4 == 0) {
    return param_1;
  }
  if (uVar4 <= param_3) {
    iVar5 = param_1 + param_3;
    do {
      pcVar1 = (char *)(param_1 + -1);
      pcVar2 = param_2;
      cVar3 = *param_2;
      while (pcVar1 = pcVar1 + 1, *pcVar1 == cVar3) {
        if (param_2 + (uVar4 - 1) == pcVar2) {
          return param_1;
        }
        pcVar2 = pcVar2 + 1;
        cVar3 = *pcVar2;
      }
      param_1 = param_1 + 1;
    } while (uVar4 <= (uint)(iVar5 - param_1));
  }
  return 0;
}
