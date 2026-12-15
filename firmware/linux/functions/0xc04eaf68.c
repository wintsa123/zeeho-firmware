// 功能：overlay 删除文件实现：检查 sticky 权限并获取写权限、copy_up 父目录；对仅存在于 lower 的对象创建 whiteout 屏蔽，删除 upper 对象并清理，最后 drop_write。
// 名称：ovl_do_remove
// 地址：0xc04eaf68
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * ovl_do_remove(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  ushort *puVar12;
  int iVar13;
  int iVar14;
  uint *puStack_34;

  iVar1 = ovl_dentry_real(*(undefined4 *)(param_1 + 0x10));
  puVar12 = *(ushort **)(iVar1 + 0x28);
  iVar1 = ovl_dentry_real(param_1);
  if (((int)((uint)*puVar12 << 0x16) < 0) &&
     (iVar1 = __check_sticky(puVar12,*(undefined4 *)(iVar1 + 0x28)), iVar1 != 0)) {
    return (uint *)0xffffffff;
  }
  puVar2 = (uint *)ovl_want_write(param_1);
  if (puVar2 != (uint *)0x0) {
    return puVar2;
  }
  puVar3 = (uint *)ovl_copy_up(*(undefined4 *)(param_1 + 0x10));
  puVar2 = puVar3;
  if (puVar3 != (uint *)0x0) goto LAB_c04eb016;
  uVar4 = ovl_path_type(param_1);
  uVar5 = ovl_override_creds(*(undefined4 *)(param_1 + 0x5c));
  if ((uVar4 & 1) == 0) {
    iVar1 = ovl_workdir(param_1);
    uVar10 = *(undefined4 *)(iVar1 + 0x28);
    iVar13 = ovl_dentry_upper(*(undefined4 *)(param_1 + 0x10));
    uVar11 = *(undefined4 *)(iVar13 + 0x28);
    if (iVar1 == 0) {
      puVar2 = (uint *)0xffffffe2;
      warn_slowpath_null("fs/overlayfs/dir.c",0x272);
      revert_creds(uVar5);
      goto LAB_c04eb016;
    }
    puVar6 = (uint *)0x0;
    if (param_2 == 0) {
LAB_c04eb058:
      puVar7 = (uint *)ovl_lock_rename_workdir(iVar1,iVar13);
      puVar2 = puVar7;
      if (puVar7 == (uint *)0x0) {
        puVar2 = (uint *)lookup_one_len(*(undefined4 *)(param_1 + 0x20),iVar13,
                                        *(undefined4 *)(param_1 + 0x1c));
        if (puVar2 < (uint *)0xfffff001) {
          if ((puVar6 == (uint *)0x0 || puVar2 == puVar6) &&
             (((puVar6 != (uint *)0x0 || (iVar14 = ovl_dentry_upper(param_1), iVar14 == 0)) ||
              (puVar8 = (uint *)ovl_dentry_upper(param_1), puVar2 == puVar8)))) {
            uVar9 = *(undefined4 *)(iVar1 + 0x28);
            puStack_34 = (uint *)ovl_lookup_temp(iVar1,param_1);
            if (puStack_34 < (uint *)0xfffff001) {
              puVar8 = (uint *)vfs_whiteout(uVar9,puStack_34);
              if (puVar8 != (uint *)0x0) {
                dput(puStack_34);
                puStack_34 = puVar8;
                if ((uint *)0xfffff000 < puVar8) goto LAB_c04eb142;
              }
              if ((*puVar2 & 0x600000) == 0x200000) {
                puVar8 = (uint *)vfs_rename(uVar10,puStack_34,uVar11,puVar2,0,2);
                if (puVar8 != (uint *)0x0) goto LAB_c04eb1ca;
                ovl_cleanup(uVar10,puVar2);
LAB_c04eb128:
                ovl_dentry_version_inc(*(undefined4 *)(param_1 + 0x10));
                puVar8 = puVar7;
              }
              else {
                puVar8 = (uint *)vfs_rename(uVar10,puStack_34,uVar11,puVar2,0,0);
                if (puVar8 == (uint *)0x0) goto LAB_c04eb128;
LAB_c04eb1ca:
                ovl_cleanup(uVar10,puStack_34);
              }
              d_drop(param_1);
              dput(puStack_34);
              puStack_34 = puVar8;
            }
          }
          else {
            puStack_34 = (uint *)0xffffff8c;
          }
LAB_c04eb142:
          dput(puVar2);
          puVar2 = puStack_34;
        }
        unlock_rename(iVar1,iVar13);
      }
      dput(puVar6);
      goto LAB_c04eb06a;
    }
    puVar2 = (uint *)ovl_check_empty_and_clear(param_1);
    puVar6 = puVar2;
    if (puVar2 < (uint *)0xfffff001) goto LAB_c04eb058;
    revert_creds(uVar5);
    if (puVar2 != (uint *)0x0) goto LAB_c04eb016;
  }
  else {
    iVar1 = ovl_dentry_upper(*(undefined4 *)(param_1 + 0x10));
    iVar13 = *(int *)(iVar1 + 0x28);
    iVar14 = iVar13 + 100;
    down_write(iVar14);
    puVar2 = (uint *)lookup_one_len(*(undefined4 *)(param_1 + 0x20),iVar1,
                                    *(undefined4 *)(param_1 + 0x1c));
    if (puVar2 < (uint *)0xfffff001) {
      puVar6 = (uint *)ovl_dentry_upper(param_1);
      if (puVar2 != puVar6) {
        dput(puVar2);
        up_write(iVar14);
        revert_creds(uVar5);
        puVar2 = (uint *)0xffffff8c;
        goto LAB_c04eb016;
      }
      if (param_2 == 0) {
        puVar6 = (uint *)vfs_unlink(iVar13,puVar2,0);
      }
      else {
        puVar6 = (uint *)vfs_rmdir(iVar13,puVar2);
      }
      ovl_dentry_version_inc(*(undefined4 *)(param_1 + 0x10));
      dput(puVar2);
      puVar2 = puVar6;
      if (puVar6 != (uint *)0x0) goto LAB_c04eb1dc;
      d_drop(param_1);
      up_write(iVar14);
      revert_creds(uVar5);
    }
    else {
LAB_c04eb1dc:
      up_write(iVar14);
LAB_c04eb06a:
      revert_creds(uVar5);
      if (puVar2 != (uint *)0x0) goto LAB_c04eb016;
    }
    if (param_2 == 0) {
      drop_nlink(*(undefined4 *)(param_1 + 0x28));
      puVar2 = puVar3;
      goto LAB_c04eb016;
    }
  }
  clear_nlink(*(undefined4 *)(param_1 + 0x28));
  puVar2 = puVar3;
LAB_c04eb016:
  ovl_drop_write(param_1);
  return puVar2;
}
