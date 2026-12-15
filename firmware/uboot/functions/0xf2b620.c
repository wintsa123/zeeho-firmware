// 功能：检查 TCON SPI 配置是否已就绪，按格式初始化 GPIO 并遍历寄存器和值的配对列表。
// 名称：FUN_00f2b620
// 地址：0xf2b620
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2b620(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  if (_DAT_00f97a90 == 0) {
    pcVar1 = "[TCON][%s:%d] must run SPI_cfg_set first.\n";
    uVar3 = 0x207;
  }
  else {
    iVar2 = _DAT_00f97a90;
    if (_DAT_00f97a94 == 0) {
      iVar2 = FUN_00f2aee8(_DAT_00f97a90,param_2,0,&DAT_00f97a94,param_1,param_2);
    }
    if (_DAT_00f97a94 != 0) {
      if (*(char *)(iVar2 + 6) != '\0') {
        FUN_00f3515c(*(char *)(iVar2 + 6),1);
        FUN_00f351d8(*(undefined1 *)(_DAT_00f97a90 + 6),1);
        FUN_00f3523c(*(undefined1 *)(_DAT_00f97a90 + 6),1);
        FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 6),1);
      }
      FUN_00f3515c(*(undefined1 *)(_DAT_00f97a90 + 2),1);
      FUN_00f351d8(*(undefined1 *)(_DAT_00f97a90 + 2),1);
      FUN_00f3523c(*(undefined1 *)(_DAT_00f97a90 + 2),1);
      if (*(char *)(_DAT_00f97a90 + 3) != '\0') {
        FUN_00f3515c(*(undefined1 *)(_DAT_00f97a90 + 2),1);
        FUN_00f351d8(*(undefined1 *)(_DAT_00f97a90 + 2),1);
        FUN_00f3523c(*(undefined1 *)(_DAT_00f97a90 + 2),1);
      }
      FUN_00f3515c(*(undefined1 *)(_DAT_00f97a90 + 4),1);
      FUN_00f351d8(*(undefined1 *)(_DAT_00f97a90 + 4),1);
      FUN_00f3523c(*(undefined1 *)(_DAT_00f97a90 + 4),1);
      FUN_00f3515c(*(undefined1 *)(_DAT_00f97a90 + 5),1);
      FUN_00f351d8(*(undefined1 *)(_DAT_00f97a90 + 5),1);
      FUN_00f3523c(*(undefined1 *)(_DAT_00f97a90 + 5),1);
      for (uVar4 = 0; uVar4 < *(ushort *)(_DAT_00f97a90 + 0x62); uVar4 = uVar4 + 2 & 0xffff) {
        FUN_00f5822c(*(undefined2 *)(_DAT_00f97a90 + 0xc));
        FUN_00f2b390(*(undefined2 *)(_DAT_00f97a90 + (uVar4 + 0x30) * 2 + 4),
                     *(undefined2 *)(_DAT_00f97a90 + (uVar4 + 0x31) * 2 + 4),0);
      }
      return;
    }
    pcVar1 = "[TCON][%s:%d] unknown SPI cfg format.\n";
    uVar3 = 0x20e;
  }
  FUN_00f19ce4(pcVar1,"Hal_TCON_SPI_init",uVar3);
  return;
}
