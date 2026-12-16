// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d7aa3c，使用字符串 "IPC_CDDA_Get_Serial "，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d22976
// 地址：0x2d22976
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d22976(int param_1)

{
  FUN_ram_02e6869e("IPC_CDDA_Get_Serial\n");
  FUN_ram_02d7aa3c(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_ram_02e6869e("IPC_CDDA_Get_Serial_Handler return value [%d]\n",0);
  return 0;
}
