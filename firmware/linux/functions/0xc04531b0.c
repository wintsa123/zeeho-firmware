// 功能：卸载模块的清理主流程：移除 sysfs 链接和属性、释放参数与 notes、销毁 kobject、清理架构/依赖/符号资源并释放模块内存。
// 名称：free_module
// 地址：0xc04531b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_module(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  mutex_lock(&DAT_c0816d98);
  puVar1 = (undefined4 *)param_1[0x56];
  if (param_1 + 0x56 != puVar1) {
    do {
      sysfs_remove_link(*(undefined4 *)(puVar1[3] + 0x88),param_1 + 3);
      puVar1 = (undefined4 *)*puVar1;
    } while (param_1 + 0x56 != puVar1);
  }
  mutex_unlock(&DAT_c0816d98);
  piVar2 = (int *)param_1[0x1f];
  if (piVar2 != (int *)0x0) {
    iVar5 = 0x1c;
    piVar3 = piVar2;
    do {
      if (*piVar3 == 0) break;
      sysfs_remove_file_ns(param_1 + 0x12,piVar3,0);
      if ((code *)piVar3[6] != (code *)0x0) {
        (*(code *)piVar3[6])(param_1);
      }
      piVar2 = (int *)param_1[0x1f];
      piVar3 = (int *)((int)piVar2 + iVar5);
      iVar5 = iVar5 + 0x1c;
    } while (piVar3 != (int *)0x0);
  }
  kfree(piVar2);
  module_param_sysfs_remove(param_1);
  kobject_put(param_1[0x1c]);
  kobject_put(param_1[0x22]);
  iVar5 = param_1[0x50];
  if (iVar5 != 0) {
    free_notes_attrs(iVar5,*(undefined4 *)(iVar5 + 4));
  }
  if (param_1[0x4f] != 0) {
    uVar4 = 0;
    sysfs_remove_group(param_1 + 0x12);
    iVar6 = param_1[0x4f];
    iVar5 = iVar6;
    if (*(int *)(iVar6 + 0x14) != 0) {
      do {
        uVar4 = uVar4 + 1;
        kfree(*(undefined4 *)(iVar5 + 0x34));
        iVar5 = iVar5 + 0x24;
      } while (uVar4 < *(uint *)(iVar6 + 0x14));
    }
    kfree(iVar6);
    param_1[0x4f] = 0;
  }
  mod_kobject_put(param_1);
  mutex_lock(&DAT_c0816d98);
  *param_1 = 3;
  mutex_unlock(&DAT_c0816d98);
  module_arch_cleanup(param_1);
  module_unload_free(param_1);
  destroy_params(param_1[0x29],param_1[0x2a]);
  mutex_lock(&DAT_c0816d98);
  iVar5 = param_1[1];
  piVar2 = (int *)param_1[2];
  *(int **)(iVar5 + 4) = piVar2;
  *piVar2 = iVar5;
  param_1[2] = 0x200;
  module_bug_cleanup(param_1);
  synchronize_sched();
  mutex_unlock(&DAT_c0816d98);
  module_arch_freeing_init(param_1);
  module_memfree(param_1[0x3a]);
  kfree(param_1[0x51]);
  module_memfree(param_1[0x35]);
  return;
}
