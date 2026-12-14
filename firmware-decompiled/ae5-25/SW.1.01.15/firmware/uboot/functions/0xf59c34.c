// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f59bc8，返回处理结果。
// 名称：FUN_00f59c34
// 地址：0xf59c34
// 组件：U-Boot
// 反编译器：Ghidra 12.2

bool FUN_00f59c34(void)

{
  undefined1 in_ZR;
  undefined1 in_CY;

  FUN_00f59bc8();
  return !(bool)in_CY || (bool)in_ZR;
}
