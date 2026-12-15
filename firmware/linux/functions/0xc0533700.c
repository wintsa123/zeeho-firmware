// 功能：比较 sysfs 字符串：忽略末尾换行，判断两字符串是否完全相等
// 名称：sysfs_streq
// 地址：0xc0533700
// 组件：Linux
// 反编译器：Ghidra 12.2

bool sysfs_streq(char *param_1,char *param_2)

{
  bool bVar1;
  char *pcVar2;
  char cVar3;

  cVar3 = *param_1;
  if (cVar3 == '\0') {
    if (*param_2 == '\0') {
      return true;
    }
    if (*param_2 == '\n') {
      bVar1 = param_2[1] == '\0';
    }
    else {
      bVar1 = false;
    }
    return bVar1;
  }
  do {
    pcVar2 = param_2;
    if (*pcVar2 != cVar3) {
      if (cVar3 == '\n') {
        return param_1[1] == '\0' && *pcVar2 == '\0';
      }
      return false;
    }
    param_1 = param_1 + 1;
    cVar3 = *param_1;
    param_2 = pcVar2 + 1;
  } while (cVar3 != '\0');
  cVar3 = pcVar2[1];
  if (cVar3 == '\0') {
    return true;
  }
  if (cVar3 == '\n') {
    return pcVar2[2] == '\0';
  }
  return false;
}
