// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_00f05630、coproc_moveto_Data_Synchronization、coproc_moveto_Invalidate_Data_Cache_by_MVA，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00f05774
// 地址：0xf05774
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined8 FUN_00f05774(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 in_cr0;

  uVar2 = coprocessor_movefromRt(0xf,1,0,in_cr0,in_cr0);
  iVar3 = 1 << (uVar2 & 7) + 4;
  if ((iVar3 - 1U & (param_1 | param_2)) == 0) {
    uVar2 = coprocessor_movefromRt(0xf,1,0,in_cr0,in_cr0);
    iVar3 = (uVar2 & 7) + 4;
    FUN_00f05630(param_1,param_2,1 << iVar3,iVar3,param_4);
    coproc_moveto_Data_Synchronization(0);
    return CONCAT44(param_2,param_1);
  }
  uVar2 = -iVar3 & (param_2 - 1) + iVar3;
  param_1 = -iVar3 & param_1;
  uVar1 = coprocessor_movefromRt(0xf,1,0,in_cr0,in_cr0);
  iVar3 = 1 << (uVar1 & 7) + 4;
  for (uVar1 = -iVar3 & param_1; uVar1 < uVar2; uVar1 = uVar1 + iVar3) {
    coproc_moveto_Invalidate_Data_Cache_by_MVA(uVar1);
  }
  coproc_moveto_Data_Synchronization(0);
  return CONCAT44(uVar2,param_1);
}
