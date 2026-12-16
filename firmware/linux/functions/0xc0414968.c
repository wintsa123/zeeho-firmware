// 功能：按 MVA 清理并失效内核 D-cache 区间：以 cache line 为步长循环执行 DCCIMVAC
// 名称：v7_flush_kern_dcache_area
// 地址：0xc0414968
// 组件：Linux
// 反编译器：Ghidra 12.2

void v7_flush_kern_dcache_area(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr14;

  uVar2 = coprocessor_movefromRt(0xf,0,1,in_cr0,in_cr0);
  iVar1 = 4 << (uVar2 >> 0x10 & 0xf);
  uVar2 = param_1 & ~(iVar1 - 1U);
  do {
    coprocessor_moveto(0xf,0,1,uVar2,in_cr7,in_cr14);
    uVar2 = uVar2 + iVar1;
  } while (uVar2 < param_2 + param_1);
  DataSynchronizationBarrier(0xe);
  return;
}
