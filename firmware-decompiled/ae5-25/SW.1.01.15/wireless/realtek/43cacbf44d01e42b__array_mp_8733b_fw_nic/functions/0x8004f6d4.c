// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004f6d4
// 地址：0x8004f6d4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004f6d4(int param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_20 [24];

  puVar1 = auStack_20;
  (*DAT_80200178)(auStack_20,param_1 + 8,8);
  bVar3 = DAT_80206ba1;
  _DAT_80206b9e = (byte)puVar1[0x10] & 1;
  if ((puVar1[0x10] & 1) == 0) {
    DAT_80206ba1 = DAT_80206ba1 & 0xf7;
    uVar2 = 0xffffffff;
    DAT_80206b9c = 0xff;
    *DAT_80201b2c = 0;
  }
  else {
    DAT_80206ba1 = DAT_80206ba1 | 8;
    DAT_80206b9c = puVar1[0x12];
    _DAT_80206b9e = (ushort)(byte)puVar1[0x11] * 5;
    FUN_8004f688(DAT_80206b9c);
    uVar2 = 0x15c;
    bVar3 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x8004f770. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar2,bVar3);
  return;
}
