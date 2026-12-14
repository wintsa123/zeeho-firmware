// 功能：处理 fatmkfs 命令，设置 FAT 块设备后分派格式化处理，并记录设备初始化失败。
// 名称：FUN_00f0f5ec
// 地址：0xf0f5ec
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f0f5ec(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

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
        FUN_00f19ce4("%s, fat_set_blk_dev() != 0\n","do_fat_mkfs");
      }
      uVar1 = FUN_00f45700(local_5c,auStack_58);
    }
  }
  return uVar1;
}
