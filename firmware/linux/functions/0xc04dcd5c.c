// 功能：VFAT 重命名：查找源与目标项，检查类型与大小，添加新目录项并删除旧项，更新 i_pos 与目录 inode，处理目录链接数。
// 名称：vfat_rename
// 地址：0xc04dcd5c
// 组件：Linux
// 反编译器：Ghidra 12.2

int vfat_rename(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  undefined4 *puStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_30;

  iVar8 = *(int *)(param_1 + 0x1c);
  uStack_78 = param_5 & 0xfffffffe;
  if (uStack_78 != 0) {
    return -0x16;
  }
  puVar6 = *(ushort **)(param_2 + 0x28);
  iVar7 = *(int *)(param_4 + 0x28);
  uStack_50 = uStack_78;
  uStack_30 = uStack_78;
  mutex_lock(*(int *)(iVar8 + 600) + 0x40);
  iVar1 = vfat_find(param_1,param_2 + 0x18,&uStack_68);
  iVar2 = iVar1;
  if (iVar1 == 0) {
    uVar9 = *puVar6 & 0xf000;
    uVar4 = (uint)(uVar9 == 0x4000);
    if (param_1 == param_3) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      current_time(&uStack_80,param_1);
      uStack_70 = uStack_80;
      uStack_6c = uStack_7c;
      if (iVar7 == 0) {
LAB_c04dcfcc:
        puStack_90 = &uStack_70;
        iVar2 = vfat_add_entry(param_3,param_4 + 0x18,(uint)(uVar9 == 0x4000),0,puStack_90,
                               &uStack_48);
        if (iVar2 != 0) goto LAB_c04dcf0a;
        uStack_88 = uStack_48;
        uStack_84 = uStack_44;
      }
      else {
        if (uVar9 == 0x4000) goto LAB_c04dcf5e;
LAB_c04dcdf0:
        uStack_88 = *(undefined4 *)(iVar7 + -0x28);
        uStack_84 = *(undefined4 *)(iVar7 + -0x24);
        fat_detach(iVar7);
      }
      uVar5 = *(uint *)(param_3 + 0xa8);
      *(uint *)(param_3 + 0xa8) = uVar5 + 1;
      *(uint *)(param_3 + 0xac) = *(int *)(param_3 + 0xac) + (uint)(0xfffffffe < uVar5);
      fat_detach(puVar6);
      fat_attach(puVar6,extraout_r1,uStack_88,uStack_84);
      if (((*(uint *)(*(int *)(param_3 + 0x1c) + 0x34) & 0x90) == 0) &&
         ((*(uint *)(param_3 + 0xc) & 0x41) == 0)) {
        __mark_inode_dirty(puVar6,7);
      }
      else {
        iVar2 = fat_sync_inode(puVar6);
        if (iVar2 != 0) {
          fat_detach(puVar6);
          fat_attach(puVar6,extraout_r1_02,uStack_68,uStack_64);
          if (iVar7 == 0) {
            fat_remove_entries(param_3,&uStack_48);
            uStack_30 = 0;
            goto LAB_c04dcf12;
          }
          fat_attach(iVar7,extraout_r1_03,uStack_88,uStack_84);
          goto LAB_c04dcf0a;
        }
      }
      if (uVar4 == 0) {
        iVar2 = fat_remove_entries(param_1,&uStack_68);
        uStack_50 = uVar4;
        if (iVar2 != 0) {
          fat_detach(puVar6);
          fat_attach(puVar6,extraout_r1_00,uStack_68,uStack_64);
          if (iVar7 == 0) {
            uVar5 = fat_remove_entries(param_3,&uStack_48);
            uVar4 = 1;
            goto LAB_c04dd064;
          }
          fat_attach(iVar7,extraout_r1_01,uStack_88,uStack_84);
          uVar4 = 1;
          goto LAB_c04dcfa4;
        }
LAB_c04dcea4:
        uVar4 = *(uint *)(param_1 + 0xa8);
        *(uint *)(param_1 + 0xa8) = uVar4 + 1;
        *(uint *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + (uint)(0xfffffffe < uVar4);
        *(undefined4 *)(param_1 + 0x40) = uStack_70;
        *(undefined4 *)(param_1 + 0x44) = uStack_6c;
        *(undefined4 *)(param_1 + 0x48) = uStack_70;
        *(undefined4 *)(param_1 + 0x4c) = uStack_6c;
        if (((*(uint *)(*(int *)(param_1 + 0x1c) + 0x34) & 0x90) == 0) &&
           ((*(uint *)(param_1 + 0xc) & 0x41) == 0)) {
          __mark_inode_dirty(param_1,7);
        }
        else {
          fat_sync_inode();
        }
        iVar2 = iVar1;
        if (iVar7 != 0) {
          drop_nlink(iVar7);
          if (uVar9 == 0x4000) {
            drop_nlink(iVar7);
          }
          *(undefined4 *)(iVar7 + 0x48) = uStack_70;
          *(undefined4 *)(iVar7 + 0x4c) = uStack_6c;
        }
      }
      else {
        uVar3 = *(undefined4 *)(param_3 + -0x34);
        *(short *)(iStack_74 + 0x1a) = (short)uVar3;
        *(short *)(iStack_74 + 0x14) = (short)((uint)uVar3 >> 0x10);
        mark_buffer_dirty_inode(uStack_78,puVar6);
        if ((((*(uint *)(*(int *)(param_3 + 0x1c) + 0x34) & 0x90) == 0) &&
            ((*(uint *)(param_3 + 0xc) & 0x41) == 0)) ||
           (iVar2 = sync_dirty_buffer(uStack_78), iVar2 == 0)) {
          drop_nlink(param_1);
          if (iVar7 == 0) {
            inc_nlink(param_3);
          }
          iVar2 = fat_remove_entries(param_1,&uStack_68);
          uStack_50 = 0;
          if (iVar2 == 0) goto LAB_c04dcea4;
        }
        uVar3 = *(undefined4 *)(param_1 + -0x34);
        *(short *)(iStack_74 + 0x1a) = (short)uVar3;
        *(short *)(iStack_74 + 0x14) = (short)((uint)uVar3 >> 0x10);
        mark_buffer_dirty_inode(uStack_78,puVar6);
        uVar4 = sync_dirty_buffer(uStack_78);
        fat_detach(puVar6);
        uVar4 = uVar4 | 1;
        fat_attach(puVar6,extraout_r1_04,uStack_68,uStack_64);
        if (iVar7 == 0) {
          uVar5 = fat_remove_entries(param_3,&uStack_48);
LAB_c04dd064:
          uStack_30 = 0;
          if (-1 < (int)(uVar4 | uVar5)) goto LAB_c04dcf12;
        }
        else {
          fat_attach(iVar7,extraout_r1_05,uStack_88,uStack_84);
LAB_c04dcfa4:
          uVar5 = fat_sync_inode(iVar7);
          if (-1 < (int)(uVar5 | uVar4)) goto LAB_c04dcf0a;
        }
        __fat_fs_error(*(undefined4 *)(param_3 + 0x1c),1,"%s: Filesystem corrupted (i_pos %lld)",
                       "vfat_rename",uStack_48,uStack_44);
      }
    }
    else {
      iVar2 = fat_get_dotdot_entry(puVar6,&uStack_78,&iStack_74);
      if (iVar2 == 0) {
        current_time(&uStack_80,param_1);
        uStack_70 = uStack_80;
        uStack_6c = uStack_7c;
        if (iVar7 == 0) goto LAB_c04dcfcc;
LAB_c04dcf5e:
        iVar2 = fat_dir_empty(iVar7);
        if (iVar2 == 0) goto LAB_c04dcdf0;
      }
      else {
        iVar2 = -5;
      }
    }
  }
LAB_c04dcf0a:
  if (uStack_30 != 0) {
    __brelse();
  }
LAB_c04dcf12:
  if (uStack_78 != 0) {
    __brelse();
  }
  if (uStack_50 != 0) {
    __brelse();
  }
  mutex_unlock(*(int *)(iVar8 + 600) + 0x40);
  return iVar2;
}
