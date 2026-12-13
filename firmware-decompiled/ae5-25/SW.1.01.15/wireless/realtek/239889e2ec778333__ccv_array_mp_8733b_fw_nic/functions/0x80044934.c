// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_80044934
// 地址：0x80044934
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80044934(uint param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  uint uVar5;
  undefined4 local_28;
  undefined4 local_24;
  undefined2 local_20;
  uint local_18;

  local_28 = DAT_80200e84;
  local_24 = DAT_80200e88;
  local_20 = DAT_80200e8c;
  param_1 = param_1 & 0xff;
  uVar5 = (uint)DAT_80200488 ^ 1;
  (*DAT_80200488)(DAT_802051ec);
  if ((uVar5 != 0) || ((DAT_802051cf & 0x7f) == 0)) goto LAB_80044bcc;
  _DAT_80206e00 = DAT_80200590;
  (*DAT_80200590)(param_1,0);
  if (*DAT_80201808 == -1) {
    _DAT_80206e4e = 0xc00;
  }
  else {
    _DAT_80206e4e = *DAT_80201808 * 8 + 0xe0;
  }
  if ((DAT_802051d0 & 0xf) == 1) {
    uVar1 = *(ushort *)((int)&local_28 + param_1 * 2);
    if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
      uVar5 = *(uint *)((uint)*(ushort *)((int)&local_28 + param_1 * 2) + DAT_80201410);
    }
    else {
      uVar5 = *(uint *)((uint)uVar1 + DAT_80201414);
    }
    if (((uVar5 & 0x2000) != 0) &&
       (DAT_80206db7 = (byte)(uVar5 >> 0x18), (uVar5 >> 0x10 & 0xff) != 0)) {
      DAT_80206db6 = (byte)(uVar5 >> 0x10);
    }
    if (DAT_80206db7 == 0) {
      DAT_80206db7 = DAT_80206db6;
    }
  }
  if (DAT_80206e65 != '\0') {
    DAT_80206e65 = '\0';
  }
  DAT_80206db9 = 0;
  DAT_80206dba = 0;
  _DAT_8020703c = _DAT_8020703c + 1;
  iVar2 = FUN_80044794(5);
  **(undefined1 **)(iVar2 + 0x17f8) = 0;
  *DAT_802017fc = 2;
  DAT_80206db1 = DAT_80206db1 & 0xed;
  if (((DAT_802051ce & 1) == 0) && ((DAT_80206bc0 & 1) == 0)) {
    FUN_8004463c(param_1);
  }
  if ((DAT_80206dac & 0x40) == 0) {
LAB_80044bb2:
    puVar4 = &DAT_80200000;
  }
  else {
    if ((DAT_80206dad & 0x10) == 0) {
      if (DAT_80206db7 == DAT_80206db6) {
        DAT_80206dad = DAT_80206dad | 0x10;
        FUN_8004af88(param_1);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      goto LAB_80044bb2;
    }
    if (((DAT_802051d0 & 0xf) != 1) || (uVar5 = (uint)DAT_80206db7, DAT_80206db6 == uVar5))
    goto LAB_80044bb2;
    local_18 = uVar5;
    uVar3 = FUN_8004af5c(param_1);
    if ((uVar3 == uVar5) || ((DAT_80206dac & 0x20) == 0)) goto LAB_80044bb2;
    DAT_80206dad = DAT_80206dad & 0xef;
    iVar2 = (*DAT_802001cc)(param_1);
    iVar2 = (**(code **)(iVar2 + 0x1c0))(param_1);
    puVar4 = (undefined *)(**(code **)(iVar2 + 0x1c8))(param_1);
  }
  puVar4[0x6dbd] = 1;
  puVar4[0x6dac] = puVar4[0x6dac] | 0x20;
LAB_80044bcc:
  if (((DAT_802051ce & 2) == 0) || ((DAT_80206bc0 & 2) == 0)) {
    DAT_80206dac = DAT_80206dac | 0x20;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
