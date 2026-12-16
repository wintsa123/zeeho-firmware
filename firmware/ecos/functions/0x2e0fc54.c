// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_ram_02e0fc54
// 地址：0x2e0fc54
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02e0fc54(uint param_1,uint param_2)

{
  return CONCAT44((param_1 >> 8 & 0xff) << 0x10 | param_1 << 0x18 | (param_1 >> 0x10 & 0xff) << 8 |
                  param_1 >> 0x18,
                  param_2 >> 0x18 | param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 |
                  (param_2 >> 0x10 & 0xff) << 8);
}
