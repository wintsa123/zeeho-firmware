// 功能：把隔离出的页加入迁移列表：对每页调 post_alloc_hook 并处理高阶页拆分。
// 名称：map_pages
// 地址：0xc0476f34
// 组件：Linux
// 反编译器：Ghidra 12.2

void map_pages(int *param_1)

{
  int *piVar1;
  int **ppiVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piStack_30;
  int *piStack_2c;

  piStack_30 = (int *)&piStack_30;
  piVar3 = (int *)*param_1;
  piVar1 = *(int **)*param_1;
  ppiVar2 = &piStack_30;
  while (param_1 != piVar3) {
    puVar4 = (undefined4 *)piVar3[1];
    piVar1[1] = (int)puVar4;
    *puVar4 = piVar1;
    uVar8 = piVar3[2];
    *piVar3 = 0x100;
    piVar3[1] = 0x200;
    iVar7 = 1 << (uVar8 & 0xff);
    piStack_2c = (int *)ppiVar2;
    post_alloc_hook(piVar3 + -5,uVar8,8);
    if (uVar8 != 0) {
      split_page(piVar3 + -5,uVar8);
    }
    iVar6 = 0;
    piVar5 = piStack_30;
    if (iVar7 != 0) {
      do {
        piStack_30 = piVar3;
        iVar6 = iVar6 + 1;
        piVar5[1] = (int)piStack_30;
        *piStack_30 = (int)piVar5;
        piStack_30[1] = (int)&piStack_30;
        piVar5 = piStack_30;
        piVar3 = piStack_30 + 8;
      } while (iVar7 != iVar6);
    }
    piVar3 = piVar1;
    piVar1 = (int *)*piVar1;
    ppiVar2 = (int **)piStack_2c;
  }
  if (&piStack_30 != (int **)piStack_30) {
    iVar7 = *param_1;
    piStack_30[1] = (int)param_1;
    *param_1 = (int)piStack_30;
    *ppiVar2 = (int *)iVar7;
    *(int ***)(iVar7 + 4) = ppiVar2;
  }
  return;
}
