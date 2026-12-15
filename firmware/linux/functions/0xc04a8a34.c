// 功能：带表头的链表定位（seq_list_start_head）：pos 为 0 时返回表头节点（调用者可把它当作 head），否则从首节点起按 64 位 pos 步进，越界返回 NULL
// 名称：seq_list_start_head
// 地址：0xc04a8a34
// 组件：Linux
// 反编译器：Ghidra 12.2

int * seq_list_start_head(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  piVar3 = param_1;
  if (param_3 != 0 || param_4 != 0) {
    piVar3 = (int *)*param_1;
    if (param_1 == piVar3) {
LAB_c04a8a6e:
      piVar3 = (int *)0x0;
    }
    else {
      iVar4 = param_3 - 2;
      iVar5 = param_4 + -1 + (uint)(1 < param_3);
      if (param_4 != 0 || param_3 != 1) {
        do {
          piVar3 = (int *)*piVar3;
          if (param_1 == piVar3) goto LAB_c04a8a6e;
          bVar6 = iVar4 != 0;
          bVar1 = iVar4 != 0;
          bVar2 = iVar5 != 0;
          iVar4 = iVar4 + -1;
          iVar5 = iVar5 + -1 + (uint)bVar6;
        } while (bVar1 || bVar2);
      }
    }
  }
  return piVar3;
}
