// 功能：校验第二参数的索引范围和第三参数的事件类型。事件为零时交换前两个参数转交调度完成处理，其余类型转入诊断回调。
// 名称：FUN_0010bca0
// 地址：0x10bca0
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010bca0(undefined4 param_1,byte param_2,int param_3)

{
  if (6 < param_2) {
    (*_DAT_00161994)(param_2,param_3,0,0);
  }
  if (param_3 == 0) {
    FUN_0010bb30(param_2,param_1);
  }
  else {
    (*_DAT_00161994)(param_2,param_3,0,0);
  }
  return;
}
