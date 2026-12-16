// 功能：以 9 字节步长检查最多七条记录，返回首字节为零的索引，全部占用时返回 7。
// 名称：FUN_001002b0
// 地址：0x1002b0
// 组件：fw_patch_test.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令复核

uint FUN_001002b0(void)
{
  byte *records = (byte *)0x169e98;
  for (uint index = 0; index < 7; index++) {
    if (records[index * 9] == 0) return index;
  }
  return 7;
}
