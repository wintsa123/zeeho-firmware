// 功能：只读重挂载准备：若 sb 存在待删除项返回 -EBUSY；遍历 sb->s_mounts 给各 mount 置 MNT_WRITE_HOLD，检查仍有写者的 mount，存在则判忙，成功时设置 sb->s_readonly_remount 并统一清除 HOLD 标志
// 名称：sb_prepare_remount_readonly
// 地址：0xc04a6078
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sb_prepare_remount_readonly(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;

  if (*(int *)(param_1 + 0x2a4) != 0) {
    return 0xfffffff0;
  }
  _DAT_c08448ac = _DAT_c08448ac + 1;
  piVar1 = (int *)(param_1 + 100);
  piVar3 = (int *)*piVar1;
  if (piVar1 == piVar3) {
    uVar2 = 0xfffffff0;
    if (*(int *)(param_1 + 0x2a4) != 0) goto LAB_c04a60f0;
LAB_c04a60c0:
    *(undefined4 *)(param_1 + 0x2a8) = 1;
    uVar2 = 0;
  }
  else {
    do {
      if ((-1 < piVar3[-9] << 0x19) && (piVar3[-9] = piVar3[-9] | 0x200, piVar3[-5] != 0))
      goto LAB_c04a60ca;
      piVar3 = (int *)*piVar3;
    } while (piVar1 != piVar3);
    if (*(int *)(param_1 + 0x2a4) == 0) goto LAB_c04a60c0;
LAB_c04a60ca:
    uVar2 = 0xfffffff0;
  }
  for (piVar3 = *(int **)(param_1 + 100); piVar1 != piVar3; piVar3 = (int *)*piVar3) {
    if ((piVar3[-9] & 0x200U) != 0) {
      piVar3[-9] = piVar3[-9] & 0xfffffdff;
    }
  }
LAB_c04a60f0:
  _DAT_c08448ac = _DAT_c08448ac + 1;
  return uVar2;
}
