// 功能：取索引低十一位定位位图中的字节和位，将对应位清零。
// 名称：FUN_08020610
// 地址：0x8020610
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08020610(uint param_1,int param_2)

{
  uint uVar1;

  uVar1 = (param_1 & 0x7ff) >> 3;
  *(byte *)(param_2 + uVar1) = *(byte *)(param_2 + uVar1) & ~(byte)(1 << (param_1 & 7));
  return;
}
