// 功能：在零终止字符串中查找目标字符首次出现的位置，查找终止字符时返回串尾。
// 名称：FUN_0804ad3e
// 地址：0x804ad3e
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

char * FUN_0804ad3e(char *param_1,char param_2)

{
  char *pcVar1;

  do {
    pcVar1 = param_1;
    if (*pcVar1 == '\0') {
      if (param_2 != '\0') {
        pcVar1 = (char *)0x0;
      }
      return pcVar1;
    }
    param_1 = pcVar1 + 1;
  } while (*pcVar1 != param_2);
  return pcVar1;
}
