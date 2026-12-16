// 功能：通配符匹配：判断字符串是否匹配含 *?[ ] 转义的简单模式
// 名称：match_wildcard
// 地址：0xc05367f4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool match_wildcard(char *param_1,char *param_2)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;

  cVar3 = *param_2;
  cVar2 = *param_1;
  if (cVar3 != '\0') {
    bVar1 = false;
    pcVar4 = param_1;
    pcVar5 = param_2;
    do {
      while (cVar2 == '*') {
        cVar2 = param_1[1];
        param_1 = param_1 + 1;
        bVar1 = true;
        if (cVar2 == '\0') {
          return true;
        }
LAB_c0536814:
        cVar3 = *param_2;
        pcVar4 = param_1;
        pcVar5 = param_2;
        if (cVar3 == '\0') goto LAB_c053682c;
      }
      if ((cVar2 != '?') && (cVar3 != cVar2)) {
        param_2 = pcVar5 + 1;
        if (!bVar1) {
          return false;
        }
        cVar2 = *pcVar4;
        param_1 = pcVar4;
        goto LAB_c0536814;
      }
      cVar3 = param_2[1];
      param_2 = param_2 + 1;
      cVar2 = param_1[1];
      param_1 = param_1 + 1;
    } while (cVar3 != '\0');
  }
LAB_c053682c:
  if (cVar2 == '*') {
    cVar2 = param_1[1];
  }
  return cVar2 == '\0';
}
