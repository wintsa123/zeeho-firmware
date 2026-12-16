// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3b648，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e430b4
// 地址：0x2e430b4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e430b4(int param_1,short *param_2,undefined2 *param_3,ushort *param_4)

{
  short local_2c;
  undefined2 local_2a;

  local_2c = 0;
  local_2a = 0;
  if (param_1 == 0) {
    FUN_ram_02e3b648(0,&local_2c);
    *param_2 = local_2c;
    *param_3 = local_2a;
    *param_4 = local_2c + 0x7fU & 0xff80;
    return 0;
  }
  return 1;
}
