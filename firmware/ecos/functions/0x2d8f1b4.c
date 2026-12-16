// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d8f1b4
// 地址：0x2d8f1b4
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d8f1b4(uint param_1,undefined4 param_2,uint param_3)

{
  if (param_1 == 0) {
    return 1 - param_3;
  }
  if ((param_1 != param_3 >> 1) && (param_1 < param_3 >> 1)) {
    param_1 = param_1 + (1 - param_3);
  }
  return param_1;
}
