// 功能：回收 node 的部分空闲 slab：循环摘取 partial 链表尾部 slab，扣减对象统计并调用 slab_destroy 释放空 slab，直到达到目标数量
// 名称：drain_freelist
// 地址：0xc048b234
// 组件：Linux
// 反编译器：Ghidra 12.2

int drain_freelist(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  if (param_3 < 1) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    do {
      if ((int *)(param_2 + 0x10) == *(int **)(param_2 + 0x10)) {
        return iVar5;
      }
      disableIRQinterrupts();
      piVar1 = *(int **)(param_2 + 0x14);
      if ((int *)(param_2 + 0x10) == piVar1) {
        enableIRQinterrupts();
        return iVar5;
      }
      iVar2 = *piVar1;
      piVar3 = (int *)piVar1[1];
      *(int **)(iVar2 + 4) = piVar3;
      *piVar3 = iVar2;
      *piVar1 = 0x100;
      piVar1[1] = 0x200;
      *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + -1;
      iVar2 = *(int *)(param_1 + 0x20);
      iVar4 = *(int *)(param_2 + 0x1c) - iVar2;
      *(int *)(param_2 + 0x1c) = iVar4;
      enableIRQinterrupts();
      iVar5 = iVar5 + 1;
      slab_destroy(param_1,piVar1 + -5,iVar2,iVar4,param_4);
    } while (param_3 != iVar5);
  }
  return iVar5;
}
