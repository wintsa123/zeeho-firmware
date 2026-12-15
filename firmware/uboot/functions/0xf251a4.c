// 功能：读取 0x9c150000 的位 12–23，以 32 位字写入输出指针。
// 名称：FUN_00f251a4
// 地址：0xf251a4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f251a4(uint *param_1)

{
  *param_1 = (*DAT_00f251b8 & 0xffffff) >> 0xc;
  return;
}
