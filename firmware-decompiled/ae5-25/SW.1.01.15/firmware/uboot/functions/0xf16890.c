// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00f16bac、FUN_00f57fa0、FUN_00f19ce4、FUN_00f40440、FUN_00f16198，使用字符串 "USB%d:"，并访问全局量 DAT_00f97404，根据条件分支处理。
// 名称：FUN_00f16890
// 地址：0xf16890
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f16890(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_1c;
  undefined4 uStack_18;

  iVar4 = 0;
  _DAT_00f83be0 = 0;
  _DAT_00f97400 = 1;
  local_1c = param_2;
  uStack_18 = param_3;
  FUN_00f16bac();
  do {
    FUN_00f57fa0(iVar4 + 0xf83c00,0,0x9c0);
    *(undefined4 *)(iVar4 + 0xf83c00) = 0xffffffff;
    iVar4 = iVar4 + 0x9c0;
  } while (iVar4 != 0x13800);
  iVar4 = 0;
  do {
    FUN_00f19ce4("USB%d:   ",iVar4);
    iVar2 = FUN_00f40440(iVar4,0,&local_1c);
    iVar1 = _DAT_00f83be0;
    if (iVar2 == 0) {
      FUN_00f19ce4("scanning bus %d for devices... ",iVar4);
      iVar2 = FUN_00f16198(local_1c,iVar4);
      if (iVar2 != 0) {
        FUN_00f1627c();
      }
      if (iVar1 == _DAT_00f83be0) {
        FUN_00f19c9c("No USB Device found\n");
      }
      else {
        FUN_00f19ce4("%d USB Device(s) found\n",_DAT_00f83be0 - iVar1);
      }
      DAT_00f97404 = '\x01';
    }
    else {
      FUN_00f19c9c("lowlevel init failed\n");
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 2);
  if (DAT_00f97404 == '\0') {
    FUN_00f19c9c("USB error: all controllers failed lowlevel init\n");
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
