// 功能：读取 0x9c150038 的位 12，以 32 位字写入输出指针。
// 名称：FUN_00f256f8
// 地址：0xf256f8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f256f8(uint *param_1)

{
  *param_1 = (*(uint *)(DAT_00f2570c + 0x38) & 0x1fff) >> 0xc;
  return;
}
