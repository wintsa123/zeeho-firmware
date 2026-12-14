// 功能：将输入低 2 位写入 0x9c150098 的位 14–15，保留同字其余位。
// 名称：FUN_00f25fec
// 地址：0xf25fec
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25fec(uint param_1)

{
  *(uint *)(DAT_00f26000 + 0x98) =
       *(uint *)(DAT_00f26000 + 0x98) & 0xffff3fff | (param_1 & 3) << 0xe;
  return;
}
