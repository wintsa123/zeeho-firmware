// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d28b7c、FUN_ram_02d74008、FUN_ram_02e6869e、FUN_ram_02d7403c，使用字符串 "[revctrl][%s:%d] ERROR, Timer disable fail, r…"，并访问全局量 LAB_ram_02d28bdc，根据条件分支处理。
// 名称：FUN_ram_02d28b96
// 地址：0x2d28b96
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d28b96(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x2abc) = 1;
  FUN_ram_02d28b7c(*(undefined4 *)(unaff_gp + -0x2ab8));
  iVar1 = *(int *)(unaff_gp + -0x2a98);
  if (*(int *)(unaff_gp + -0x2a9c) == 1) {
    if (*(int *)(unaff_gp + -0x2ab8) == 1) {
      if ((iVar1 != 0) && (iVar1 = FUN_ram_02d74008(), iVar1 != 0)) {
        pcVar2 = "[revctrl][%s:%d] ERROR, Timer disable fail, ret:%d\n";
        uVar3 = 0x3eb;
LAB_ram_02d28bdc:
        FUN_ram_02e6869e(pcVar2,"_REVCTRL_TriggerReverseCommand",uVar3,iVar1);
      }
      goto LAB_ram_02d28be0;
    }
    if ((iVar1 != 0) &&
       (iVar1 = FUN_ram_02d7403c(iVar1,*(undefined4 *)(unaff_gp + -0x2a94)), iVar1 != 0)) {
      FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Timer Schedule fail, ret:%d\n",
                       "_REVCTRL_TriggerReverseCommand",0x3f8,iVar1);
    }
    uVar3 = 0;
  }
  else {
    if (iVar1 == 0) goto LAB_ram_02d28c36;
    iVar1 = FUN_ram_02d74008();
    if (iVar1 != 0) {
      pcVar2 = "[revctrl][%s:%d] ERROR, Timer Disable fail, ret:%d\n";
      uVar3 = 0x406;
      goto LAB_ram_02d28bdc;
    }
LAB_ram_02d28be0:
    uVar3 = 0xffffffff;
  }
  *(undefined4 *)(unaff_gp + -0x2a90) = uVar3;
LAB_ram_02d28c36:
  *(undefined4 *)(unaff_gp + -0x2ab8) = 0xffffffff;
  return;
}
