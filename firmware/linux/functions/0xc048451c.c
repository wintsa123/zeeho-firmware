// 功能：清除 PTE 的 young/accessed 位并返回其原先状态：读取旧 PTE 判断 young，若置位则清除对应位、set_pte_at 更新并 flush_tlb_page。
// 名称：ptep_clear_flush_young
// 地址：0xc048451c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 ptep_clear_flush_young(int param_1,uint param_2,uint *param_3)

{
  bool bVar1;
  undefined4 in_cr7;
  undefined4 in_cr8;

  bVar1 = (*param_3 & 2) != 0;
  if (bVar1) {
    (*DAT_c078d024)(param_3,*param_3 & 0xfffffffd,0);
    DataSynchronizationBarrier(6);
    param_2 = param_2 & 0xfffff000 | (uint)*(byte *)(*(int *)(param_1 + 0x20) + 0x160);
    coprocessor_moveto(0xf,0,1,param_2,in_cr8,in_cr7);
    DataSynchronizationBarrier(7);
  }
  return CONCAT44(param_2,(uint)bVar1);
}
