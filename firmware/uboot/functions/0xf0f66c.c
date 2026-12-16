// 功能：处理 fatfdisk 命令，绑定块设备并分派 FAT 磁盘分区处理，记录设备选择失败。
// 名称：FUN_00f0f66c
// 地址：0xf0f66c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f0f66c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_5c;
  undefined1 auStack_58 [80];

  local_5c = 0;
  if (param_3 < 3) {
    uVar1 = FUN_00f0a4dc();
  }
  else {
    iVar2 = FUN_00f3461c(*(undefined4 *)(param_4 + 4),*(undefined4 *)(param_4 + 8),&local_5c,
                         auStack_58,1);
    if (iVar2 < 0) {
      uVar1 = 1;
    }
    else {
      iVar2 = FUN_00f45674(local_5c,auStack_58);
      if (iVar2 != 0) {
        FUN_00f19ce4("%s, fat_set_blk_dev() != 0\n","do_fat_fdisk");
      }
      uVar1 = FUN_00f45780(local_5c,auStack_58);
    }
  }
  return uVar1;
}
