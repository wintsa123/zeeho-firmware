// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s，使用字符串 "ERR PSU_DISPLAY: %s(%d) clken[2]=%x "，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d260ee
// 地址：0x2d260ee
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d260ee(undefined4 param_1,int param_2)

{
  int unaff_gp;

  FUN_ram_02e6869e("ERR PSU_DISPLAY: %s(%d) clken[2]=%x\n","psu_display_tnr_q",0x151,
                   *(undefined4 *)(param_2 + 0xc));
  FUN_ram_02e6869e("ERR PSU_DISPLAY: %s(%d) clken[5]=%x\n","psu_display_tnr_q",0x152,
                   *(undefined4 *)(*(int *)(unaff_gp + -0x20458) + 0x18));
  return 1;
}
