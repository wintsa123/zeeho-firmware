// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5ce9c、FUN_ram_02e6869e、mediaType、FUN_ram_02d1adb8，使用字符串 "[%s]%s:"，并访问全局量 DAT_ram_02e77010，返回处理结果。
// 名称：FUN_ram_02e4ac74
// 地址：0x2e4ac74
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4ac74(undefined4 param_1)

{
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  FUN_ram_02e5ce9c(param_1,1);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_BsBufEnd");
  FUN_ram_02e6869e("mediaType(%d)\n",param_1);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
