// 功能：统计 FAT 空闲簇：加锁遍历全部 FAT 项计数，预读块并调度，更新 FSINFO 后解锁返回空闲数。
// 名称：fat_count_free_clusters
// 地址：0xc04d8cd4
// 组件：Linux
// 反编译器：Ghidra 12.2

int fat_count_free_clusters(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  uint auStack_44 [3];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;

  iVar10 = *(int *)(param_1 + 600);
  iVar11 = *(int *)(iVar10 + 0x98);
  mutex_lock(iVar10 + 0x28);
  if ((*(int *)(iVar10 + 0x50) == -1) || (iVar5 = 0, *(int *)(iVar10 + 0x54) == 0)) {
    iVar3 = 0;
    uVar1 = 0x20000 >> *(sbyte *)(param_1 + 0xc);
    iStack_38 = 0;
    auStack_44[1] = 0;
    iStack_30 = 0;
    iStack_34 = 0;
    uStack_2c = 0;
    auStack_44[0] = 2;
    if (2 < *(uint *)(iVar10 + 0x1c)) {
      iVar3 = 0;
      uVar9 = 0;
      do {
        if ((uVar1 - 1 & uVar9) == 0) {
          uVar8 = *(int *)(iVar10 + 0xc) - uVar9;
          if (uVar1 <= uVar8) {
            uVar8 = uVar1;
          }
          (*(code *)**(undefined4 **)(*(int *)(param_1 + 600) + 0x98))
                    (param_1,auStack_44[0],&uStack_54,&uStack_50);
          if (uVar8 != 0) {
            uVar6 = 0;
            do {
              bVar12 = CARRY4(uStack_50,uVar6);
              iVar2 = uStack_50 + uVar6;
              iVar5 = (int)uVar6 >> 0x1f;
              uVar6 = uVar6 + 1;
              __breadahead(*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x10),iVar2,
                           iStack_4c + iVar5 + (uint)bVar12,*(undefined4 *)(param_1 + 0x10));
            } while (uVar8 != uVar6);
          }
        }
        uVar9 = uVar9 + 1;
        auStack_44[1] = 0;
        puVar7 = *(undefined4 **)(*(int *)(param_1 + 600) + 0x98);
        if (0 < iStack_38) {
          if (iStack_34 != 0) {
            __brelse();
          }
          if ((1 < iStack_38) && (iStack_30 != 0)) {
            __brelse();
          }
        }
        iStack_38 = 0;
        iStack_30 = 0;
        iStack_34 = 0;
        uStack_2c = 0;
        (*(code *)*puVar7)(param_1,auStack_44[0],&uStack_54,&uStack_50);
        pcVar4 = (code *)puVar7[2];
        iVar5 = (*pcVar4)(param_1,auStack_44,uStack_54,pcVar4,uStack_50,iStack_4c);
        if (iVar5 != 0) goto LAB_c04d8e0e;
        do {
          iVar5 = (**(code **)(iVar11 + 0xc))(auStack_44);
          if (iVar5 == 0) {
            iVar3 = iVar3 + 1;
          }
          iVar5 = (**(code **)(*(int *)(iVar10 + 0x98) + 0x14))(auStack_44);
        } while ((iVar5 != 0) && (auStack_44[0] < *(uint *)(iVar10 + 0x1c)));
        _cond_resched();
      } while (auStack_44[0] < *(uint *)(iVar10 + 0x1c));
    }
    *(int *)(iVar10 + 0x50) = iVar3;
    *(undefined4 *)(iVar10 + 0x54) = 1;
    mark_fsinfo_dirty(param_1);
    auStack_44[1] = 0;
    if (0 < iStack_38) {
      if (iStack_34 != 0) {
        __brelse();
      }
      if ((1 < iStack_38) && (iStack_30 != 0)) {
        __brelse();
      }
    }
    iStack_38 = 0;
    iVar5 = 0;
    iStack_30 = 0;
    iStack_34 = 0;
    uStack_2c = 0;
  }
LAB_c04d8e0e:
  mutex_unlock(iVar10 + 0x28);
  return iVar5;
}
