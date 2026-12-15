// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e77010，返回处理结果。
// 名称：FUN_ram_02e4c5f8
// 地址：0x2e4c5f8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4c5f8(void)

{
  FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Sound_Quality");
  FUN_ram_02e6869e("DPS feature not support now\n!");
  return 0;
}
