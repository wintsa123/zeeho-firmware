// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00f4ad7c、FUN_00f4aa24、FUN_00f4a9b0、FUN_00f4fc24、FUN_00f4aca8，使用字符串 "yaffs: yaffs tragedy: existing chunk < 0 in s…"，并访问全局量 LAB_00f4bc5c，根据条件分支处理。
// 名称：FUN_00f4bb04
// 地址：0xf4bb04
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f4bb04(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int extraout_r2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_b0 [28];
  int local_94;
  undefined1 auStack_68 [28];
  uint local_4c;

  uVar4 = *(undefined4 *)(param_1 + 8);
  if (*(int *)(param_1 + 100) == 1) {
    iVar1 = FUN_00f4ad7c(uVar4,param_1 + 0x68,param_2,0);
    if (iVar1 == 0) {
      return 0;
    }
    if (param_3 == 0) {
      return 1;
    }
    iVar2 = FUN_00f4aa24(uVar4,iVar1,param_2);
    if ((param_4 == 0) || (iVar2 < 1)) {
LAB_00f4bc5c:
      if (iVar2 == 0) {
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
      }
      FUN_00f4a9b0(uVar4,iVar1,param_2,param_3);
      return 1;
    }
    if (0 < param_4) {
      FUN_00f4fc24(uVar4,param_3,0,auStack_68);
      iVar2 = FUN_00f4aca8(param_1,param_2,auStack_b0);
      if ((iVar2 < 1) && ((_DAT_00f999e0 & 0x40000000) != 0)) {
        FUN_00f19ce4("yaffs: yaffs tragedy: existing chunk < 0 in scan\n");
      }
      if ((iVar2 < 1) || ((local_94 + 1U & 3) == local_4c)) {
        FUN_00f4b8e4(uVar4,iVar2,1,0x48d);
        goto LAB_00f4bc5c;
      }
    }
    uVar3 = 0x494;
  }
  else {
    if (param_4 == 0) {
      if ((_DAT_00f999e0 & 0x40000000) != 0) {
        FUN_00f19ce4("yaffs: yaffs tragedy:attempt to put data chunk into a non-file\n");
      }
      FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_guts.c",0x438,
                   "yaffs_put_chunk_in_file");
      FUN_00f58db0(&LAB_00f5e6e8_1);
      param_3 = extraout_r2;
    }
    uVar3 = 0x43b;
  }
  FUN_00f4b8e4(uVar4,param_3,1,uVar3);
  return 1;
}
