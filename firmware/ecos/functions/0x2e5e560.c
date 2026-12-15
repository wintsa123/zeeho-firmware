// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e5f8ac，使用字符串 "---------------------------------------------…"。
// 名称：FUN_ram_02e5e560
// 地址：0x2e5e560
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5e560(void)

{
  undefined4 uVar1;
  int unaff_gp;

  uVar1 = *(undefined4 *)(unaff_gp + 0x1268);
  FUN_ram_02e6869e("-------------------------------------------------------\n");
  FUN_ram_02e6869e("0x%x\n",uVar1);
  FUN_ram_02e6869e("DSP_DumpRiscAppParams::dump app parameters values:\n");
  FUN_ram_02e5f8ac(*(undefined4 *)(unaff_gp + 0x1268),0x280);
  FUN_ram_02e6869e("-------------------------------------------------------\n");
  return;
}
