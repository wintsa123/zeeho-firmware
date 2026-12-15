// 功能：删除目录前的空目录检查与上层屏蔽：ovl_check_empty_dir 通过后，对合并目录在 workdir 创建临时目录、复制属性并设置 opaque xattr，再替换/清理原 upper 目录。
// 名称：ovl_check_empty_and_clear
// 地址：0xc04ea95c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ovl_check_empty_and_clear(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 ****ppppuStack_88;
  undefined4 ****ppppuStack_84;
  undefined1 auStack_80 [4];
  int iStack_7c;
  undefined1 auStack_78 [12];
  ushort uStack_6c;

  uVar1 = ovl_path_type();
  ppppuStack_88 = &ppppuStack_88;
  ppppuStack_84 = ppppuStack_88;
  uVar2 = ovl_check_empty_dir(param_1);
  if ((uVar2 == 0) && ((uVar1 & 6) == 6)) {
    iVar3 = ovl_workdir(param_1);
    uVar5 = *(undefined4 *)(iVar3 + 0x28);
    iVar4 = ovl_dentry_upper(*(undefined4 *)(param_1 + 0x10));
    iVar6 = *(int *)(iVar4 + 0x28);
    if (iVar3 == 0) {
      uVar2 = 0xffffffe2;
      warn_slowpath_null("fs/overlayfs/dir.c",0xfc);
      goto LAB_c04ea982;
    }
    uVar2 = ovl_lock_rename_workdir(iVar3,iVar4);
    if (uVar2 == 0) {
      ovl_path_upper(param_1,auStack_80);
      uVar2 = vfs_getattr(auStack_80,auStack_78);
      if (uVar2 == 0) {
        if ((uStack_6c & 0xf000) == 0x4000) {
          if (iVar6 == *(int *)(*(int *)(iStack_7c + 0x10) + 0x28)) {
            uVar1 = ovl_lookup_temp(iVar3,param_1);
            uVar2 = uVar1;
            if (uVar1 < 0xfffff001) {
              uVar2 = ovl_create_real(uVar5,uVar1,auStack_78,0,0,1);
              if (uVar2 == 0) {
                uVar2 = ovl_copy_xattr(iStack_7c,uVar1);
                if (uVar2 == 0) {
                  uVar2 = vfs_setxattr(uVar1,"trusted.overlay.opaque","y",1,0);
                  if (uVar2 == 0) {
                    down_write(*(int *)(uVar1 + 0x28) + 100);
                    uVar2 = ovl_set_attr(uVar1,auStack_78);
                    up_write(*(int *)(uVar1 + 0x28) + 100);
                    if (uVar2 == 0) {
                      uVar2 = vfs_rename(uVar5,uVar1,iVar6,iStack_7c,0,2);
                      if (uVar2 == 0) {
                        ovl_cleanup_whiteouts(iStack_7c,&ppppuStack_88);
                        ovl_cleanup(uVar5,iStack_7c);
                        unlock_rename(iVar3,iVar4);
                        d_drop(param_1);
                        uVar2 = uVar1;
                        goto LAB_c04ea982;
                      }
                    }
                  }
                }
                ovl_cleanup(uVar5,uVar1);
              }
              dput(uVar1);
            }
            goto LAB_c04eaaa2;
          }
        }
        uVar2 = 0xffffff8c;
      }
LAB_c04eaaa2:
      unlock_rename(iVar3,iVar4);
      goto LAB_c04ea982;
    }
  }
LAB_c04ea982:
  ovl_cache_free(&ppppuStack_88);
  return uVar2;
}
