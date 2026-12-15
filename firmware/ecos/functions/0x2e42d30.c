// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3c52a、FUN_ram_02e3be7a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e42d30
// 地址：0x2e42d30
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e42d30(int param_1,undefined1 *param_2,undefined1 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;

  local_28 = 0;
  local_24 = 0;
  if (param_1 - 1U < 2) {
    iVar1 = FUN_ram_02e3c52a(param_1 != 1,&local_28,&local_24);
  }
  else {
    iVar1 = FUN_ram_02e3be7a(0,&local_28,&local_24);
  }
  *param_2 = (char)((uint)local_28 >> 8);
  *param_3 = (char)local_28;
  *param_4 = local_24;
  return iVar1 != 0;
}
