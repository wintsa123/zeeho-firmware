// 功能：读取备份寄存器索引 6 并返回半字，供 0x8048c48 轮询。末尾从栈恢复 PC，未见跳转表。
// 名称：FUN_08049392
// 地址：0x8049392
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort FUN_08049392(void)

{
  ushort local_a [3];

  FUN_0803d080(6,local_a);
  return local_a[0];
}
