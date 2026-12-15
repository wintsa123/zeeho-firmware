// 功能：将间接寄存器索引写入选择端口后读取数据端口，返回类型仍需核对。
// 名称：FUN_0801ee38
// 地址：0x801ee38
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801ee38(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0803b578(0x20,(param_1 & 0x3f) << 2 | 0x40,param_3,param_4,param_4);
  FUN_0803b540(0xf);
  return;
}
