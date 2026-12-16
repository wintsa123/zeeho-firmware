// 功能：为 FAT 写入和追加命令选择块设备及分区，解析文件与数据范围，报告写入字节数或失败信息。
// 名称：FUN_00f0f77c
// 地址：0xf0f77c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

undefined4 FUN_00f0f77c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int local_74;
  undefined1 auStack_70 [84];

  local_74 = 0;
  if (param_2 < 5) {
    uVar1 = FUN_00f0a4dc();
  }
  else {
    iVar2 = FUN_00f3461c(*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 8),&local_74,
                         auStack_70,1);
    if (-1 < iVar2) {
      uVar1 = *(undefined4 *)(local_74 + 4);
      iVar3 = FUN_00f45674(local_74,auStack_70);
      if (iVar3 == 0) {
        iVar3 = FUN_00f58b4c(*(undefined4 *)(param_3 + 0xc),0,0x10);
        uVar4 = FUN_00f58b4c(*(undefined4 *)(param_3 + 0x14),0,0x10);
        if (param_4 == 0) {
          iVar5 = FUN_00f45c64(*(undefined4 *)(param_3 + 0x10),iVar3,uVar4);
        }
        else {
          iVar5 = FUN_00f45c6c();
        }
        if (iVar5 == -1) {
          FUN_00f19ce4(DAT_00f0f890,*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 4),
                       uVar1,iVar2);
          return 1;
        }
        if (iVar3 == 0x2400000) {
          return 0;
        }
        FUN_00f19ce4(DAT_00f0f894,iVar5);
        return 0;
      }
      FUN_00f19ce4(DAT_00f0f88c,*(undefined4 *)(param_3 + 4),uVar1,iVar2);
    }
    uVar1 = 1;
  }
  return uVar1;
}
