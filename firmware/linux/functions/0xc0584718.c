// 功能：按广度优先对总线设备链表排序：遍历设备并调用比较回调，把满足条件的节点依次移动到新的链表尾部。
// 名称：bus_sort_breadthfirst
// 地址：0xc0584718
// 组件：Linux
// 反编译器：Ghidra 12.2

void bus_sort_breadthfirst(int param_1,code *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int **ppiVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piStack_30;
  int *piStack_2c;

  piStack_2c = (int *)&piStack_30;
  iVar6 = *(int *)(param_1 + 0x48);
  piVar1 = (int *)(iVar6 + 0x4c);
  piVar3 = (undefined4 *)*piVar1;
  piVar2 = *(int **)*piVar1;
  ppiVar4 = &piStack_30;
  do {
    if (piVar1 == piVar3) {
      if (&piStack_30 != ppiVar4) {
        iVar7 = *(int *)(iVar6 + 0x4c);
        ppiVar4[1] = piVar1;
        *(int ***)(iVar6 + 0x4c) = ppiVar4;
        *piStack_2c = iVar7;
        *(int **)(iVar7 + 4) = piStack_2c;
      }
      return;
    }
    iVar7 = piVar3[5];
    piStack_30 = (int *)ppiVar4;
    if (&piStack_30 != ppiVar4) {
      do {
        iVar8 = (int)ppiVar4[5];
        iVar5 = (*param_2)(iVar7,iVar8);
        if (iVar5 < 1) {
          iVar5 = *(int *)(iVar7 + 4);
          iVar7 = *(int *)(iVar8 + 4);
          piVar3 = *(int **)(iVar5 + 0x38);
          iVar8 = *(int *)(iVar5 + 0x34);
          *(int **)(iVar8 + 4) = piVar3;
          *piVar3 = iVar8;
          piVar3 = *(int **)(iVar7 + 0x38);
          *(int *)(iVar7 + 0x38) = iVar5 + 0x34;
          *(int *)(iVar5 + 0x34) = iVar7 + 0x34;
          *(int **)(iVar5 + 0x38) = piVar3;
          *piVar3 = iVar5 + 0x34;
          goto LAB_c0584786;
        }
        ppiVar4 = (int **)*ppiVar4;
      } while (&piStack_30 != ppiVar4);
    }
    iVar5 = *(int *)(iVar7 + 4);
    iVar7 = *(int *)(iVar5 + 0x34);
    piVar3 = *(int **)(iVar5 + 0x38);
    *(int **)(iVar7 + 4) = piVar3;
    *piVar3 = iVar7;
    *(int ***)(iVar5 + 0x34) = &piStack_30;
    *(int **)(iVar5 + 0x38) = piStack_2c;
    piVar3 = (int *)(iVar5 + 0x34);
    *piStack_2c = iVar5 + 0x34;
    piStack_2c = piVar3;
LAB_c0584786:
    piVar3 = piVar2;
    piVar2 = (int *)*piVar2;
    ppiVar4 = (int **)piStack_30;
  } while( true );
}
