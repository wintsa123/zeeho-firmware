// 功能：按调度顺序把请求插入队列派发链表：先移出哈希并递减排序计数，从尾部向前寻找首个扇区边界合适的请求，在保持读写方向与顺序约束的位置插入。
// 名称：elv_dispatch_sort
// 地址：0xc05193a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void elv_dispatch_sort(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;

  if ((int *)param_1[2] == param_2) {
    param_1[2] = 0;
  }
  elv_rqhash_del_constprop_0(param_2);
  piVar7 = (int *)param_1[1];
  uVar5 = param_1[0x22];
  uVar6 = param_1[0x23];
  param_1[0xa5] = param_1[0xa5] + -1;
  if (piVar7 == param_1) {
    piVar7 = param_1;
  }
  else {
    do {
      if (((uint)param_2[0xb] >> 0x1d != (uint)piVar7[0xb] >> 0x1d) || ((piVar7[10] & 0xa000U) != 0)
         ) break;
      uVar4 = param_2[0xf];
      uVar1 = piVar7[0xe];
      uVar2 = piVar7[0xf];
      bVar8 = uVar6 <= uVar4;
      if (uVar4 == uVar6) {
        bVar8 = uVar5 <= (uint)param_2[0xe];
      }
      if (bVar8) {
        bVar8 = uVar6 <= uVar2;
        if (uVar2 == uVar6) {
          bVar8 = uVar5 <= uVar1;
        }
        if (bVar8) goto LAB_c05193ec;
      }
      else {
        bVar8 = uVar6 <= uVar2;
        if (uVar2 == uVar6) {
          bVar8 = uVar5 <= uVar1;
        }
        if (bVar8) break;
LAB_c05193ec:
        bVar8 = uVar2 <= uVar4;
        if (uVar4 == uVar2) {
          bVar8 = uVar1 <= (uint)param_2[0xe];
        }
        if (bVar8) break;
      }
      piVar7 = (int *)piVar7[1];
    } while (piVar7 != param_1);
  }
  iVar3 = *piVar7;
  *(int **)(iVar3 + 4) = param_2;
  *param_2 = iVar3;
  param_2[1] = (int)piVar7;
  *piVar7 = (int)param_2;
  return;
}
