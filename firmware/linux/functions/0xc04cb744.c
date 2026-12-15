// 功能：按路径数组注册 sysctl 子树：kmem_cache_alloc 分配路径缓冲，拼接 param_2 路径字符串和 param_3 中带 procname 的层级；单表走 __register_sysctl_table，多表用 register_leaf_sysctl_tables 批量注册，任一失败回滚已注册表并返回 NULL。
// 名称：__register_sysctl_paths
// 地址：0xc04cb744
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __register_sysctl_paths(undefined4 param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  uint auStack_24 [2];

  if ((param_3 == (int *)0x0) || (*param_3 == 0)) {
    iVar2 = 1;
  }
  else {
    iVar2 = count_subheaders_part_0(param_3);
  }
  puVar3 = (undefined1 *)kmem_cache_alloc(_DAT_c08424c4,0x24000c0);
  if (puVar3 == (undefined1 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar6 = *param_2;
    *puVar3 = 0;
    puVar5 = puVar3;
    while (iVar6 != 0) {
      puVar5 = (undefined1 *)append_path(puVar3,puVar5);
      if (puVar5 == (undefined1 *)0x0) goto LAB_c04cb79c;
      param_2 = param_2 + 1;
      iVar6 = *param_2;
    }
    iVar6 = *param_3;
    piVar8 = param_3;
    while (((iVar6 != 0 && (piVar8[4] != 0)) && (piVar8[9] == 0))) {
      puVar5 = (undefined1 *)append_path(puVar3,puVar5);
      if (puVar5 == (undefined1 *)0x0) goto LAB_c04cb79c;
      piVar8 = (int *)piVar8[4];
      iVar6 = *piVar8;
    }
    if (iVar2 == 1) {
      iVar2 = __register_sysctl_table(param_1,puVar3,piVar8);
      if (iVar2 != 0) {
        *(int **)(iVar2 + 0x14) = param_3;
      }
    }
    else {
      iVar6 = __kmalloc((iVar2 + 0xb) * 4,0x24080c0);
      if (iVar6 == 0) {
LAB_c04cb79c:
        iVar2 = 0;
      }
      else {
        *(int **)(iVar6 + 0x14) = param_3;
        auStack_24[0] = iVar6 + 0x2cU;
        iVar4 = register_leaf_sysctl_tables(puVar3,puVar5,auStack_24,param_1,piVar8);
        iVar2 = iVar6;
        uVar1 = auStack_24[0];
        if (iVar4 != 0) {
          while (iVar6 + 0x2cU < uVar1) {
            auStack_24[0] = uVar1 - 4;
            uVar7 = *(undefined4 *)(*(int *)(uVar1 - 4) + 0x14);
            unregister_sysctl_table();
            kfree(uVar7);
            uVar1 = auStack_24[0];
          }
          iVar2 = 0;
          auStack_24[0] = uVar1;
          kfree(iVar6);
        }
      }
    }
    kfree(puVar3);
  }
  return iVar2;
}
