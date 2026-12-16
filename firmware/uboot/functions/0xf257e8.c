// 功能：读取 0x9c150038 的位 19，以 32 位字写入输出指针。
// 名称：FUN_00f257e8
// 地址：0xf257e8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f257e8(uint *param_1)

{
  *param_1 = (*(uint *)(DAT_00f257fc + 0x38) & 0xfffff) >> 0x13;
  return;
}
