// 功能：处理 fatmkdir 命令，检查参数并调用 FAT 目录创建流程，失败时报告来源位置。
// 名称：FUN_00f0f8d0
// 地址：0xf0f8d0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f0f8d0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_64;
  undefined1 auStack_60 [84];

  local_64 = 0;
  if (param_3 < 4) {
    uVar1 = FUN_00f0a4dc();
  }
  else {
    iVar2 = FUN_00f3461c(*(undefined4 *)(param_4 + 4),*(undefined4 *)(param_4 + 8),&local_64,
                         auStack_60,1);
    if (-1 < iVar2) {
      iVar2 = FUN_00f45674(local_64,auStack_60);
      if (iVar2 == 0) {
        uVar1 = FUN_00f456c0(local_64,auStack_60,*(undefined4 *)(param_4 + 0xc));
        return uVar1;
      }
      FUN_00f19ce4("Error: %s, %d\n","common/cmd_fat.c",0x11a);
    }
    uVar1 = 1;
  }
  return uVar1;
}
