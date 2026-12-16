// 功能：准备新的工作队列属性：复制属性并为各节点/CPU 计算 cpumask，分配对应 pwq 收集到临时数组，失败时 cleanup 已创建对象。
// 名称：apply_wqattrs_prepare
// 地址：0xc042ce70
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * apply_wqattrs_prepare(undefined4 param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;

  puVar3 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  puVar4 = (undefined4 *)alloc_workqueue_attrs(0x24000c0);
  puVar5 = (undefined4 *)alloc_workqueue_attrs(0x24000c0);
  if (puVar4 == (undefined4 *)0x0 || puVar3 == (undefined4 *)0x0) {
    if (puVar5 != (undefined4 *)0x0) goto LAB_c042cf4c;
    if (puVar4 != (undefined4 *)0x0) goto LAB_c042cf62;
LAB_c042cf54:
    apply_wqattrs_cleanup(puVar3);
  }
  else {
    if (puVar5 != (undefined4 *)0x0) {
      uVar8 = *param_2;
      *puVar4 = uVar8;
      uVar2 = _DAT_c08383a4;
      uVar7 = param_2[1];
      puVar4[1] = uVar7;
      uVar1 = *(undefined1 *)(param_2 + 2);
      uVar7 = uVar7 & uVar2 & 1;
      if (uVar7 == 0) {
        uVar7 = uVar2;
      }
      puVar4[1] = uVar7;
      *(undefined1 *)(puVar4 + 2) = uVar1;
      *puVar5 = uVar8;
      puVar5[1] = puVar4[1];
      *(undefined1 *)(puVar5 + 2) = *(undefined1 *)(puVar4 + 2);
      iVar6 = alloc_unbound_pwq(param_1,puVar4);
      puVar3[4] = iVar6;
      if (iVar6 != 0) {
        iVar6 = wq_calc_node_cpumask_constprop_0(puVar4,0xffffffff,puVar5 + 1);
        if (iVar6 == 0) {
          *(int *)(puVar3[4] + 0x10) = *(int *)(puVar3[4] + 0x10) + 1;
          puVar3[5] = puVar3[4];
LAB_c042cf10:
          *puVar4 = *param_2;
          uVar2 = DAT_c0800828;
          uVar7 = param_2[1];
          puVar4[1] = uVar7;
          uVar1 = *(undefined1 *)(param_2 + 2);
          puVar4[1] = uVar7 & uVar2 & 1;
          *(undefined1 *)(puVar4 + 2) = uVar1;
          *puVar3 = param_1;
          puVar3[1] = puVar4;
          kfree(puVar5);
          return puVar3;
        }
        iVar6 = alloc_unbound_pwq(param_1,puVar5);
        puVar3[5] = iVar6;
        if (iVar6 != 0) goto LAB_c042cf10;
      }
LAB_c042cf4c:
      kfree(puVar5);
      if (puVar4 == (undefined4 *)0x0) goto LAB_c042cf54;
    }
LAB_c042cf62:
    kfree(puVar4);
    apply_wqattrs_cleanup(puVar3);
  }
  return (undefined4 *)0x0;
}
