// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_ram_02d1b4fc、FUN_ram_02d10ba6、FUN_ram_02e34b80、FUN_ram_02e6869e，使用字符串 "[TCON][%s:%d] NULL pointer parameter "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e3522c
// 地址：0x2e3522c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3522c(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int unaff_gp;

  if (param_1 == 0) {
    pcVar1 = "[TCON][%s:%d] NULL pointer parameter\n";
    uVar2 = 0x23e;
  }
  else {
    if (*(int *)(unaff_gp + 0x7f4) == 0) {
      uVar2 = FUN_ram_02d1b4fc(0x460);
      *(undefined4 *)(unaff_gp + 0x7f4) = uVar2;
    }
    if (*(int *)(unaff_gp + 0x7f4) != 0) {
      FUN_ram_02d10ba6(*(int *)(unaff_gp + 0x7f4),param_1,0x460);
      FUN_ram_02e34b80();
      return;
    }
    pcVar1 = "[TCON][%s:%d] Can\'t allocate memory\n";
    uVar2 = 0x246;
  }
  FUN_ram_02e6869e(pcVar1,"Hal_TCON_SPI_cfg_set",uVar2);
  return;
}
