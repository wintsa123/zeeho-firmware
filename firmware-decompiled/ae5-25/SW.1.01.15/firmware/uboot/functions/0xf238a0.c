// 功能：将输入低 5 位写入 0x9c0079d4 的位 10–14，保留同字其余位。
// 名称：FUN_00f238a0
// 地址：0xf238a0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f238a0(uint param_1)

{
  *(uint *)(DAT_00f238b4 + 0x9d4) =
       *(uint *)(DAT_00f238b4 + 0x9d4) & 0xffff83ff | (param_1 & 0x1f) << 10;
  return;
}
