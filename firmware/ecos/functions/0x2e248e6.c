// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e22e50、FUN_ram_02e22e72，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e248e6
// 地址：0x2e248e6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e248e6(undefined4 param_1,uint param_2,ushort *param_3)

{
  ushort uVar1;
  undefined4 local_20;
  undefined4 local_1c;

  uVar1 = *param_3;
  local_20 = 0;
  local_1c = 0;
  if (param_2 < 5) {
    FUN_ram_02e22e50();
  }
  else {
    FUN_ram_02e22e72(param_1,param_2,&local_20);
  }
  if (uVar1 - 1 != -1) {
    *(undefined4 *)(param_3 + (uVar1 - 1) * 0x58 + 0x74) = local_20;
  }
  return;
}
