// 功能：截断 FAT 文件簇链：按新大小计算保留簇数，遍历簇链释放多余簇并更新 inode 大小/起始簇，处理损坏簇链错误。
// 名称：fat_truncate_blocks
// 地址：0xc04d90b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void fat_truncate_blocks(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  bool bVar9;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;

  iVar4 = *(int *)(param_1 + 0x1c);
  iVar7 = *(int *)(param_1 + -0x3c);
  iVar2 = *(int *)(iVar4 + 600);
  bVar9 = param_3 < *(uint *)(param_1 + -0x40);
  iVar5 = *(int *)(iVar2 + 4);
  if ((int)((param_4 - iVar7) - (uint)bVar9) < 0 !=
      (SBORROW4(param_4,iVar7) != SBORROW4(param_4 - iVar7,(uint)bVar9))) {
    *(uint *)(param_1 + -0x40) = param_3;
    *(int *)(param_1 + -0x3c) = param_4;
  }
  if (*(int *)(param_1 + -0x38) == 0) goto LAB_c04d90de;
  uVar6 = iVar5 - 1;
  uVar3 = (uint)*(ushort *)(iVar2 + 2);
  param_4 = param_4 + (uint)CARRY4(param_3,uVar6);
  uVar1 = uVar3 - 0x20;
  bVar9 = -1 < (int)uVar1;
  if (bVar9) {
    uVar1 = param_4 >> (uVar1 & 0xff);
  }
  uVar3 = param_3 + uVar6 >> (uVar3 & 0xff) | param_4 << (0x20 - uVar3 & 0xff);
  if (bVar9) {
    uVar3 = uVar3 | uVar1;
  }
  fat_cache_inval_inode(param_1);
  if ((*(uint *)(*(int *)(param_1 + 0x1c) + 0x34) & 0x90) == 0) {
    iVar2 = *(int *)(param_1 + -0x38);
    bVar9 = (*(uint *)(param_1 + 0xc) & 0x41) != 0;
    uVar8 = *(undefined4 *)(param_1 + -0x34);
    if (uVar3 == 0) goto LAB_c04d91a4;
LAB_c04d9140:
    *(uint *)(param_1 + -0x30) = *(uint *)(param_1 + -0x30) | 0x20;
    current_time(&uStack_50,param_1);
    *(undefined4 *)(param_1 + 0x40) = uStack_50;
    *(undefined4 *)(param_1 + 0x44) = uStack_4c;
    *(undefined4 *)(param_1 + 0x48) = uStack_50;
    *(undefined4 *)(param_1 + 0x4c) = uStack_4c;
    if (bVar9 == false) {
      __mark_inode_dirty(param_1,7);
    }
    else {
      iVar5 = fat_sync_inode(param_1);
      if (iVar5 != 0) goto LAB_c04d925e;
    }
    if (uVar3 != 0) goto LAB_c04d91e6;
LAB_c04d917c:
    iVar4 = uVar3 << (*(ushort *)(*(int *)(iVar4 + 600) + 2) - 9 & 0xff);
    *(int *)(param_1 + 0x58) = iVar4;
    *(int *)(param_1 + 0x5c) = iVar4 >> 0x1f;
    fat_free_clusters(param_1,iVar2);
  }
  else {
    iVar2 = *(int *)(param_1 + -0x38);
    uVar8 = *(undefined4 *)(param_1 + -0x34);
    if (uVar3 == 0) {
      bVar9 = true;
LAB_c04d91a4:
      *(undefined4 *)(param_1 + -0x38) = 0;
      *(undefined4 *)(param_1 + -0x34) = 0;
      goto LAB_c04d9140;
    }
    *(uint *)(param_1 + -0x30) = *(uint *)(param_1 + -0x30) | 0x20;
    current_time(&uStack_50,param_1);
    bVar9 = true;
    *(undefined4 *)(param_1 + 0x40) = uStack_50;
    *(undefined4 *)(param_1 + 0x44) = uStack_4c;
    *(undefined4 *)(param_1 + 0x48) = uStack_50;
    *(undefined4 *)(param_1 + 0x4c) = uStack_4c;
    iVar5 = fat_sync_inode(param_1);
    if (iVar5 != 0) {
LAB_c04d925e:
      iVar4 = *(int *)(param_1 + 0x1c);
      *(int *)(param_1 + -0x38) = iVar2;
      *(undefined4 *)(param_1 + -0x34) = uVar8;
      goto LAB_c04d90de;
    }
LAB_c04d91e6:
    uVar1 = fat_get_cluster(param_1,uVar3 - 1,auStack_44,&uStack_40);
    uVar1 = (uint)(uVar1 == 0xfffffff) | uVar1 >> 0x1f;
    if (uVar1 == 0) {
      uStack_3c = uVar1;
      uStack_38 = uVar1;
      uStack_30 = uVar1;
      uStack_2c = uVar1;
      uStack_28 = uVar1;
      uStack_24 = uVar1;
      iVar2 = fat_ent_read(param_1,&uStack_3c,uStack_40);
      if (iVar2 == 0xfffffff) {
        uStack_38 = uVar1;
        if (0 < (int)uStack_30) {
          if (uStack_2c != 0) {
            __brelse();
          }
          if ((1 < (int)uStack_30) && (uStack_28 != 0)) {
            __brelse();
          }
        }
      }
      else if (iVar2 == 0) {
        __fat_fs_error(iVar4,1,"%s: invalid cluster chain (i_pos %lld)","fat_free",
                       *(undefined4 *)(param_1 + -0x28),*(undefined4 *)(param_1 + -0x24));
        uStack_38 = 0;
        if (0 < (int)uStack_30) {
          iVar2 = -5;
          goto LAB_c04d9238;
        }
      }
      else {
        iVar5 = iVar2;
        if ((iVar2 < 1) || (iVar5 = fat_ent_write(param_1,&uStack_3c,0xfffffff,bVar9), iVar5 != 0))
        {
          uStack_38 = 0;
          iVar2 = iVar5;
          if (0 < (int)uStack_30) goto LAB_c04d9238;
        }
        else {
          uStack_38 = 0;
          if ((int)uStack_30 < 1) goto LAB_c04d917c;
LAB_c04d9238:
          uStack_38 = 0;
          if (uStack_2c != 0) {
            __brelse();
          }
          if ((1 < (int)uStack_30) && (uStack_28 != 0)) {
            __brelse();
          }
        }
        if (-1 < iVar2) goto LAB_c04d917c;
      }
    }
  }
  iVar4 = *(int *)(param_1 + 0x1c);
LAB_c04d90de:
  fat_flush_inodes(iVar4,param_1,0);
  return;
}
