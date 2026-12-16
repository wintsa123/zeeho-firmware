// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d2787a，使用字符串 "[TCON][%s:%d] Forgot to run pm_init? "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e31648
// 地址：0x2e31648
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e31648(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1ee0c) == -1) {
    FUN_ram_02e6869e("[TCON][%s:%d] Forgot to run pm_init?\n","_LVDSTX_pm_get",0xec);
    return;
  }
  *(int *)(unaff_gp + -0x1ee0c) = *(int *)(unaff_gp + -0x1ee0c) + 1;
  if (*(int *)(unaff_gp + -0x1ee0c) == 1) {
    FUN_ram_02d2787a(0x32);
    return;
  }
  if (100 < *(int *)(unaff_gp + -0x1ee0c)) {
    FUN_ram_02e6869e("[TCON][%s:%d] Maybe you forgot to run pm_put? (count %d)\n","_LVDSTX_pm_get",
                     0xf5,*(undefined4 *)(unaff_gp + -0x1ee0c));
  }
  return;
}
