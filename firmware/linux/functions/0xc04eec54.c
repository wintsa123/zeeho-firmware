// 功能：写结束回调：持全局锁调用 yaffs_wr_file 写入页数据并更新 inode 大小/块数，置脏标志；解锁后 yaffs_release_space、unlock_page 并释放页引用，短写返回 -EIO。
// 名称：yaffs_write_end
// 地址：0xc04eec54
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint yaffs_write_end(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,
                    uint param_6,uint *param_7)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;

  iVar7 = ((int)param_7 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + (param_3 & 0xfff);
  if (DAT_c081a3c0 << 0x1e < 0) {
    uVar5 = param_6;
    printk(&DAT_c075a9b8,iVar7,param_3,param_4,param_6);
    iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x28) + 0x120);
    if (iVar8 != 0) goto LAB_c04eecac;
    if (-1 < DAT_c081a3c0 << 0x1e) goto LAB_c04eee16;
    printk(&DAT_c075a9f0);
    uVar2 = 0xffffffea;
LAB_c04eed20:
    if (param_6 == uVar2) goto LAB_c04eed3e;
    if (DAT_c081a3c0 << 0x1e < 0) {
      printk(&DAT_c075aaec,uVar2,param_6,DAT_c081a3c0,uVar5);
    }
  }
  else {
    iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x28) + 0x120);
    if (iVar8 != 0) {
LAB_c04eecac:
      iVar9 = *(int *)(iVar8 + 8);
      yaffs_gross_lock(iVar9);
      puVar4 = *(ushort **)(*(int *)(param_1 + 0xc) + 0x28);
      if (((*puVar4 & 0xf000) != 0x6000) && (*(int *)(param_1 + 0x1c) << 0x15 < 0)) {
        param_3 = *(uint *)(puVar4 + 0x18);
        param_4 = *(int *)(puVar4 + 0x1a);
      }
      if (DAT_c081a3c0 << 0x1e < 0) {
        printk(&DAT_c075aa20,param_6,param_6,*(undefined4 *)(iVar8 + 0x30),param_3,param_4);
      }
      uVar5 = param_6;
      uVar2 = yaffs_wr_file(iVar8,iVar7,param_3,param_4,param_6,0);
      if (*(int *)(iVar9 + 0xac) != 0) {
        *(undefined4 *)(*(int *)(iVar9 + 0xac) + 0x38) = 1;
      }
      if (DAT_c081a3c0 << 0x1e < 0) {
        printk(&DAT_c075aa74,param_6);
      }
      if ((int)uVar2 < 1) {
        yaffs_gross_unlock(iVar9);
        if (uVar2 == 0 && param_6 != 0) {
          uVar2 = 0xffffffe4;
        }
      }
      else {
        uVar10 = param_3 + uVar2;
        param_4 = param_4 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(param_3,uVar2);
        iVar7 = *(int *)(puVar4 + 0x1a);
        if ((int)((iVar7 - param_4) - (uint)(*(uint *)(puVar4 + 0x18) < uVar10)) < 0 !=
            (SBORROW4(iVar7,param_4) !=
            SBORROW4(iVar7 - param_4,(uint)(*(uint *)(puVar4 + 0x18) < uVar10)))) {
          iVar8 = param_4 + (uint)(0xfffffe00 < uVar10);
          iVar7 = DAT_c081a3c0 << 0x1e;
          *(uint *)(puVar4 + 0x18) = uVar10;
          *(int *)(puVar4 + 0x1a) = param_4;
          uVar3 = uVar10 + 0x1ff >> 9 | iVar8 * 0x800000;
          *(uint *)(puVar4 + 0x2c) = uVar3;
          *(int *)(puVar4 + 0x2e) = iVar8 >> 9;
          if (iVar7 < 0) {
            printk(&DAT_c075aaa8,uVar3,uVar10,param_4,uVar3);
            uVar5 = uVar3;
          }
        }
        yaffs_gross_unlock(iVar9);
      }
      goto LAB_c04eed20;
    }
LAB_c04eee16:
    if (param_6 == 0xffffffea) {
      uVar2 = 0xffffffea;
      goto LAB_c04eed3e;
    }
    uVar2 = 0xffffffea;
  }
  disableIRQinterrupts();
  *param_7 = *param_7 | 2;
LAB_c04eed3e:
  yaffs_release_space(param_1);
  unlock_page(param_7);
  if ((int)(param_7[5] << 0x1f) < 0) {
    param_7 = (uint *)(param_7[5] - 1);
  }
  puVar6 = param_7 + 4;
  HintPreloadData(puVar6);
  do {
    ExclusiveAccess(puVar6);
    uVar5 = *puVar6;
    bVar1 = (bool)hasExclusiveAccess(puVar6);
  } while (!bVar1);
  *puVar6 = uVar5 - 1;
  if (uVar5 - 1 == 0) {
    __put_page(param_7);
    return uVar2;
  }
  return uVar2;
}
