// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6ac52，使用字符串 "IPC_UT_SetUnitTestFlowOnOff_Handler"，并访问全局量 DAT_ram_02e7a0f4，读写参数对象字段。
// 名称：FUN_ram_02d1db56
// 地址：0x2d1db56
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1db56(int param_1)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x6bc0) = *(undefined4 *)(param_1 + 0x14);
  FUN_ram_02e6ac52(&DAT_ram_02e7a0f4,"IPC_UT_SetUnitTestFlowOnOff_Handler",0x229);
  return 0;
}
