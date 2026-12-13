// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80107070
// 地址：0x80107070
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80107252) overlaps instruction at (ram,0x8010724e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80107070(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  int iVar4;
  byte extraout_v1;
  uint uVar5;
  byte bVar6;
  code *UNRECOVERED_JUMPTABLE;

  *_DAT_8003e2b0 = &LAB_80037070_1;
  bVar1 = param_1[1];
  bVar2 = bVar1;
  if ((*param_1 & 2) != 0) {
    bVar2 = param_1[2];
  }
  for (bVar6 = bVar1; bVar6 <= bVar2; bVar6 = bVar6 + 1) {
    iVar4 = FUN_8003208c(bVar6,*param_1 & 1);
    if (*(int *)(iVar4 + 0x7578) == 0) {
      (*(code *)0x0)(bVar6);
      pcVar3 = DAT_80207574;
    }
    else {
      pcVar3 = pcRam80207570;
    }
    (*pcVar3)(bVar6);
  }
  if ((bVar1 == DAT_80207ee5) && (DAT_80207578 == 0)) {
    (*(code *)0x0)();
    uVar5 = (uint)DAT_8020453f;
    func_0x8003b5bc(uVar5);
    FUN_800334fc(uVar5 >> 5);
    DAT_80204541 = extraout_v1 & 0xfb;
    DAT_80204542 = DAT_80204542 & 0xfc;
  }
  if ((DAT_802061d0 == '\0') && ((*param_1 & 4) != 0)) {
    do {
      *_DAT_8003e5a4 = 0;
      *_DAT_8003e2b0 = _DAT_8003e748;
    } while( true );
  }
  if ((*param_1 >> 4 == 5) && (DAT_802061d2 == '\0')) {
    do {
      *_DAT_8003e5a4 = 0;
      *_DAT_8003e2b0 = _DAT_8003e74c;
    } while( true );
  }
  uVar5 = param_1[3] & 7;
  if ((*param_1 & 1) == 0) {
    DAT_80204d30 = DAT_80204d30 & 0x83 | (byte)((DAT_80204d30 >> 2 & 0x1f & ~(1 << uVar5)) << 2);
    if (uVar5 == DAT_80207ee4) {
      DAT_80204d31 = 0xff;
    }
  }
  else {
    DAT_80204d30 = DAT_80204d30 & 0x83 |
                   (byte)((1 << uVar5 & 0x1fU | DAT_80204d30 >> 2 & 0x1f) << 2);
    if (uVar5 == DAT_80207ee4) {
      DAT_80204d31 = DAT_80207ee4;
    }
  }
  if ((DAT_80204d30 & 2) != 0) {
    DAT_80204d30 = DAT_80204d30 & 0xfd;
    FUN_8003a4fc();
    iVar4 = FUN_8003a580(&DAT_802001c8);
    *(byte *)(iVar4 + 0x4d30) = *(byte *)(iVar4 + 0x4d30) | 2;
  }
                    /* WARNING: Could not recover jumptable at 0x8010726e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
