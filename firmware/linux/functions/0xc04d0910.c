// 功能：configfs 删除目录的 VFS 实现：取父 item 与 dirent，检查非根且有 make/commit 路径，加全局锁执行 detach_prep 与 detach_group，标记 dying、断开客户端、unlink_group 并更新链接数，失败回滚。
// 名称：configfs_rmdir
// 地址：0xc04d0910
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04d094a) */
/* WARNING: Removing unreachable block (ram,0xc04d0a20) */

int configfs_rmdir(undefined4 param_1,int param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int aiStack_2c [2];

  iVar7 = *(int *)(param_2 + 100);
  if (*(int *)(iVar7 + 0x24) << 0x18 < 0) {
    iVar5 = -1;
  }
  else {
    if (*(int *)(*(int *)(param_2 + 0x10) + 0xc) == 0) {
      iVar3 = 0;
    }
    else {
      iVar5 = *(int *)(*(int *)(param_2 + 0x10) + 100);
      if (*(int *)(iVar5 + 0x24) << 0x1a < 0) {
        uVar2 = *(undefined4 *)(*(int *)(iVar5 + 0x20) + 8);
      }
      else {
        uVar2 = *(undefined4 *)(iVar5 + 0x20);
      }
      iVar3 = config_item_get(uVar2);
    }
    iVar8 = *(int *)(iVar3 + 0x3c);
    if (iVar8 == 0) {
LAB_c04d0a98:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04d0a98);
      (*pcVar1)();
    }
    if (*(int *)(iVar3 + 0x2c) == 0) {
      iVar5 = -0x16;
      config_item_put(iVar3);
    }
    else {
      if (*(undefined4 **)(iVar8 + 0x2c) == (undefined4 *)0x0) goto LAB_c04d0a98;
      uVar2 = **(undefined4 **)(iVar8 + 0x2c);
      while (mutex_lock(&DAT_c0819e8c), *(int *)(iVar7 + 4) == 0) {
        iVar5 = configfs_detach_prep(param_2,aiStack_2c);
        if (iVar5 != 0) {
          configfs_detach_rollback(param_2);
        }
        mutex_unlock(&DAT_c0819e8c);
        if (iVar5 == 0) {
          iVar9 = *(int *)(iVar7 + 0x34);
          iVar6 = iVar9 + 4;
          iVar5 = down_write_killable(iVar6);
          if (iVar5 != 0) {
            configfs_detach_rollback(param_2);
            return -4;
          }
          *(undefined1 *)(iVar9 + 0x10) = 1;
          up_write(iVar6);
          iVar5 = 0;
          if (*(int *)(param_2 + 0xc) != 0) {
            iVar5 = *(int *)(param_2 + 100);
            if (*(int *)(iVar5 + 0x24) << 0x1a < 0) {
              uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x20) + 8);
            }
            else {
              uVar4 = *(undefined4 *)(iVar5 + 0x20);
            }
            iVar5 = config_item_get(uVar4);
          }
          config_item_put(iVar3);
          uVar4 = 0;
          if (*(undefined4 **)(iVar5 + 0x2c) != (undefined4 *)0x0) {
            uVar4 = **(undefined4 **)(iVar5 + 0x2c);
          }
          iVar8 = iVar8 + 0x50;
          if (*(int *)(iVar7 + 0x24) << 0x19 < 0) {
            configfs_detach_group();
            mutex_lock(iVar8);
            client_disconnect_notify(iVar3,iVar5);
            unlink_group(iVar5);
          }
          else {
            detach_attrs(iVar5);
            configfs_remove_dir(iVar5);
            mutex_lock(iVar8);
            client_disconnect_notify(iVar3,iVar5);
            unlink_obj(iVar5);
          }
          client_drop_item(iVar3,iVar5);
          mutex_unlock(iVar8);
          config_item_put(iVar5);
          module_put(uVar4);
          module_put(uVar2);
          return 0;
        }
        if (iVar5 != -0xb) goto LAB_c04d0992;
        down_write(*(int *)(aiStack_2c[0] + 0x28) + 100);
        up_write(*(int *)(aiStack_2c[0] + 0x28) + 100);
        dput(aiStack_2c[0]);
      }
      mutex_unlock(&DAT_c0819e8c);
      iVar5 = -0x10;
LAB_c04d0992:
      config_item_put(iVar3);
    }
  }
  return iVar5;
}
