// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e1798c、FUN_ram_02da39b6、FUN_ram_02d1adfc、FUN_ram_02e1763a、FUN_ram_02e1777a，操作全局量 LAB_ram_02e16a5e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e1cb94
// 地址：0x2e1cb94
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e1cb94(int param_1,int param_2)

{
  undefined4 extraout_a1;
  int unaff_gp;

  FUN_ram_02e1798c();
  if (-1 < param_1) {
    FUN_ram_02da39b6(&LAB_ram_02e16a5e);
    FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1f804),0xffffffff);
    if ((*(int *)(unaff_gp + 0x1ff68) == 8) || (*(int *)(unaff_gp + 0x1ff68) == 0x66)) {
      FUN_ram_02e1763a(unaff_gp + 0x1f7f8,extraout_a1,(longlong)param_1 * 90000);
    }
    else {
      FUN_ram_02e1777a(unaff_gp + 0x1f7f8,extraout_a1,(longlong)param_1 * 90000);
    }
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1f804));
    if (param_2 == 1) {
      FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1f7fc));
    }
  }
  return;
}
