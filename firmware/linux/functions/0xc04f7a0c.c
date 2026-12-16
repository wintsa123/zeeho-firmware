// 功能：从 raw 对象池分配一个对象：空闲链空时批量申请 100 个对象并用 kmem_cache_alloc 申请描述符链接到链表，之后取下链表头节点返回其对象地址，并更新已分配计数。
// 名称：yaffs_alloc_raw_obj
// 地址：0xc04f7a0c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * yaffs_alloc_raw_obj(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;

  iVar8 = *(int *)(param_1 + 0x15c);
  if (iVar8 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04f7ac8);
    (*pcVar1)();
  }
  iVar9 = iVar8 + 0x14;
  if (iVar9 == *(int *)(iVar8 + 0x14)) {
    iVar3 = kmem_cache_alloc(_DAT_c08424cc,0x2400040,param_3,*(int *)(iVar8 + 0x14),param_4);
    puVar4 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x2400040);
    if (puVar4 == (undefined4 *)0x0 || iVar3 == 0) {
      kfree(iVar3);
      kfree(puVar4);
      if (DAT_c081a3c0 << 0x1d < 0) {
        printk(&DAT_c075cc94);
      }
    }
    else {
      piVar2 = (int *)(iVar3 + 0x20);
      do {
        iVar6 = *(int *)(iVar8 + 0x14);
        *(int **)(iVar6 + 4) = piVar2;
        *piVar2 = iVar6;
        piVar2[1] = iVar9;
        *(int **)(iVar8 + 0x14) = piVar2;
        piVar2 = piVar2 + 0x22;
      } while (piVar2 != (int *)(iVar3 + 0x3540));
      *(int *)(iVar8 + 0x1c) = *(int *)(iVar8 + 0x1c) + 100;
      *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + 100;
      puVar4[1] = iVar3;
      *puVar4 = *(undefined4 *)(iVar8 + 0x20);
      *(undefined4 **)(iVar8 + 0x20) = puVar4;
    }
  }
  if (iVar9 == *(int *)(iVar8 + 0x14)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar7 = *(int **)(iVar8 + 0x14);
    piVar2 = piVar7 + -8;
    iVar9 = *piVar7;
    piVar5 = (int *)piVar7[1];
    *(int **)(iVar9 + 4) = piVar5;
    *piVar5 = iVar9;
    *piVar7 = (int)piVar7;
    piVar7[1] = (int)piVar7;
    *(int *)(iVar8 + 0x1c) = *(int *)(iVar8 + 0x1c) + -1;
  }
  return piVar2;
}
