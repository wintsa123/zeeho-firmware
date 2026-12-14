// 功能：读取 0x9c150074 的位 0–15，以 32 位字写入输出指针。
// 名称：FUN_00f25c74
// 地址：0xf25c74
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25c74(uint *param_1)

{
  *param_1 = *(uint *)(DAT_00f25c88 + 0x74) & 0xffff;
  return;
}
