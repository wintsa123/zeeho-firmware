// 功能：构造命令 0xc2d 的六字节应答，按当前模式从高四位索引取表值并叠加模式位，再写入原始参数字节。
// 名称：FUN_00106fc0
// 地址：0x106fc0
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 FUN_00106fc0(void)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)func_0x00081fe8(0x1101,0,0xc2d,6);
  if (DAT_0010e46c == '\x02') {
    *(ushort *)(puVar1 + 2) = (byte)(&DAT_0010dee8)[DAT_0016928d >> 4] | 0x200;
  }
  else if (DAT_0010e46c == '\x01') {
    *(ushort *)(puVar1 + 2) = (byte)(&DAT_0010dee0)[DAT_0016928d >> 4] | 0x100;
  }
  puVar1[4] = DAT_0016928d;
  *puVar1 = 0;
  func_0x000d3ca8();
  return 0;
}
