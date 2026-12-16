// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、coproc_moveto_Invalidate_Data_Cache_by_MVA、coproc_moveto_Data_Synchronization，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f0572c
// 地址：0xf0572c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f0572c(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 in_cr0;

  uVar2 = coprocessor_movefromRt(0xf,1,0,in_cr0,in_cr0);
  iVar1 = 1 << (uVar2 & 7) + 4;
  for (param_1 = -iVar1 & param_1; param_1 < param_2; param_1 = param_1 + iVar1) {
    coproc_moveto_Invalidate_Data_Cache_by_MVA(param_1);
  }
  coproc_moveto_Data_Synchronization(0);
  return;
}
