// 功能：v7wbi_tlb_fns TLB 操作表相关例程：把传入结构的前两个字段设为自身地址与回调地址，并按参数高位条件执行数据同步屏障后更新控制字段。
// 名称：v7wbi_tlb_fns
// 地址：0xc07e19e0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void v7wbi_tlb_fns(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = sp_init_irq;
  *(int *)param_1 = param_1;
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(int *)param_1 = param_1;
  *(undefined4 *)(param_1 + 4) = 0xf04f0380;
  if (param_3 >> 0x20 != 0) {
    DataSynchronizationBarrier(0xe);
    _DAT_f0823000 = 3;
    DataSynchronizationBarrier(0xf);
  }
  return;
}
