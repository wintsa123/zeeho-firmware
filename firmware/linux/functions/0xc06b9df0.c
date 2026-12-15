// 功能：释放套接字flowlabel链表：关闭BH后逐个fl_release并用call_rcu_sched回收链表节点。
// 名称：fl6_free_socklist
// 地址：0xc06b9df0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fl6_free_socklist(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uStack_18;

  iVar3 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar3 = *(int *)(param_1 + 0x1c8);
  }
  if (*(int *)(iVar3 + 0x58) == 0) {
    return;
  }
  uVar1 = (uint)&uStack_18 & 0xffffe000;
  *(int *)(uVar1 + 4) = *(int *)(uVar1 + 4) + 0x200;
  puVar2 = *(undefined4 **)(iVar3 + 0x58);
  uStack_18 = param_4;
  while (puVar2 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar3 + 0x58) = *puVar2;
    __local_bh_enable_ip(0xc06b9e24,0x200);
    fl_release(puVar2[1]);
    call_rcu_sched(puVar2 + 2,8);
    *(int *)(uVar1 + 4) = *(int *)(uVar1 + 4) + 0x200;
    puVar2 = *(undefined4 **)(iVar3 + 0x58);
  }
  __local_bh_enable_ip(0xc06b9e50,0x200);
  return;
}
