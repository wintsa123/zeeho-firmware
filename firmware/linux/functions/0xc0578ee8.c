// 功能：从 MMU 页表读取字并做 32 位字节翻转，还原页表项值。
// 名称：_ReadPageEntry.part.0
// 地址：0xc0578ee8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint _ReadPageEntry_part_0(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  return uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
}
