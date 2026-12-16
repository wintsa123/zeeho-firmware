// 功能：判断挂载点是否繁忙（供 umount 检查）：若 mnt 是根挂载则仅比较引用计数与减去自身后的阈值；若 mnt 有子挂载(0x2c 链表非空)或引用计数超阈值则返回 true；否则遍历该挂载点的 peer/传播挂载，用 __lookup_mnt 查找对应位置上的挂载，若存在且其挂载计数/子挂载满足条件返回 true，全部检查完返回 false。
// 名称：propagate_mount_busy
// 地址：0xc04ac394
// 组件：Linux
// 反编译器：Ghidra 12.2

bool propagate_mount_busy(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 8);
  if (param_1 == iVar6) {
    uVar1 = mnt_get_count();
    return param_2 < uVar1;
  }
  if (((int *)(param_1 + 0x2c) != *(int **)(param_1 + 0x2c)) ||
     (uVar1 = mnt_get_count(), param_2 < uVar1)) {
    return true;
  }
  if ((*(int *)(iVar6 + 0x74) == 0) || ((int *)(iVar6 + 0x60) == *(int **)(iVar6 + 0x60))) {
    iVar5 = propagation_next_part_0(iVar6,iVar6);
  }
  else {
    iVar5 = *(int *)(iVar6 + 0x60) + -0x68;
  }
  do {
    if (iVar5 == 0) {
      return false;
    }
    iVar2 = __lookup_mnt(iVar5 + 0x10,*(undefined4 *)(param_1 + 0xc));
    if (iVar2 != 0) {
      if (((iVar2 + 0x2c == *(int *)(iVar2 + 0x2c)) ||
          (iVar4 = *(int *)(iVar2 + 0x2c), iVar4 != *(int *)(iVar2 + 0x30))) ||
         (iVar4 == 0x34 || *(int *)(iVar4 + -0x28) != *(int *)(iVar2 + 0x10))) {
        if (iVar2 + 0x2c != *(int *)(iVar2 + 0x2c)) goto LAB_c04ac3f4;
        uVar1 = 1;
      }
      else {
        uVar1 = 2;
      }
      uVar3 = mnt_get_count();
      if (uVar1 < uVar3) {
        return true;
      }
    }
LAB_c04ac3f4:
    if ((*(int *)(iVar5 + 0x74) == 0) || ((int *)(iVar5 + 0x60) == *(int **)(iVar5 + 0x60))) {
      iVar5 = propagation_next_part_0(iVar5,iVar6);
    }
    else {
      iVar5 = *(int *)(iVar5 + 0x60) + -0x68;
    }
  } while( true );
}
