// 功能：探测 MRW 驱动器的 Power Condition 能力：读取 MRW 模式页并判断支持情况。
// 名称：cdrom_mrw_probe_pc
// 地址：0xc05b5e8c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cdrom_mrw_probe_pc(int param_1)

{
  int iVar1;
  undefined1 auStack_4c [16];
  undefined1 auStack_3c [12];
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  __memzero(auStack_3c,0x2c);
  __memzero(auStack_4c,0x10);
  uStack_1c = 1;
  uStack_2c = 0x10;
  uStack_20 = 2;
  uStack_18 = 100;
  puStack_30 = auStack_4c;
  iVar1 = cdrom_mode_sense(param_1,auStack_3c,3,0);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x58) = 3;
    return 0;
  }
  iVar1 = cdrom_mode_sense(param_1,auStack_3c,0x2c,0);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x58) = 0x2c;
    return 0;
  }
  return 1;
}
