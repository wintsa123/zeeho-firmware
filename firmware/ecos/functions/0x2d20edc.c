// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[drv_vin][%d] Unsupport feature. "，返回处理结果。
// 名称：FUN_ram_02d20edc
// 地址：0x2d20edc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d20edc(void)

{
  FUN_ram_02e6869e("[drv_vin][%d] Unsupport feature.\n",0x608);
  return 0;
}
