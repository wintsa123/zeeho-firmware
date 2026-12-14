// 功能：读取 0x9c150020 的位 25–31，以 32 位字写入输出指针。
// 名称：FUN_00f254cc
// 地址：0xf254cc
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f254cc(uint *param_1)

{
  *param_1 = *(uint *)(DAT_00f254e0 + 0x20) >> 0x19;
  return;
}
