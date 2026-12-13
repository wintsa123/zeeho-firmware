// 功能：功能未能确认；检查 uVar2 与掩码 0x2000 按位与的结果是否为零。
// 名称：FUN_80042198
// 地址：0x80042198
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80042198(uint param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined2 local_20;
  uint local_18;

  local_28 = DAT_80200e78;
  local_24 = DAT_80200e7c;
  local_18 = param_1 & 0xff;
  local_20 = DAT_80200e80;
  uVar2 = (uint)DAT_80200488 ^ 1;
  (*DAT_80200488)(DAT_802051ec);
  if ((uVar2 == 0) && ((DAT_802051cf & 0x7f) != 0)) {
    uVar1 = *(ushort *)((int)&local_28 + local_18 * 2);
    if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
      uVar2 = *(uint *)((uint)*(ushort *)((int)&local_28 + local_18 * 2) + DAT_80201410);
    }
    else {
      uVar2 = *(uint *)((uint)uVar1 + DAT_80201414);
    }
    if ((uVar2 & 0x2000) == 0) {
      _DAT_80207040 = _DAT_80207040 + 1;
      return 0;
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return 1;
}
