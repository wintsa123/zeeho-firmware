// 功能：CRC32C update：调用 __crc32c_le 以上下文 +0x40 的当前值继续计算输入数据的 CRC，并把新值写回上下文。
// 名称：chksum_update
// 地址：0xc050fc8c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 chksum_update(int param_1)

{
  undefined4 uVar1;

  uVar1 = __crc32c_le(*(undefined4 *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  return 0;
}
