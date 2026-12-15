// 功能：把绝对 jiffies 向上取整到整秒边界
// 名称：__round_jiffies_up
// 地址：0xc0443db0
// 组件：Linux
// 反编译器：Ghidra 12.2

int __round_jiffies_up(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  uVar1 = param_1 + param_2 * 3;
  iVar2 = uVar1 + 100;
  uVar1 = uVar1 % 100;
  if ((int)((param_2 * 3 + -30000 + uVar1) - iVar2) < 0) {
    param_1 = (iVar2 + param_2 * -3) - uVar1;
  }
  return param_1;
}
