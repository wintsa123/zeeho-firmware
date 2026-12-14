// 功能：将输入低 8 位写入 0x9c007950 的位 8–15，保留同字其余位。
// 名称：FUN_00f23140
// 地址：0xf23140
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23140(uint param_1)

{
  *(uint *)(DAT_00f23154 + 0x950) =
       *(uint *)(DAT_00f23154 + 0x950) & 0xffff00ff | (param_1 & 0xff) << 8;
  return;
}
