// 功能：功能未能确认；可见对 func_0x8003d7fc 的调用。
// 名称：FUN_8003160c
// 地址：0x8003160c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

code * FUN_8003160c(void)

{
  int iVar1;
  byte extraout_v1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 unaff_retaddr;

  (*DAT_8020724c)(&DAT_8020453c,0,0x70);
  DAT_8020453e = FUN_800329b8();
  DAT_8020454c = 0x10;
  DAT_80204552 = 5;
  DAT_8020454a = 1;
  DAT_8020455e = DAT_80204563 + '\x04';
  DAT_8020455f = 0x10;
  DAT_8020454b = 1;
  uVar2 = 0;
  FUN_801015e4(0);
  FUN_80032394(2,uVar2);
  FUN_80032394(1,0xc);
  puVar3 = &DAT_80200000;
  FUN_80032394(&DAT_80200000,0xc);
  func_0x8003d7fc(puVar3 + 0x4550,0);
  DAT_802045ad = 0xf;
  DAT_802045ae = extraout_v1 & 1 | 0x28;
  DAT_802045af = 7;
  DAT_802045ac = 1;
  DAT_8020455e = DAT_80204563 + '\x04';
  DAT_8020455f = 0x10;
  uVar2 = 0;
  FUN_800326b8(0);
  FUN_80034540(1,uVar2);
  FUN_80034540(2,0);
  FUN_80034540(3,0);
  FUN_80034540(4,0);
  iVar1 = FUN_80034540();
  **(byte **)(iVar1 + -0x1c8c) = **(byte **)(iVar1 + -0x1c8c) & 0xf8;
  (*DAT_80207278)(0xff,0,0,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return FUN_80100000;
}
