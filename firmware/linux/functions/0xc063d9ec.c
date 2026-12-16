// 功能：停用指定发送队列：取队列当前 qdisc，若其未激活则置队列表/状态标记，把队列 qdisc 替换为 noop_qdisc，并对旧 qdisc 调用 qdisc_reset 清空数据。
// 名称：dev_deactivate_queue.constprop.0
// 地址：0xc063d9ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_deactivate_queue_constprop_0
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char in_OV;
  byte in_Q;
  undefined4 uStack_8;

  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return;
  }
  iVar2 = *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) + 0x200;
  *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) = iVar2;
  iVar3 = *(uint *)(iVar1 + 8) << 0x1f;
  if (-1 < iVar3) {
    iVar2 = (uint)(byte)((iVar3 == 0) << 3 | ((*(uint *)(iVar1 + 8) & 2) != 0) << 2 | in_OV << 1 |
                        in_Q) << 0x1b;
    disableIRQinterrupts();
    *(uint *)(iVar1 + 0x7c) = *(uint *)(iVar1 + 0x7c) | 2;
  }
  *(undefined **)(param_1 + 4) = &DAT_c082f7b0;
  uStack_8 = param_4;
  qdisc_reset(iVar1,iVar2);
  __local_bh_enable_ip(0xc063da1e,0x200);
  return;
}
