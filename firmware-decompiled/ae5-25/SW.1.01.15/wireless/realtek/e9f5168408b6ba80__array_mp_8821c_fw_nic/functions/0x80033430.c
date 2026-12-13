// 功能：功能未能确认；可见对 DAT_802044d8 执行掩码为 0x80 的按位或操作。
// 名称：FUN_80033430
// 地址：0x80033430
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80033430(void)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  byte extraout_v1;
  undefined *puVar4;
  undefined8 uVar5;

  uVar1 = *_DAT_8003e34c;
  uVar2 = (*DAT_80207278)(0,0xff,0x50);
  uVar2 = FUN_800321e8((byte)FUN_80100000[((uVar2 >> 4) + 0x7e8) * 2 + 2] & 0xf,0);
  FUN_8003228c((byte)FUN_80100000[((uVar2 & 0xf) + 0x7e8) * 2 + 2] & 0xf,1);
  uVar5 = FUN_8003228c(0xb,0);
  uVar2 = (uint)uVar5 + (uint)((ulonglong)uVar5 >> 0x21) * 0x400;
  *_DAT_8003e2e8 = _DAT_8003e8f8 & 0x80000000 | *_DAT_8003e2e8 & _DAT_8003e300;
  *_DAT_8003e71c = (uVar2 < (uint)uVar5) + 0xf;
  *_DAT_8003e308 = uVar2;
  puVar4 = &DAT_80200000;
  FUN_800321e8(&DAT_80200000,1);
  iVar3 = (**(code **)(puVar4 + 0x7278))(0,uVar1,0x50);
  (**(code **)(iVar3 + 0x75f0))(8);
  DAT_802044d9 = extraout_v1 & 0xe0 | 0x14;
  DAT_802044d8 = DAT_802044d8 | 0x80;
                    /* WARNING: Treating indirect jump as return */
  return;
}
