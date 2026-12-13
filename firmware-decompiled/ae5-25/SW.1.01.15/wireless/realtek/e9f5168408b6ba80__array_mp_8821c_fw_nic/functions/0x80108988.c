// 功能：功能未能确认；通过 extraout_v1 + 0x724c 处的函数指针间接调用。
// 名称：FUN_80108988
// 地址：0x80108988
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80108988(uint param_1,uint param_2,char param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  uint uVar2;
  uint uVar3;
  undefined4 unaff_retaddr;
  uint local_28;
  uint local_24;
  uint local_20 [2];
  uint local_18;

  local_18 = param_2 & 0xff;
  uVar2 = param_1 & 0xffff;
  (*DAT_8020724c)(&local_28,0,4);
  (**(code **)(extraout_v1 + 0x724c))(&local_24,0,4);
  (**(code **)(extraout_v1_00 + 0x7250))(&local_28,param_4,4);
  uVar3 = (uint)(uVar2 < 0x100);
  (**(code **)(extraout_v1_01 + 0x7250))(local_20,param_5,4);
  if ((uVar3 == 0) && (0xff < (uVar2 - 0x1000 & 0xffff))) {
    if ((0x7ff < uVar2) && (0x6ff < (uVar2 - 0x1100 & 0xffff))) {
      local_24 = param_1 & 0xfffc;
      local_18 = local_24;
      uVar2 = FUN_80039d08(local_24,0xffffffff);
      if (param_3 != '\0') {
        local_28 = ~local_20[0] & uVar2 | local_28 & local_20[0];
      }
      (*DAT_802074d0)(local_18,0xffffffff,local_28,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
      return;
    }
    if (local_18 != 4) {
      if (local_18 != 5) {
        if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
          iVar1 = _DAT_8003e2e0;
        }
        else {
          iVar1 = _DAT_8003e2e4;
        }
        if (param_3 != '\0') {
          local_28 = ~local_20[0] & *(uint *)(uVar2 + iVar1) | local_28 & local_20[0];
        }
        if (((param_1 & 0xff00) != 0x1000) && ((param_1 & 0xff00) != 0)) {
          iVar1 = _DAT_8003e2e4;
          goto LAB_80108ba6;
        }
        goto LAB_80108b94;
      }
      if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
        iVar1 = _DAT_8003e2e0;
      }
      else {
        iVar1 = _DAT_8003e2e4;
      }
      if (param_3 != '\0') {
        local_28 = ~local_20[0] & (uint)*(ushort *)(uVar2 + iVar1) | local_28 & local_20[0];
      }
      if (((param_1 & 0xff00) != 0x1000) && ((param_1 & 0xff00) != 0)) {
        iVar1 = _DAT_8003e2e4;
        goto LAB_80108b48;
      }
      goto LAB_80108b36;
    }
    if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
      iVar1 = _DAT_8003e2e0;
    }
    else {
      iVar1 = _DAT_8003e2e4;
    }
    if (param_3 != '\0') {
      local_28 = ~local_20[0] & (uint)*(byte *)(uVar2 + iVar1) | local_28 & local_20[0];
    }
    if (((param_1 & 0xff00) != 0x1000) && ((param_1 & 0xff00) != 0)) {
      iVar1 = _DAT_8003e2e4;
      goto LAB_80108ade;
    }
  }
  else {
    if (local_18 != 4) {
      if (local_18 != 5) {
        if (param_3 != '\0') {
          local_28 = ~local_20[0] & *(uint *)(uVar2 + _DAT_8003e2e0) | local_28 & local_20[0];
        }
LAB_80108b94:
        iVar1 = _DAT_8003e2e0;
LAB_80108ba6:
        *(uint *)(uVar2 + iVar1) = local_28;
        FUN_80108be4();
        return;
      }
      if (param_3 != '\0') {
        local_28 = ~local_20[0] & (uint)*(ushort *)(uVar2 + _DAT_8003e2e0) | local_28 & local_20[0];
      }
LAB_80108b36:
      iVar1 = _DAT_8003e2e0;
LAB_80108b48:
      *(undefined2 *)(uVar2 + iVar1) = (undefined2)local_28;
      FUN_80108be4();
      return;
    }
    if (param_3 != '\0') {
      local_28 = ~local_20[0] & (uint)*(byte *)(uVar2 + _DAT_8003e2e0) | local_28 & local_20[0];
    }
  }
  iVar1 = _DAT_8003e2e0;
LAB_80108ade:
  *(undefined1 *)(uVar2 + iVar1) = (undefined1)local_28;
  FUN_80108be4();
  return;
}
