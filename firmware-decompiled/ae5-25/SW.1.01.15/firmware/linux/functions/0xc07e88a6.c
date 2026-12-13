// 功能：初始化 ramfs_fs。
// 名称：init_ramfs_fs
// 地址：0xc07e88a6
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 init_ramfs_fs(void)

{
  uint uVar1;
  undefined4 uVar2;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  uVar1 = _DAT_c0845c18;
  disableIRQinterrupts();
  _DAT_c0845c18 = _DAT_c0845c18 | 1;
  if ((int)(uVar1 << 0x1f) < 0) {
    return 0;
  }
  uVar2 = register_filesystem(&DAT_c081a0e0,
                              (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q)
                              << 0x1b);
  return uVar2;
}
