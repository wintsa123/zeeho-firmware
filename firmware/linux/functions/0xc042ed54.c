// 功能：以整数形式设置布尔参数：用 kstrtobool 解析 0/1 文本并写入目标整型字段，返回解析结果。
// 名称：param_set_bint
// 地址：0xc042ed54
// 组件：Linux
// 反编译器：Ghidra 12.2

void param_set_bint(char *param_1,int param_2)

{
  int iVar1;
  byte bStack_9;

  if (param_1 == (char *)0x0) {
    param_1 = "1";
  }
  iVar1 = kstrtobool(param_1,&bStack_9);
  if (iVar1 == 0) {
    **(uint **)(param_2 + 0x10) = (uint)bStack_9;
  }
  return;
}
