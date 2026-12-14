// 功能：把输入32 位字按顺序写入0x9c15002c。
// 名称：FUN_00f2556c
// 地址：0xf2556c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2556c(undefined4 param_1)

{
  *(undefined4 *)(DAT_00f25578 + 0x2c) = param_1;
  return;
}
