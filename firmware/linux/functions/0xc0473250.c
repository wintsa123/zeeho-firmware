// 功能：shmem fallocate：校验模式与范围，按 PUNCH_HOLE/COLLAPSE/INSERT 等模式分配或截断页。
// 名称：shmem_fallocate
// 地址：0xc0473250
// 组件：Linux
// 反编译器：Ghidra 12.2

int shmem_fallocate(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  int *******pppppppiVar3;
  uint *puVar4;
  uint *extraout_r1;
  int ******ppppppiVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  bool bVar12;
  int iStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_74;
  uint uStack_70;
  uint *puStack_6c;
  uint uStack_68;
  int iStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int *******pppppppiStack_44;
  int *******pppppppiStack_40;
  int *******pppppppiStack_3c;
  uint *puStack_38;
  uint *puStack_34;
  uint uStack_30;
  uint uStack_2c;

  iVar8 = *(int *)(param_1 + 0x10);
  puStack_6c = *(uint **)(*(int *)(iVar8 + 0x1c) + 600);
  if ((param_2 & 0xfffffffc) != 0) {
    return -0x5f;
  }
  uStack_74 = param_4;
  uStack_70 = param_3;
  down_write(iVar8 + 100);
  if ((int)(param_2 << 0x1e) < 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x8c);
    pppppppiStack_44 = (int *******)&pppppppiStack_44;
    pppppppiStack_40 = (int *******)&pppppppiStack_44;
    if (-1 < *(int *)(iVar8 + -0x28) << 0x1c) {
      uVar6 = ~(~(param_3 - 1 >> 0xc) << 0xc);
      uStack_60 = uVar6 + 1;
      uStack_5c = (uStack_74 - 1) + (uint)(param_3 != 0) + (uint)(0xfffffffe < uVar6);
      uVar10 = param_3 + param_5;
      puVar4 = (uint *)(uStack_74 + param_6 + (uint)CARRY4(param_3,param_5));
      uVar6 = uVar10 & 0xfffff000;
      puStack_38 = (uint *)(uStack_60 >> 0xc | uStack_5c * 0x100000);
      puStack_34 = (uint *)(uVar10 >> 0xc | (int)puVar4 * 0x100000);
      *(int *********)(iVar8 + 0x120) = &pppppppiStack_3c;
      uStack_58 = uVar6 - 1;
      uStack_54 = (int)puVar4 + ((uVar6 != 0) - 1);
      bVar12 = uStack_54 <= uStack_5c;
      if (uStack_5c == uStack_54) {
        bVar12 = uStack_58 <= uStack_60;
      }
      puStack_6c = puVar4;
      pppppppiStack_3c = (int *******)&pppppppiStack_44;
      if (!bVar12) {
        iStack_88 = uVar6 - uStack_60;
        uStack_84 = (int)puVar4 + (-(uint)(uVar6 < uStack_60) - uStack_5c);
        uStack_80 = param_2 & 0xfffffffc;
        unmap_mapping_range(uVar1,uStack_84,uStack_60,uStack_5c);
        puVar4 = extraout_r1;
      }
      iStack_88 = uVar10 - 1;
      uStack_84 = (int)puStack_6c + ((uVar10 != 0) - 1);
      shmem_truncate_range(iVar8,puVar4,uStack_70,uStack_74);
      *(undefined4 *)(iVar8 + 0x120) = 0;
      __wake_up(&pppppppiStack_44,3,0);
      iVar9 = 0;
      if ((&pppppppiStack_44 != (int ********)pppppppiStack_44) && (DAT_c083475e == '\0')) {
        DAT_c083475e = '\x01';
        warn_slowpath_null("mm/shmem.c",0xa99);
      }
      goto LAB_c047329c;
    }
  }
  else {
    uVar10 = uStack_70 + param_5;
    iVar7 = uStack_74 + param_6 + (uint)CARRY4(uStack_70,param_5);
    uStack_68 = uVar10;
    iStack_64 = iVar7;
    iVar2 = inode_newsize_ok(iVar8,param_2 << 0x1e,uVar10,iVar7);
    uVar6 = uStack_74;
    iVar9 = iVar2;
    if (iVar2 != 0) goto LAB_c047329c;
    if ((-1 < *(int *)(iVar8 + -0x28) << 0x1d) ||
       (iVar9 = *(int *)(iVar8 + 0x34), bVar12 = *(uint *)(iVar8 + 0x30) < uVar10,
       (int)((iVar9 - iVar7) - (uint)bVar12) < 0 ==
       (SBORROW4(iVar9,iVar7) != SBORROW4(iVar9 - iVar7,(uint)bVar12)))) {
      puVar11 = (uint *)(uStack_68 + 0xfff >> 0xc |
                        (iStack_64 + (uint)(0xfffff000 < uStack_68)) * 0x100000);
      puVar4 = (uint *)(uStack_70 >> 0xc | uStack_74 << 0x14);
      if ((*puStack_6c == 0) || ((uint)((int)puVar11 - (int)puVar4) <= *puStack_6c)) {
        pppppppiStack_3c = (int *******)0x0;
        uStack_30 = 0;
        uStack_2c = 0;
        *(int *********)(iVar8 + 0x120) = &pppppppiStack_3c;
        puStack_6c = puVar4;
        puStack_38 = puVar4;
        puStack_34 = puVar4;
        if (puVar4 < puVar11) {
          uStack_60 = param_2;
          do {
            uVar10 = **(uint **)(*(int *)(((uint)&iStack_88 & 0xffffe000) + 0xc) + 4) & 1;
            if (uVar10 != 0) {
              iVar9 = -4;
LAB_c04734b2:
              uStack_74 = uVar6;
              if (puStack_6c < puVar4) {
                iStack_88 = (int)puVar4 * 0x1000 + -1;
                uStack_84 = (((uint)puVar4 >> 0x14) - 1) + (uint)((int)puVar4 * 0x1000 != 0);
                uStack_80 = 1;
                shmem_undo_range(iVar8,1,uStack_70 & 0xfffff000,uVar6 & 0xfff);
              }
              goto LAB_c04734b8;
            }
            if (uStack_30 < uStack_2c) {
              iVar9 = -0xc;
              goto LAB_c04734b2;
            }
            iStack_88 = *(int *)(*(int *)(iVar8 + 0x20) + 0x34);
            uStack_84 = uVar10;
            iVar9 = shmem_getpage_gfp_constprop_0(iVar8,puVar4,&pppppppiStack_44,5);
            if (iVar9 != 0) goto LAB_c04734b2;
            puStack_34 = (uint *)((int)puStack_34 + 1);
            if ((int)pppppppiStack_44[5] << 0x1f < 0) {
              pppppppiVar3 = (int *******)((int)pppppppiStack_44[5] + -1);
            }
            else {
              pppppppiVar3 = pppppppiStack_44;
            }
            if (-1 < (int)*pppppppiVar3 << 0x1c) {
              uStack_30 = uStack_30 + 1;
            }
            set_page_dirty(pppppppiStack_44);
            unlock_page(pppppppiStack_44);
            pppppppiVar3 = pppppppiStack_44;
            if ((int)pppppppiStack_44[5] << 0x1f < 0) {
              pppppppiVar3 = (int *******)((int)pppppppiStack_44[5] + -1);
            }
            pppppppiVar3 = pppppppiVar3 + 4;
            HintPreloadData(pppppppiVar3);
            do {
              ExclusiveAccess(pppppppiVar3);
              ppppppiVar5 = *pppppppiVar3;
              bVar12 = (bool)hasExclusiveAccess(pppppppiVar3);
            } while (!bVar12);
            *pppppppiVar3 = (int ******)((int)ppppppiVar5 + -1);
            if ((int ******)((int)ppppppiVar5 + -1) == (int ******)0x0) {
              __put_page();
            }
            puVar4 = (uint *)((int)puVar4 + 1);
            _cond_resched();
          } while (puVar4 < puVar11);
          param_2 = uStack_60;
        }
        if ((-1 < (int)(param_2 << 0x1f)) &&
           (iVar9 = *(int *)(iVar8 + 0x34), bVar12 = *(uint *)(iVar8 + 0x30) < uStack_68,
           (int)((iVar9 - iStack_64) - (uint)bVar12) < 0 !=
           (SBORROW4(iVar9,iStack_64) != SBORROW4(iVar9 - iStack_64,(uint)bVar12)))) {
          *(uint *)(iVar8 + 0x30) = uStack_68;
          *(int *)(iVar8 + 0x34) = iStack_64;
        }
        current_time(&uStack_50,iVar8);
        *(undefined4 *)(iVar8 + 0x48) = uStack_50;
        *(undefined4 *)(iVar8 + 0x4c) = uStack_4c;
        iVar9 = iVar2;
LAB_c04734b8:
        *(undefined4 *)(iVar8 + 0x120) = 0;
      }
      else {
        iVar9 = -0x1c;
        puStack_6c = puVar4;
      }
      goto LAB_c047329c;
    }
  }
  iVar9 = -1;
LAB_c047329c:
  up_write(iVar8 + 100);
  return iVar9;
}
