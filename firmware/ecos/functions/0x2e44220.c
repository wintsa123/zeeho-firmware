// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e36480，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e44220
// 地址：0x2e44220
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e44220(undefined4 *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined4 local_30;
  undefined2 local_2c;
  short local_2a;

  local_30 = 0;
  FUN_ram_02e36480(&local_30);
  *param_2 = local_2c;
  param_2[1] = local_2a;
  if (local_2a == 0x1e0) {
    *param_1 = 0;
  }
  else {
    if (local_2a == 0x240) {
      uVar1 = 2;
    }
    else {
      uVar1 = 0xf;
    }
    *param_1 = uVar1;
  }
  return 0;
}
