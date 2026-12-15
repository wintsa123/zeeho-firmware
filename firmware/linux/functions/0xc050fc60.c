// 功能：CRC32C digest：以算法默认初值（*param_1+0x80）调用 __crc32c_le 对输入数据计算校验和，结果取反后写入摘要输出，返回 0。
// 名称：chksum_digest
// 地址：0xc050fc60
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 chksum_digest(int *param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  uint uVar1;

  uVar1 = __crc32c_le(*(undefined4 *)(*param_1 + 0x80));
  *param_4 = ~uVar1;
  return 0;
}
