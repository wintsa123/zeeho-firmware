// 功能：创建 configfs 符号链接：检查目录就绪，config_item_get 取得父亲与目标，kern_path 解析目标路径并做权限检查，分配并调用 configfs_create_link。
// 名称：configfs_symlink
// 地址：0xc04d147c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int configfs_symlink(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_28 [4];
  int iStack_24;

  iVar1 = configfs_dirent_is_ready(*(undefined4 *)(*(int *)(param_2 + 0x10) + 100));
  if (iVar1 == 0) {
    return -2;
  }
  iVar1 = 0;
  if (*(int *)(*(int *)(param_2 + 0x10) + 0xc) != 0) {
    iVar1 = *(int *)(*(int *)(param_2 + 0x10) + 100);
    if (*(int *)(iVar1 + 0x24) << 0x1a < 0) {
      uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x20) + 8);
    }
    else {
      uVar2 = *(undefined4 *)(iVar1 + 0x20);
    }
    iVar1 = config_item_get(uVar2);
  }
  iVar7 = *(int *)(iVar1 + 0x2c);
  if (((iVar7 == 0) || (*(int *)(iVar7 + 4) == 0)) || (*(int *)(*(int *)(iVar7 + 4) + 4) == 0)) {
    iVar3 = -1;
    goto LAB_c04d152a;
  }
  iVar8 = param_1 + 100;
  up_write(iVar8);
  iVar9 = *(int *)(param_2 + 0x5c);
  iVar3 = kern_path(param_3,3,auStack_28);
  if (iVar3 != 0) {
    down_write(iVar8);
    goto LAB_c04d152a;
  }
  if (iVar9 != *(int *)(iStack_24 + 0x5c)) {
    iVar3 = -1;
    path_put(auStack_28);
    down_write(iVar8);
    goto LAB_c04d152a;
  }
  if (*(int *)(iStack_24 + 0xc) != 0) {
    iVar3 = *(int *)(iStack_24 + 100);
    if (*(int *)(iVar3 + 0x24) << 0x1a < 0) {
      uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x20) + 8);
    }
    else {
      uVar2 = *(undefined4 *)(iVar3 + 0x20);
    }
    iVar9 = config_item_get(uVar2);
    if (iVar9 != 0) {
      down_write(iVar8);
      if ((*(int *)(param_2 + 0x28) == 0) && (*(int *)(param_2 + 0xc) != 0)) {
        iVar3 = inode_permission(param_1,3);
        if ((iVar3 == 0) &&
           (iVar3 = (**(code **)(*(int *)(iVar7 + 4) + 4))(iVar1,iVar9), iVar3 == 0)) {
          mutex_lock(&DAT_c0819e8c);
          iVar8 = *(int *)(*(int *)(iVar9 + 0x30) + 100);
          iVar3 = configfs_dirent_is_ready(iVar8);
          if (iVar3 == 0) {
            mutex_unlock(&DAT_c0819e8c);
            iVar3 = -2;
          }
          else {
            piVar4 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
            if (piVar4 == (int *)0x0) {
              mutex_unlock(&DAT_c0819e8c);
              iVar3 = -0xc;
            }
            else if (*(int *)(iVar8 + 0x24) << 0x17 < 0) {
              kfree();
              iVar3 = -2;
              mutex_unlock(&DAT_c0819e8c);
            }
            else {
              iVar3 = config_item_get(iVar9);
              piVar4[2] = iVar3;
              iVar3 = *(int *)(iVar8 + 0x18);
              *(int **)(iVar3 + 4) = piVar4;
              *piVar4 = iVar3;
              piVar4[1] = iVar8 + 0x18;
              *(int **)(iVar8 + 0x18) = piVar4;
              iVar3 = configfs_create_link(piVar4,*(undefined4 *)(iVar1 + 0x30),param_2);
              if (iVar3 == 0) {
                mutex_unlock(&DAT_c0819e8c);
                goto LAB_c04d1518;
              }
              iVar8 = *piVar4;
              piVar5 = (int *)piVar4[1];
              *(int **)(iVar8 + 4) = piVar5;
              *piVar5 = iVar8;
              *piVar4 = (int)piVar4;
              piVar4[1] = (int)piVar4;
              config_item_put(iVar9);
              kfree(piVar4);
              mutex_unlock(&DAT_c0819e8c);
            }
          }
          pcVar6 = *(code **)(*(int *)(iVar7 + 4) + 8);
          if (pcVar6 != (code *)0x0) {
            (*pcVar6)(iVar1,iVar9);
          }
        }
      }
      else {
        iVar3 = -0x11;
      }
LAB_c04d1518:
      config_item_put(iVar9);
      path_put(auStack_28);
      goto LAB_c04d152a;
    }
  }
  iVar3 = -2;
  path_put(auStack_28);
  down_write(iVar8);
LAB_c04d152a:
  config_item_put(iVar1);
  return iVar3;
}
