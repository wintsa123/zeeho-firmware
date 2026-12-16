// 功能：CRC32C finup：以上下文 +0x40 的当前值为初值对输入数据调用 __crc32c_le，取反后写入摘要输出，返回 0。
// 名称：chksum_finup
// 地址：0xc050fc78
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 chksum_finup(int param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  uint uVar1;

  uVar1 = __crc32c_le(*(undefined4 *)(param_1 + 0x40));
  *param_4 = ~uVar1;
  return 0;
}
