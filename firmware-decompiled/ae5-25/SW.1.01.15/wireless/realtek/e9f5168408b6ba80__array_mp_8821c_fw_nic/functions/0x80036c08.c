// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80036c08
// 地址：0x80036c08
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80036cfe) overlaps instruction at (ram,0x80036cfa)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80036c08(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  byte bVar7;
  byte *pbVar8;
  byte bVar9;
  uint uVar10;
  undefined4 unaff_retaddr;

  uVar10 = (uint)*param_1;
  iVar3 = uVar10 * 0x52;
  uVar5 = (param_1[2] & 8) >> 3;
  bVar7 = param_1[2] & 0x80;
  bVar4 = (&DAT_8020028d)[iVar3];
  (&DAT_8020028d)[iVar3] = bVar4 & 0x7f | bVar7;
  bVar9 = param_1[2] & 0x40;
  (&DAT_8020028d)[iVar3] = bVar4 & 0x3f | bVar7 | bVar9;
  (&DAT_8020026c)[iVar3] = param_1[1] & 0x1f;
  bVar1 = param_1[1];
  bVar2 = param_1[2];
  (&DAT_8020028d)[iVar3] = bVar4 & 0x3c | bVar7 | bVar9 | bVar2 & 3;
  if (uVar5 == 0) {
    (&DAT_8020028d)[iVar3] = bVar4 & 0x30 | bVar7 | bVar9 | bVar2 & 3 | (param_1[2] & 3) << 2;
  }
  (&DAT_8020028e)[iVar3] = (&DAT_8020028e)[iVar3] & 0xfb | (param_1[1] >> 7) << 2;
  (&DAT_8020028d)[iVar3] = (&DAT_8020028d)[iVar3] & 0xcf | param_1[2] & 0x30;
  pbVar6 = (byte *)(uVar10 * 8 + _DAT_8003e598);
  param_1 = param_1 + 3;
  pbVar8 = (byte *)(uVar10 * 8 + _DAT_8003e59c);
  do {
    bVar4 = *param_1;
    param_1 = param_1 + 1;
    *pbVar6 = bVar4;
    pbVar6 = pbVar6 + 1;
  } while (pbVar6 != pbVar8);
  if ((DAT_80202e28 & 2) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003ecdc,uVar10,(byte)(&DAT_8020028d)[iVar3] >> 7,
                 (byte)(&DAT_8020028d)[iVar3] >> 6 & 1,(&DAT_8020026c)[iVar3]);
  }
  if ((DAT_80202e28 & 2) != 0) {
    bVar4 = (&DAT_8020028d)[iVar3];
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003ed00,bVar4 >> 2 & 3,bVar4 & 3,uVar5,(byte)(&DAT_8020028e)[iVar3] >> 2 & 1,
                 bVar4 >> 4 & 3);
  }
  if ((DAT_802061d6 == '\x01') && (uRam8003e5a0 < *(uint *)(uVar10 * 8 + _DAT_8003e598))) {
    do {
      *_DAT_8003e5a4 = 0;
      *_DAT_8003e2b0 = uRam8003e5a8;
    } while( true );
  }
  bVar4 = (byte)(&DAT_8020028d)[iVar3] >> 2 & 3;
  if (DAT_802061d4 == '\x05') {
    if (((byte)(&DAT_8020028d)[iVar3] >> 2 & 3) != 0) {
      do {
        *_DAT_8003e5a4 = 0;
        *_DAT_8003e2b0 = uRam8003e5ac;
      } while( true );
    }
  }
  else if (DAT_802061d4 == '\x06') {
    if (1 < bVar4) {
      do {
        *_DAT_8003e5a4 = 0;
        *_DAT_8003e2b0 = _DAT_8003e5b0;
      } while( true );
    }
  }
  else if ((DAT_802061d4 == '\a') && (bVar4 == 3)) {
    do {
      *_DAT_8003e5a4 = 0;
      *_DAT_8003e2b0 = _DAT_8003e5b4;
    } while( true );
  }
  if ((DAT_802061d7 != '\x02') || (((byte)(&DAT_8020028d)[iVar3] >> 4 & 3) == 0)) {
    FUN_80107da4(uVar10);
    FUN_801090ac(uVar10,9 << (4 - ((bVar1 & 0x60) >> 5) & 0x1f) & 0xff,
                 (byte)(&DAT_8020028d)[iVar3] >> 2 & 3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
    return;
  }
  do {
    *_DAT_8003e5a4 = 0;
    *_DAT_8003e2b0 = _DAT_8003e5b8;
  } while( true );
}
