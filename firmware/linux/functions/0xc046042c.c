// 功能：模块加载通知回调：模块加载时对 jump_entries 排序并匹配 static key 链表、必要时分配并更新跳转点；卸载时调用 jump_label_del_module 清理。
// 名称：jump_label_module_notify
// 地址：0xc046042c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 jump_label_module_notify(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  if (param_2 == 1) {
    mutex_lock(&DAT_c0818740);
    uVar8 = *(uint *)(param_3 + 0x148);
    uVar3 = *(int *)(param_3 + 0x14c) * 0xc;
    uVar10 = uVar8 + uVar3;
    if ((uVar8 != uVar10) && (sort(uVar8,uVar3 / 0xc,0xc,0xc046002d,0), uVar8 < uVar10)) {
      uVar3 = 0;
      do {
        while( true ) {
          uVar5 = *(uint *)(uVar8 + 8);
          uVar9 = uVar5 & 0xfffffffe;
          if (uVar9 != uVar3) break;
LAB_c04604b6:
          uVar8 = uVar8 + 0xc;
          if (uVar10 <= uVar8) goto LAB_c046052e;
        }
        uVar3 = uVar9;
        if (((*(uint *)(param_3 + 0xe8) <= uVar5) &&
            (uVar5 < *(uint *)(param_3 + 0xe8) + *(int *)(param_3 + 0xec))) ||
           ((*(uint *)(param_3 + 0xd4) <= uVar5 &&
            (uVar5 < *(uint *)(param_3 + 0xd4) + *(int *)(param_3 + 0xd8))))) {
          *(undefined4 *)(uVar9 + 8) = 0;
          *(uint *)(uVar9 + 4) = *(int *)(uVar9 + 4) + uVar8;
          goto LAB_c04604b6;
        }
        puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
        if (puVar1 == (undefined4 *)0x0) {
          jump_label_del_module(param_3);
          mutex_unlock(&DAT_c0818740);
          return 0x800d;
        }
        puVar1[1] = uVar8;
        puVar1[2] = param_3;
        *puVar1 = *(undefined4 *)(uVar9 + 8);
        *(undefined4 **)(uVar9 + 8) = puVar1;
        uVar5 = *(uint *)(uVar8 + 8);
        uVar4 = uVar5 & 1;
        if (*(int *)(uVar5 & 0xfffffffe) != 0) {
          uVar4 = uVar4 ^ 1;
        }
        if (uVar4 == ((((int *)(uVar5 & 0xfffffffe))[1] ^ uVar5) & 1)) goto LAB_c04604b6;
        uVar5 = uVar8 + 0xc;
        __jump_label_update(uVar9,uVar8,uVar10);
        uVar8 = uVar5;
      } while (uVar5 < uVar10);
    }
  }
  else {
    if (param_2 == 2) {
      mutex_lock(&DAT_c0818740);
      jump_label_del_module(param_3);
      mutex_unlock(&DAT_c0818740);
      return 1;
    }
    if (param_2 != 0) {
      return 1;
    }
    mutex_lock(&DAT_c0818740);
    puVar6 = *(uint **)(param_3 + 0x148);
    puVar2 = puVar6 + *(int *)(param_3 + 0x14c) * 3;
    if (puVar6 < puVar2) {
      do {
        puVar7 = puVar6 + 3;
        if ((*(uint *)(param_3 + 0xe8) <= *puVar6) &&
           (*puVar6 < *(uint *)(param_3 + 0xe8) + *(int *)(param_3 + 0xec))) {
          *puVar6 = 0;
        }
        puVar6 = puVar7;
      } while (puVar7 < puVar2);
      mutex_unlock(&DAT_c0818740);
      return 1;
    }
  }
LAB_c046052e:
  mutex_unlock(&DAT_c0818740);
  return 1;
}
