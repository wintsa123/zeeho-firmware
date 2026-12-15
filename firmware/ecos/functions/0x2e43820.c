// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e36480，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e43820
// 地址：0x2e43820
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e43820(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  uint local_20 [2];
  int local_18;

  if (1 < param_2) {
    return 6;
  }
  local_20[0] = param_2;
  FUN_ram_02e36480(local_20);
  if (local_18 == 1) {
    uVar1 = 0x19;
  }
  else {
    uVar1 = 0x8000001e;
  }
  *param_1 = uVar1;
  return 0;
}
