// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x61800000、0x800、0x7ff，返回处理结果。
// 名称：FUN_00f05294
// 地址：0xf05294
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f05294(uint param_1)

{
  if (param_1 + 0x61800000 < 0x800) {
    param_1 = param_1 & 0x7ff;
  }
  return param_1;
}
