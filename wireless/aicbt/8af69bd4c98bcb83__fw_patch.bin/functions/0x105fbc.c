// 功能：构造命令 0xc2d 的六字节应答，按当前模式从高四位索引取表值并叠加模式位，再写入原始参数字节。
// 名称：FUN_00105fbc
// 地址：0x105fbc
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

undefined4 FUN_00105fbc(void)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)func_0x00081f98(0x1101,0,0xc2d,6);
  if (DAT_0010c2f0 == '\x02') {
    *(ushort *)(puVar1 + 2) = (byte)(&DAT_0010bd78)[DAT_00169281 >> 4] | 0x200;
  }
  else if (DAT_0010c2f0 == '\x01') {
    *(ushort *)(puVar1 + 2) = (byte)(&DAT_0010bd70)[DAT_00169281 >> 4] | 0x100;
  }
  puVar1[4] = DAT_00169281;
  *puVar1 = 0;
  func_0x000d39c0();
  return 0;
}
