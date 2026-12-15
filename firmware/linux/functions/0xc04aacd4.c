// 功能：唤醒 wb 延迟写回工作：若 wb->work_list(偏移 0x88 区域) 标志位显示有待处理工作，则 mod_delayed_work_on 在 CPU1 的 _DAT_c0842468 工作队列上以 0 延迟调度 &wb->dwork(0x8c)；末尾恢复每 CPU 软中断计数并 __local_bh_enable_ip 重新允许 BH。
// 名称：wb_wakeup
// 地址：0xc04aacd4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void wb_wakeup(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_8;

  iVar1 = *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) + 0x200;
  *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) = iVar1;
  uStack_8 = param_4;
  if (*(int *)(param_1 + 4) << 0x1f < 0) {
    mod_delayed_work_on(1,_DAT_c0842468,param_1 + 0x8c,0);
    __local_bh_enable_ip(0xc04aacee,0x200);
    return;
  }
  __local_bh_enable_ip(0xc04aacee,0x200,iVar1,param_4);
  return;
}
