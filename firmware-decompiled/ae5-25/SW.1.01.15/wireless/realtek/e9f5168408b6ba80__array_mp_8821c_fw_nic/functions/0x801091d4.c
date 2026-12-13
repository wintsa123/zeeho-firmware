// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_801091d4
// 地址：0x801091d4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80109340) overlaps instruction at (ram,0x8010933c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801091d4(uint param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;

  uVar5 = (uint)DAT_80207efb;
  uVar2 = 0xff;
  param_1 = param_1 & 0xff;
  if (((DAT_80207efb & 1) != 0) && (uVar2 = DAT_80207efb >> 1 & 7 ^ param_1, uVar2 == 0)) {
    _DAT_80207f08 = *_DAT_8003e784;
    uVar2 = *_DAT_8003e780;
    _DAT_80207f04 = uVar2;
  }
  uVar4 = param_1;
  if (uVar2 != 0) {
    FUN_80032908(param_1);
    if (((((DAT_802044d2 & 1) == 0) && ((DAT_8020837c & 1) == 0)) ||
        ((DAT_802044d6 != '\x02' && (DAT_80208397 != '\x02')))) &&
       (((((DAT_8020453c & 0x7f) == 0 && ((DAT_802044d2 & 1) == 0)) && ((DAT_8020837c & 1) == 0)) ||
        (DAT_80204544 != '\x02')))) {
      FUN_80033ce8(param_1);
    }
    iVar3 = FUN_801039ac(param_1);
    bVar1 = *(byte *)(iVar3 + 0x7eed);
    uVar5 = (uint)bVar1;
    uVar4 = uVar5 & 1;
    if (((bVar1 & 1) != 0) && (uVar4 = (uint)(bVar1 >> 5), param_1 == uVar4)) {
      uVar5 = *(byte *)(iVar3 + 0x7ef0) & 0x7f;
      uVar4 = (uint)(*(byte *)(iVar3 + 0x7ef0) >> 7);
      if (uVar4 == 0) {
        uVar5 = uVar5 * 0x20 - 0x30 & 0xffff;
      }
    }
  }
  DAT_80207f34 = DAT_80207eee & 0x7f;
  DAT_80207f35 = DAT_80207eed >> 1 & 1;
  DAT_80207f38 = DAT_80207eef >> 7;
  DAT_80207f37 = DAT_80207eed >> 3 & 1;
  DAT_80207f36 = DAT_80207eed >> 2 & 1;
  DAT_80207f39 = 0;
  FUN_80037f2c(uVar4,uVar5);
                    /* WARNING: Could not recover jumptable at 0x80109346. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
