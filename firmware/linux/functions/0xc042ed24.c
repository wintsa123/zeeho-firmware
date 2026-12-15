// 功能：设置取反布尔参数：调用 kstrtobool 解析输入后对结果取反再写入目标变量，用于 negative 语义参数。
// 名称：param_set_invbool
// 地址：0xc042ed24
// 组件：Linux
// 反编译器：Ghidra 12.2

void param_set_invbool(char *param_1,int param_2)

{
  int iVar1;
  byte bStack_9;

  if (param_1 == (char *)0x0) {
    param_1 = "1";
  }
  iVar1 = kstrtobool(param_1,&bStack_9);
  if (iVar1 == 0) {
    **(byte **)(param_2 + 0x10) = bStack_9 ^ 1;
  }
  return;
}
