// 功能：以 9 字节步长检查最多七条记录，返回首字节为零的索引，全部占用时返回 7。
// 名称：FUN_0010b2b4
// 地址：0x10b2b4
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

uint FUN_0010b2b4(void)
{
  byte *records = (byte *)0x169ea4;
  for (uint index = 0; index < 7; index++) {
    if (records[index * 9] == 0) return index;
  }
  return 7;
}
