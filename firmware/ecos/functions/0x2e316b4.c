// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2787a、FUN_ram_02e6869e，使用字符串 "[TCON][%s:%d] Forgot to run pm_init? "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e316b4
// 地址：0x2e316b4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e316b4(void)

{
  char *pcVar1;
  undefined4 uVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1ee0c) == -1) {
    pcVar1 = "[TCON][%s:%d] Forgot to run pm_init?\n";
    uVar2 = 0xfe;
  }
  else {
    if (*(int *)(unaff_gp + -0x1ee0c) != 0) {
      *(int *)(unaff_gp + -0x1ee0c) = *(int *)(unaff_gp + -0x1ee0c) + -1;
      if (*(int *)(unaff_gp + -0x1ee0c) == 0) {
        FUN_ram_02d2787a(0x32);
      }
      return;
    }
    pcVar1 = "[TCON][%s:%d] The device had already power off.\n";
    uVar2 = 0x103;
  }
  FUN_ram_02e6869e(pcVar1,"_LVDSTX_pm_put",uVar2);
  return;
}
