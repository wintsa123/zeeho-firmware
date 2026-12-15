// 功能：注销 I/O 调度器类型：从全局链表摘除类型节点，等待 RCU 宽限期让在途读者退出，然后销毁其 io_cq slab 缓存并清空指针。
// 名称：elv_unregister
// 地址：0xc05192e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void elv_unregister(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_28;
  undefined1 auStack_24 [24];

  piVar2 = (int *)param_1[0x25];
  iVar1 = param_1[0x24];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  param_1[0x24] = (int)(param_1 + 0x24);
  param_1[0x25] = (int)(param_1 + 0x24);
  if (*param_1 == 0) {
    return;
  }
  uStack_28 = 0xc0443039;
  __wait_rcu_gp(0,1,&uStack_28,auStack_24);
  kmem_cache_destroy(*param_1);
  *param_1 = 0;
  return;
}
