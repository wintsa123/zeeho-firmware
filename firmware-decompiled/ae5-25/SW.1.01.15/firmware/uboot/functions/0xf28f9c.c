// 功能：功能未能确认；检查 _DAT_9c000208 与掩码 1 按位与的结果是否为零。
// 名称：FUN_00f28f9c
// 地址：0xf28f9c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f28f9c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int local_14;

  iVar5 = DAT_00f72e3c;
  local_14 = param_1;
  if (DAT_00f72e38 == '\x01') {
    uVar2 = DAT_00f72e40;
    if (DAT_00f72e40 == 0) {
      uVar2 = FUN_00f58e68(DAT_00f72e3c * 6,5,1,&DAT_00f72de4,param_1,param_2,param_3);
    }
  }
  else {
    uVar2 = 10000000;
    iVar5 = 7500000;
  }
  if (local_14 == 0) {
    if ((_DAT_9c000208 & 1) == 0) {
      FUN_00f27dec(&local_14,0,0);
    }
    else {
      FUN_00f27aec(&local_14,0,0,0,0);
    }
  }
  if (local_14 == 0) {
    if ((_DAT_9c000208 & 1) == 0) {
      local_14 = FUN_00f28dd0(27000000);
    }
    else {
      local_14 = FUN_00f27b48();
    }
  }
  iVar1 = local_14;
  if (local_14 == 0) {
    FUN_00f19ce4("[TCON][%s:%d] Can\'t get any PLL clock\n","Hal_TCON_SET_MIPICMD_Freq_EX",0xb7f);
  }
  else {
    uVar3 = FUN_00f58e68(local_14,iVar5);
    uVar4 = FUN_00f58e68(iVar1,uVar3);
    if ((uVar2 < uVar4) || (0x3f < uVar3)) {
      iVar5 = 0x3f;
    }
    else {
      iVar5 = uVar3 - 1;
    }
    FUN_00f252c0(iVar5);
  }
  return;
}
