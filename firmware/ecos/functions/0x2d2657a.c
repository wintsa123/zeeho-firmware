// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e61f46、FUN_ram_02d19c30、FUN_ram_02e6869e、s，使用字符串 "ERR PSU_DISPLAY: %s(%d) clken[5]=%x "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d2657a
// 地址：0x2d2657a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2657a(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  if (param_1 == 0) {
    iVar2 = 0;
    do {
      iVar1 = FUN_ram_02e61f46(7);
      if (iVar1 == 0) {
        iVar2 = iVar2 + 1;
      }
      else {
        iVar2 = 0;
      }
      FUN_ram_02d19c30(10000);
    } while (iVar2 < 10);
    iVar2 = *(int *)(unaff_gp + -0x20458);
    *(undefined4 *)(iVar2 + 0x68) = 0x800080;
    *(undefined4 *)(iVar2 + 0x18) = 0x800000;
  }
  else {
    iVar2 = *(int *)(unaff_gp + -0x20458);
    if (param_1 != 1) {
      FUN_ram_02e6869e("ERR PSU_DISPLAY: %s(%d) clken[5]=%x\n","psu_display_afrc_q",0x3b4,
                       *(undefined4 *)(iVar2 + 0x18));
      return 1;
    }
    *(undefined4 *)(iVar2 + 0x18) = 0x800080;
    *(undefined4 *)(iVar2 + 0x68) = 0x800000;
  }
  return 0;
}
