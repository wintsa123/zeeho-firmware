// 功能：处理 0x9e839408 为 0xff 时的 FAT 加载分支，按需读取 loadaddr，报告读取字节数及耗时并保存 filesize。
// 名称：FUN_00f41154
// 地址：0xf41154
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

undefined4 FUN_00f41154(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 fs_type)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  if (5 < param_3 - 2U) {
    return 0xffffffff;
  }
  if (param_3 < 4) {
    iVar1 = FUN_00f19658(DAT_00f412a8);
    if (iVar1 == 0) {
      iVar1 = 0x3600000;
    }
    else {
      iVar1 = FUN_00f58b4c(iVar1,0,0x10);
    }
  }
  else {
    iVar1 = FUN_00f58b4c(*(undefined4 *)(param_4 + 0xc),0,0x10,param_3 - 2U,param_4);
    if (5 < param_3) {
      iVar4 = FUN_00f58b4c(*(undefined4 *)(param_4 + 0x14),0,0x10);
      if (param_3 == 7) {
        iVar5 = FUN_00f58b4c(*(undefined4 *)(param_4 + 0x18),0,0x10);
      }
      else {
        iVar5 = 0;
      }
      goto LAB_00f411f4;
    }
  }
  iVar4 = 0;
  iVar5 = 0;
LAB_00f411f4:
  uVar2 = FUN_00f005d0(0);
  FUN_00f083a8(iVar1,iVar5 + 0x9700000,iVar4);
  iVar5 = FUN_00f005d0(uVar2);
  if (iVar4 < 1) {
    return 1;
  }
  if (iVar1 != 0x2400000) {
    FUN_00f19ce4(DAT_00f412ac,iVar4,iVar5);
    if (iVar5 != 0) {
      FUN_00f19c9c(DAT_00f412b0);
      uVar3 = FUN_00f58e68(iVar4,iVar5);
      FUN_00f57820((int)((ulonglong)uVar3 * 1000),(int)((ulonglong)uVar3 * 1000 >> 0x20),
                   DAT_00f412b4);
      FUN_00f19c9c(DAT_00f412b8);
    }
    FUN_00f19c9c(DAT_00f412bc);
  }
  FUN_00f1927c(DAT_00f412c0,iVar4);
  return 0;
}
