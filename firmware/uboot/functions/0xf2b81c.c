// 功能：设置 TCON SPI 配置。首次使用分配 0x460 字节，复制后转入校验处理，指针为空或分配失败时记录错误。
// 名称：FUN_00f2b81c
// 地址：0xf2b81c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2b81c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    pcVar1 = "[TCON][%s:%d] NULL pointer parameter\n";
    uVar2 = 0x23e;
  }
  else {
    if (_DAT_00f97a90 == 0) {
      _DAT_00f97a90 = FUN_00f1a4a8(0x460,param_2,param_3);
    }
    if (_DAT_00f97a90 != 0) {
      FUN_00f083a8(_DAT_00f97a90,param_1,0x460);
      FUN_00f2aee8();
      return;
    }
    pcVar1 = "[TCON][%s:%d] Can\'t allocate memory\n";
    uVar2 = 0x246;
  }
  FUN_00f19ce4(pcVar1,"Hal_TCON_SPI_cfg_set",uVar2,param_4);
  return;
}
