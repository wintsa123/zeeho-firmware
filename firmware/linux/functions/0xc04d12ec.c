// 功能：读取 configfs 符号链接目标：父目录读锁下用 config_item_get 获取目标项，按名称拼接路径并 copy_to_user 给用户缓冲。
// 名称：configfs_get_link
// 地址：0xc04d12ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
configfs_get_link(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  char *__s;

  puVar8 = (undefined4 *)&DAT_fffffff6;
  if (param_1 != 0) {
    puVar8 = (undefined4 *)kmem_cache_alloc(_DAT_c08424c4,0x24080c0,param_3,0xc0842494,param_4);
    if (puVar8 != (undefined4 *)0x0) {
      if (*(int *)(*(int *)(param_1 + 0x10) + 0xc) == 0) {
        puVar2 = (undefined4 *)&DAT_ffffffea;
      }
      else {
        iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 100);
        if (*(int *)(iVar5 + 0x24) << 0x1a < 0) {
          uVar1 = *(undefined4 *)(*(int *)(iVar5 + 0x20) + 8);
        }
        else {
          uVar1 = *(undefined4 *)(iVar5 + 0x20);
        }
        iVar5 = config_item_get(uVar1);
        if (iVar5 == 0) {
          puVar2 = (undefined4 *)&DAT_ffffffea;
        }
        else {
          if (*(int *)(param_1 + 0xc) != 0) {
            iVar6 = *(int *)(param_1 + 100);
            if (*(int *)(iVar6 + 0x24) << 0x1a < 0) {
              uVar1 = *(undefined4 *)(*(int *)(iVar6 + 0x20) + 8);
            }
            else {
              uVar1 = *(undefined4 *)(iVar6 + 0x20);
            }
            puVar2 = (undefined4 *)config_item_get(uVar1);
            if (puVar2 != (undefined4 *)0x0) {
              down_read(&DAT_c0819e80);
              iVar6 = iVar5;
              iVar11 = 0;
              do {
                iVar10 = iVar11;
                iVar6 = *(int *)(iVar6 + 0x24);
                iVar11 = iVar10 + 1;
                if (iVar6 == 0) break;
                iVar3 = configfs_is_root(iVar6);
              } while (iVar3 == 0);
              iVar6 = 1;
              puVar9 = puVar2;
              do {
                sVar4 = strlen((char *)*puVar9);
                puVar9 = (undefined4 *)puVar9[9];
                iVar6 = iVar6 + 1 + sVar4;
                if (puVar9 == (undefined4 *)0x0) break;
                iVar3 = configfs_is_root(puVar9);
              } while (iVar3 == 0);
              iVar6 = iVar11 * 3 + iVar6;
              if (iVar6 + -1 < 0x1001) {
                if (iVar11 != 0) {
                  puVar9 = puVar8;
                  do {
                    puVar7 = (undefined4 *)((int)puVar9 + 3);
                    *puVar9 = 0x2f2e2e;
                    puVar9 = puVar7;
                  } while (puVar7 != (undefined4 *)((iVar10 + 1) * 3 + (int)puVar8));
                }
                iVar6 = iVar6 + -2;
                puVar9 = puVar2;
                do {
                  iVar11 = configfs_is_root(puVar9);
                  if (iVar11 != 0) break;
                  __s = (char *)*puVar9;
                  sVar4 = strlen(__s);
                  iVar11 = iVar6 - sVar4;
                  iVar6 = iVar11 + -1;
                  mmiocpy((void *)(iVar11 + (int)puVar8),__s,sVar4);
                  *(undefined1 *)((int)puVar8 + iVar6) = 0x2f;
                  puVar9 = (undefined4 *)puVar9[9];
                } while (puVar9 != (undefined4 *)0x0);
                up_read(&DAT_c0819e80);
                config_item_put(iVar5);
                config_item_put(puVar2);
                param_3[1] = puVar8;
                *param_3 = 0xc04aa6e9;
                return puVar8;
              }
              up_read(&DAT_c0819e80);
              config_item_put(iVar5);
              config_item_put(puVar2);
              puVar2 = (undefined4 *)0xffffffdc;
              goto LAB_c04d143e;
            }
          }
          puVar2 = (undefined4 *)&DAT_ffffffea;
          config_item_put(iVar5);
        }
      }
LAB_c04d143e:
      kfree(puVar8);
      return puVar2;
    }
    puVar8 = (undefined4 *)&DAT_fffffff4;
  }
  return puVar8;
}
