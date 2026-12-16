// 功能：把输入32 位字按顺序写入配置区 0xf72de4 +0x0。
// 名称：FUN_00f2791c
// 地址：0xf2791c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2791c(undefined4 param_1)

{
  *DAT_00f27928 = param_1;
  return;
}
