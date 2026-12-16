// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d6b3b0，使用字符串 "IPC_VCD_GetVersion "，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d23098
// 地址：0x2d23098
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d23098(int param_1)

{
  FUN_ram_02e6869e("IPC_VCD_GetVersion\n");
  FUN_ram_02d6b3b0(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_ram_02e6869e("%s return value [%d]","IPC_VCD_GetVersion_Handler",0);
  return 0;
}
