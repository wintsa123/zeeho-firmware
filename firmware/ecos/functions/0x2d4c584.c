// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 " [DI]:DI_GetCurSupportDiscType=%x "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d4c584
// 地址：0x2d4c584
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4c584(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_gp;

  uVar1 = 0xfffffffe;
  if (*(int *)(unaff_gp + -0x25d8) != 0) {
    if (*(int *)(unaff_gp + -0x25e0) == 0) {
      *(undefined4 *)(unaff_gp + -0x20144) = param_1;
      FUN_ram_02e6869e("\n[DI]:DI_GetCurSupportDiscType=%x\n");
      uVar1 = 0;
      if (*(int *)(unaff_gp + -0x20144) == 0) {
        uVar1 = 0xfffffffb;
      }
    }
    else {
      uVar1 = 0xfffffffa;
    }
  }
  return uVar1;
}
