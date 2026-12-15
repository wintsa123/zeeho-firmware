// 功能：把新分配的簇链接到 inode 簇链：fat_get_cluster 找尾簇，fat_ent_read/写设置下一个簇，必要时更新 inode 目录项并校验簇数一致性。
// 名称：fat_chain_add
// 地址：0xc04dbb68
// 组件：Linux
// 反编译器：Ghidra 12.2

int fat_chain_add(ushort *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iStack_48;
  int aiStack_44 [3];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;

  iVar7 = *(int *)(param_1 + 0xe);
  iVar8 = *(int *)(iVar7 + 600);
  uVar9 = 0;
  if (*(int *)(param_1 + -0x1c) != 0) {
    iVar1 = fat_get_cluster(param_1,0xfffffff,&iStack_48,aiStack_44);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar9 = iStack_48 + 1;
    if (aiStack_44[0] != 0) {
      iStack_38 = 0;
      aiStack_44[0] = 0;
      aiStack_44[1] = 0;
      iStack_34 = 0;
      iStack_30 = 0;
      uStack_2c = 0;
      iVar1 = fat_ent_read(param_1,aiStack_44);
      if (iVar1 < 0) {
        return iVar1;
      }
      uVar2 = inode_needs_sync(param_1);
      iVar1 = fat_ent_write(param_1,aiStack_44,param_2,uVar2);
      aiStack_44[1] = 0;
      if (0 < iStack_38) {
        if (iStack_34 != 0) {
          __brelse();
        }
        if ((1 < iStack_38) && (iStack_30 != 0)) {
          __brelse();
        }
      }
      if (iVar1 < 0) {
        return iVar1;
      }
      goto LAB_c04dbbb2;
    }
  }
  *(undefined4 *)(param_1 + -0x1c) = param_2;
  *(undefined4 *)(param_1 + -0x1a) = param_2;
  if (((*param_1 & 0xf000) == 0x4000) &&
     (((*(uint *)(*(int *)(param_1 + 0xe) + 0x34) & 0x90) != 0 ||
      ((*(uint *)(param_1 + 6) & 0x41) != 0)))) {
    iVar1 = fat_sync_inode(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  else {
    __mark_inode_dirty(param_1,7);
  }
LAB_c04dbbb2:
  uVar5 = *(uint *)(param_1 + 0x2c);
  uVar6 = *(uint *)(param_1 + 0x2e);
  uVar3 = (uint)*(ushort *)(iVar8 + 2);
  uVar10 = uVar3 - 9;
  uVar4 = uVar6 >> (uVar10 & 0xff);
  uVar3 = uVar5 >> (uVar10 & 0xff) | uVar6 << (0x29 - uVar3 & 0xff) | uVar6 >> (uVar3 - 0x29 & 0xff)
  ;
  if ((int)uVar9 >> 0x1f != uVar4 || uVar9 != uVar3) {
    __fat_fs_error(iVar7,1,"clusters badly computed (%d != %llu)",uVar9,uVar3,uVar4);
    fat_cache_inval_inode(param_1);
    uVar5 = *(uint *)(param_1 + 0x2c);
    uVar6 = *(uint *)(param_1 + 0x2e);
    uVar10 = *(ushort *)(iVar8 + 2) - 9;
  }
  uVar9 = param_3 << (uVar10 & 0xff);
  *(uint *)(param_1 + 0x2c) = uVar5 + uVar9;
  *(uint *)(param_1 + 0x2e) = uVar6 + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar5,uVar9);
  return 0;
}
