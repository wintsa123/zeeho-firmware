// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e5f8ac，使用字符串 "---------------------------------------------…"。
// 名称：FUN_ram_02e5e66c
// 地址：0x2e5e66c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5e66c(void)

{
  int unaff_gp;

  FUN_ram_02e6869e("-------------------------------------------------------\n");
  FUN_ram_02e6869e("DSP_DumpDspParams::dump dsp parameters values:\n");
  FUN_ram_02e5f8ac(*(undefined4 *)(unaff_gp + 0x1260),0x100);
  FUN_ram_02e6869e("-------------------------------------------------------\n");
  return;
}
