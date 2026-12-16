// 功能：为 slab 缓存分配并初始化节点元数据：从 kmalloc-node 缓存取对象，复制模板字段并初始化三组部分/空/满链表头为自环，再挂入缓存的节点结构，失败触发异常。
// 名称：init_list.constprop.0
// 地址：0xc07e6cbc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_list_constprop_0(int param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;

  piVar2 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x2000000);
  if (piVar2 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc07e6cd8);
    (*pcVar1)();
  }
  iVar3 = param_2[1];
  iVar4 = param_2[2];
  iVar6 = param_2[3];
  piVar7 = piVar2 + 2;
  iVar8 = *(int *)(param_1 + 0x58);
  *piVar2 = *param_2;
  piVar2[1] = iVar3;
  piVar2[2] = iVar4;
  piVar2[3] = iVar6;
  iVar3 = param_2[5];
  iVar4 = param_2[6];
  iVar6 = param_2[7];
  piVar2[4] = param_2[4];
  piVar2[5] = iVar3;
  piVar2[6] = iVar4;
  piVar2[7] = iVar6;
  iVar3 = param_2[9];
  iVar4 = param_2[10];
  iVar6 = param_2[0xb];
  piVar2[8] = param_2[8];
  piVar2[9] = iVar3;
  piVar2[10] = iVar4;
  piVar2[0xb] = iVar6;
  iVar3 = param_2[0xd];
  piVar2[0xc] = param_2[0xc];
  piVar2[0xd] = iVar3;
  piVar2[2] = (int)piVar7;
  piVar2[3] = (int)piVar7;
  if ((int *)(iVar8 + 8) != *(int **)(iVar8 + 8)) {
    iVar4 = piVar2[2];
    iVar3 = *(int *)(iVar8 + 8);
    piVar5 = *(int **)(iVar8 + 0xc);
    *(int **)(iVar3 + 4) = piVar7;
    piVar2[2] = iVar3;
    *piVar5 = iVar4;
    *(int **)(iVar4 + 4) = piVar5;
  }
  piVar7 = *(int **)(param_1 + 0x58);
  *piVar2 = (int)piVar2;
  piVar2[1] = (int)piVar2;
  if (piVar7 != (int *)*piVar7) {
    iVar4 = *piVar2;
    iVar3 = *piVar7;
    piVar7 = (int *)piVar7[1];
    *(int **)(iVar3 + 4) = piVar2;
    *piVar2 = iVar3;
    *piVar7 = iVar4;
    *(int **)(iVar4 + 4) = piVar7;
  }
  iVar3 = *(int *)(param_1 + 0x58);
  piVar7 = piVar2 + 4;
  piVar2[4] = (int)piVar7;
  piVar2[5] = (int)piVar7;
  if ((int *)(iVar3 + 0x10) != *(int **)(iVar3 + 0x10)) {
    iVar6 = piVar2[4];
    iVar4 = *(int *)(iVar3 + 0x10);
    piVar5 = *(int **)(iVar3 + 0x14);
    *(int **)(iVar4 + 4) = piVar7;
    piVar2[4] = iVar4;
    *piVar5 = iVar6;
    *(int **)(iVar6 + 4) = piVar5;
  }
  *(int **)(param_1 + 0x58) = piVar2;
  return;
}
