// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_ram_02e6dc20、FUN_ram_02e6869e、setgie、dsb，使用字符串 "uninit ua base! "，并访问全局量 DAT_ram_02d108c4，根据条件分支处理。
// 名称：FUN_ram_02d1c4fe
// 地址：0x2d1c4fe
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1c4fe(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = FUN_ram_02e6dc20();
  *(int *)(unaff_gp + -0x20e10) = iVar1;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("uninit ua base!\n");
    return 0;
  }
  FUN_ram_02e6869e("\n!!! Limitation Warning: Buffered UART may drop log !!!\n\n");
  setgie(0);
  dsb();
  if (*(int *)(unaff_gp + -0x1ac0c) != 1) {
    *(undefined4 *)(unaff_gp + -0x1ac0c) = 1;
    iVar1 = DAT_ram_02d108c4;
    *(undefined4 *)(unaff_gp + -0x1ac14) = *(undefined4 *)(DAT_ram_02d108c4 + 0xc);
    *(code **)(iVar1 + 0xc) = FUN_ram_02d1c3b6;
  }
  dsb();
  return 1;
}
