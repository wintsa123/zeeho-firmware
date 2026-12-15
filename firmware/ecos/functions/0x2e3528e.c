// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_ram_02d10ba6、FUN_ram_02e6869e，使用字符串 "[TCON][%s:%d] NULL pointer parameter "，根据条件分支处理。
// 名称：FUN_ram_02e3528e
// 地址：0x2e3528e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3528e(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int unaff_gp;

  if (param_1 == 0) {
    pcVar1 = "[TCON][%s:%d] NULL pointer parameter\n";
    uVar2 = 0x252;
  }
  else {
    if (*(int *)(unaff_gp + 0x7f4) != 0) {
      FUN_ram_02d10ba6(param_1,*(int *)(unaff_gp + 0x7f4),0x460);
      return;
    }
    pcVar1 = "[TCON][%s:%d] must run SPI_cfg_set first.\n";
    uVar2 = 600;
  }
  FUN_ram_02e6869e(pcVar1,"Hal_TCON_SPI_cfg_get",uVar2);
  return;
}
