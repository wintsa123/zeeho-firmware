// 功能：处理 fatinfo 命令，按设备类型选择 NVM 信息分支，或设置 FAT 块设备并报告文件系统信息。
// 名称：FUN_00f0f528
// 地址：0xf0f528
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f0f528(uint cmd,uint flag,uint argc,uint argv)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_6c;
  undefined1 auStack_68 [84];

  if ((int)argc < 2) {
    FUN_00f19ce4(DAT_00f0f5e4);
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00f30cc4(*(undefined4 *)(argv + 4));
    if (iVar1 == 0) {
      iVar1 = FUN_00f3461c(*(undefined4 *)(argv + 4),*(undefined4 *)(argv + 8),&local_6c,auStack_68,
                           1);
      if (-1 < iVar1) {
        uVar3 = *(undefined4 *)(local_6c + 4);
        iVar2 = FUN_00f45674(local_6c,auStack_68);
        if (iVar2 == 0) {
          iVar1 = FUN_00f457e8();
          return iVar1;
        }
        FUN_00f19ce4(DAT_00f0f5e8,*(undefined4 *)(argv + 4),uVar3,iVar1);
      }
      iVar1 = 1;
    }
    else {
      iVar1 = FUN_00f30a88(cmd,flag,argc,argv);
    }
  }
  return iVar1;
}
