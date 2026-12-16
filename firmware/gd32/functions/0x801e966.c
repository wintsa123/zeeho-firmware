// 功能：按输入长度累计字节和并返回低八位，空串返回零。
// 名称：FUN_0801e966
// 地址：0x801e966
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

char FUN_0801e966(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;

  if (param_2 == 0) {
    return '\0';
  }
  pcVar2 = (char *)(param_1 + -1);
  cVar1 = '\0';
  do {
    pcVar2 = pcVar2 + 1;
    cVar1 = cVar1 + *pcVar2;
  } while (pcVar2 != (char *)(param_1 + (param_2 - 1U & 0xff)));
  return cVar1;
}
