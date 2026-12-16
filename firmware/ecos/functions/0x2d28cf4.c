// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d28b96、FUN_ram_02d7403c，使用字符串 "[revctrl][%d] Reverse Mode: %s "，并访问全局量 DAT_ram_02e83a2c，根据条件分支处理。
// 名称：FUN_ram_02d28cf4
// 地址：0x2d28cf4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d28cf4(int param_1)

{
  int iVar1;
  undefined *puVar2;
  int unaff_gp;

  *(int *)(unaff_gp + -0x2ab8) = param_1;
  if ((*(int *)(unaff_gp + -0x2ab0) == -1) && (param_1 == 0)) {
    *(undefined4 *)(unaff_gp + -0x2ab0) = 0;
  }
  else if ((*(int *)(unaff_gp + -0x2ab0) != param_1) && (*(int *)(unaff_gp + -0x2abc) == 0)) {
    if (*(int *)(unaff_gp + -0x2a88) == 0) {
      if (param_1 == 0) {
        puVar2 = &DAT_ram_02e83a2c;
      }
      else {
        puVar2 = &DAT_ram_02e78828;
      }
      FUN_ram_02e6869e("[revctrl][%d] Reverse Mode: %s\n",0x662,puVar2);
      FUN_ram_02d28b96();
    }
    else {
      *(undefined4 *)(unaff_gp + -0x2abc) = 1;
      *(int *)(unaff_gp + -0x2aa0) = param_1;
    }
    iVar1 = FUN_ram_02d7403c(*(undefined4 *)(unaff_gp + -0x2ac4),*(undefined4 *)(unaff_gp + -0x2ac0)
                            );
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Timer Schedule fail, ret:%d\n",
                       "DRV_REVCTRL_ReverseOnOff",0x670,iVar1);
    }
    return;
  }
  return;
}
