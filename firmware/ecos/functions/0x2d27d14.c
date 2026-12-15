// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e393e4、FUN_ram_02e6869e、DRV_OSD_XXX、FUN_ram_02e38e94，使用字符串 "[revctrl][%s:%d] ERROR, Error occurs in DRV_O…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d27d14
// 地址：0x2d27d14
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d27d14(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = FUN_ram_02e393e4(*(undefined4 *)(unaff_gp + -0x2ad4),1);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Error occurs in DRV_OSD_XXX() APIs: 0x%x\n",
                     "_REVCTRL_DestoryVideoOutputRegion",0x20d,iVar1);
  }
  if (*(int *)(unaff_gp + -0x2ad4) != 0) {
    FUN_ram_02e38e94(unaff_gp + -0x2ad4);
    *(undefined4 *)(unaff_gp + -0x2ad4) = 0;
  }
  return;
}
