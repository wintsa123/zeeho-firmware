// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d277d6、FUN_ram_02d2787a、FUN_ram_02e6869e，使用字符串 "[TCON][%s:%d] Forgot to run pm_uninit? "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e30d82
// 地址：0x2e30d82
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e30d82(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1ee14) == -1) {
    FUN_ram_02d277d6(unaff_gp + -0x209c0);
    FUN_ram_02d2787a(0x31,1);
    *(undefined4 *)(unaff_gp + -0x1ee14) = 1;
    return;
  }
  FUN_ram_02e6869e("[TCON][%s:%d] Forgot to run pm_uninit?\n","LVDSIF_PM_Init",0x146d);
  return;
}
