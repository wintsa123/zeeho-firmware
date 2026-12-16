// 功能：刷新用户态 TLB 范围：按页循环写 ITLB/DTLB 的 MVA 操作直到结束地址
// 名称：v7wbi_flush_user_tlb_range
// 地址：0xc0414e0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void v7wbi_flush_user_tlb_range(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined4 in_cr7;
  undefined4 in_cr8;

  DataSynchronizationBarrier(0xb);
  uVar1 = *(uint *)(*(int *)(param_3 + 0x20) + 0x160) & 0xff | param_1 & 0xfffff000;
  do {
    coprocessor_moveto(0xf,0,1,uVar1,in_cr8,in_cr7);
    uVar1 = uVar1 + 0x1000;
  } while (uVar1 < (param_2 & 0xfffff000));
  DataSynchronizationBarrier(0xb);
  return;
}
