// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc7078、FUN_ram_02da39b6、FUN_ram_02e393e4、FUN_ram_02d10b6c、FUN_ram_02d1a142，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc731e
// 地址：0x2dc731e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc731e(int param_1)

{
  int iVar1;
  int unaff_gp;

  *(undefined2 *)(unaff_gp + 0x1357a) = 0xffff;
  *(undefined2 *)(unaff_gp + 0x13578) = 0xffff;
  FUN_ram_02dc7078(unaff_gp + 0x13564);
  if (*(int *)(unaff_gp + -0xac0) != 2) {
    FUN_ram_02da39b6(FUN_ram_02dc80aa);
    FUN_ram_02da39b6(FUN_ram_02dc8208);
    if ((*(int *)(unaff_gp + -0xa98) != 0) && (param_1 != 0)) {
      if (*(int *)(unaff_gp + -0xab4) != 0) {
        FUN_ram_02e393e4(*(int *)(unaff_gp + -0xab4),1);
      }
      if (*(int *)(unaff_gp + -0xab8) != 0) {
        FUN_ram_02e393e4(*(int *)(unaff_gp + -0xab8),1);
      }
      FUN_ram_02d10b6c(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0x70),0,
                       *(int *)(unaff_gp + -0x1fd78) * *(int *)(unaff_gp + -0x1fd7c) + 0x3ffU &
                       0xfffffc00);
      FUN_ram_02d1a142(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0x70),
                       *(int *)(unaff_gp + -0x1fd78) * *(int *)(unaff_gp + -0x1fd7c) + 0x3ffU &
                       0xfffffc00);
      if (*(int *)(unaff_gp + -0xac0) == 0) {
        FUN_ram_02d10b6c(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0x74),0,
                         *(int *)(unaff_gp + -0x1fd78) * *(int *)(unaff_gp + -0x1fd7c) + 0x3ffU &
                         0xfffffc00);
        FUN_ram_02d1a142(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0x74),
                         *(int *)(unaff_gp + -0x1fd78) * *(int *)(unaff_gp + -0x1fd7c) + 0x3ffU &
                         0xfffffc00);
      }
      iVar1 = *(int *)(unaff_gp + -0x1e1a8);
      *(undefined1 *)(iVar1 + 0x7d) = 0;
      FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0xa8));
    }
  }
  return;
}
