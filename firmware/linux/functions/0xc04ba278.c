// 功能：注销 epitem 的全部 poll 等待项：遍历 epi->pwqlist 链表，逐个摘链、给 wait_queue 节点填毒值 0x100/0x200，若已加入等待队列则 remove_wait_queue，最后 kmem_cache_free(DAT_c0800a18) 释放 eppoll_entry，直到链表为空
// 名称：ep_unregister_pollwait.constprop.0
// 地址：0xc04ba278
// 组件：Linux
// 反编译器：Ghidra 12.2

void ep_unregister_pollwait_constprop_0
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  iVar1 = *(int *)(param_1 + 0x24);
  while (param_1 + 0x24 != iVar1) {
    piVar3 = *(int **)(param_1 + 0x24);
    iVar1 = *piVar3;
    piVar2 = (int *)piVar3[1];
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *piVar3 = 0x100;
    piVar3[1] = 0x200;
    if (piVar3[8] != 0) {
      remove_wait_queue(piVar3[8],piVar3 + 3,iVar1,piVar2,param_4);
    }
    kmem_cache_free(DAT_c0800a18,piVar3);
    iVar1 = *(int *)(param_1 + 0x24);
  }
  return;
}
