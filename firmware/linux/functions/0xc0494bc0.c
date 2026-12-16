// 功能：重新挂载超级块 do_remount_sb：拒绝冻结状态，处理 SB_RDONLY 变更与 group_pin_kill、invalidate_bdev、shrink_dcache_sb，调用 s_op->remount_fs，失败恢复状态并打印错误
// 名称：do_remount_sb
// 地址：0xc0494bc0
// 组件：Linux
// 反编译器：Ghidra 12.2

int do_remount_sb(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  uint auStack_24 [2];

  if (*(int *)(param_1 + 0x168) != 0) {
    return -0x10;
  }
  auStack_24[0] = param_2;
  if ((int)(param_2 << 0x1f) < 0) {
LAB_c0494bdc:
    if (*(int *)(param_1 + 0x34) << 0x1f < 0) goto LAB_c0494c42;
    if (*(int *)(param_1 + 0x2b0) != 0) {
      up_write(param_1 + 0x44);
      group_pin_kill(param_1 + 0x2b0);
      down_write(param_1 + 0x44);
      if (*(int *)(param_1 + 0x40) == 0) {
        return 0;
      }
      if (*(int *)(param_1 + 0x168) != 0) {
        return -0x10;
      }
      if ((-1 < (int)(auStack_24[0] << 0x1f)) || (*(int *)(param_1 + 0x34) << 0x1f < 0))
      goto LAB_c0494c42;
    }
    shrink_dcache_sb(param_1);
    if (param_4 != 0) {
      bVar1 = true;
      *(undefined4 *)(param_1 + 0x2a8) = 1;
      pcVar3 = *(code **)(*(int *)(param_1 + 0x24) + 0x34);
      goto joined_r0xc0494c50;
    }
    iVar2 = sb_prepare_remount_readonly(param_1);
    if (iVar2 != 0) {
      return iVar2;
    }
    bVar1 = true;
  }
  else {
    iVar2 = bdev_read_only(*(undefined4 *)(param_1 + 0x6c));
    if (iVar2 != 0) {
      return -0xd;
    }
    if ((int)(auStack_24[0] << 0x1f) < 0) goto LAB_c0494bdc;
LAB_c0494c42:
    bVar1 = false;
    shrink_dcache_sb(param_1);
  }
  pcVar3 = *(code **)(*(int *)(param_1 + 0x24) + 0x34);
joined_r0xc0494c50:
  if ((pcVar3 != (code *)0x0) && (iVar2 = (*pcVar3)(param_1,auStack_24,param_3), iVar2 != 0)) {
    if (param_4 == 0) {
      *(undefined4 *)(param_1 + 0x2a8) = 0;
      return iVar2;
    }
    warn_slowpath_fmt("fs/super.c",0x33e,"forced remount of a %s fs returned %i\n",
                      **(undefined4 **)(param_1 + 0x20),iVar2);
  }
  *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xfd7fffae | auStack_24[0] & 0x2800051;
  *(undefined4 *)(param_1 + 0x2a8) = 0;
  if ((bVar1) && (*(int *)(param_1 + 0x6c) != 0)) {
    invalidate_bdev();
  }
  return 0;
}
