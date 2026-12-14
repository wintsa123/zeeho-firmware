// 功能：读取 0x9c150098 的位 14–15，以 32 位字写入输出指针。
// 名称：FUN_00f26004
// 地址：0xf26004
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f26004(uint *param_1)

{
  *param_1 = (*(uint *)(DAT_00f26018 + 0x98) & 0xffff) >> 0xe;
  return;
}
