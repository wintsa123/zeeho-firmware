// 功能：检查索引是否在 0 至 6，按事件 0 分派测试完成处理、按事件 4 递减待处理数，其他事件报告异常。
// 名称：FUN_001019fc
// 地址：0x1019fc
// 组件：fw_patch_test.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001019fc(undefined4 param_1,byte param_2,int param_3)

{
  if (6 < param_2) {
    (*_DAT_00161994)(param_2,param_3,0,0);
  }
  if (param_3 == 0) {
    FUN_00101704(param_2,param_1);
  }
  else if (param_3 == 4) {
    FUN_001019bc(param_2,param_1);
  }
  else {
    (*_DAT_00161994)(param_2,param_3,0,0);
  }
  return;
}
