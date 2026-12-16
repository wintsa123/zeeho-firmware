// 功能：将输入低 4 位写入 0x9c008020 的位 0–3，保留同字其余位。
// 名称：FUN_00f24ac0
// 地址：0xf24ac0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f24ac0(uint param_1)

{
  *(uint *)(DAT_00f24ad8 + 0x1020) = *(uint *)(DAT_00f24ad8 + 0x1020) & 0xfffffff0 | param_1 & 0xf;
  return;
}
