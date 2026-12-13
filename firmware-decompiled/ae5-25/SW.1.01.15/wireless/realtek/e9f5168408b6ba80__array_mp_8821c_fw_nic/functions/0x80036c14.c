// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80036c14
// 地址：0x80036c14
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80036cfe) overlaps instruction at (ram,0x80036cfa)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80036c14(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  byte bVar3;
  undefined1 *puVar4;
  byte bVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  byte bVar8;
  byte bVar9;
  int unaff_s0;
  int unaff_s1;
  uint uStack00000018;
  uint uStack0000001c;
  code *UNRECOVERED_JUMPTABLE;

  iVar2 = unaff_s1 * unaff_s0;
  uStack00000018 = (*(byte *)(param_1 + 2) & 8) >> 3;
  bVar5 = *(byte *)(param_1 + 2) & 0x80;
  bVar3 = (&DAT_8020028d)[iVar2];
  (&DAT_8020028d)[iVar2] = bVar3 & 0x7f | bVar5;
  bVar8 = *(byte *)(param_1 + 2) & 0x40;
  (&DAT_8020028d)[iVar2] = bVar3 & 0x3f | bVar5 | bVar8;
  (&DAT_8020026c)[iVar2] = *(byte *)(param_1 + 1) & 0x1f;
  uStack0000001c = (uint)*(byte *)(param_1 + 1);
  bVar9 = *(byte *)(param_1 + 2) & 3;
  (&DAT_8020028d)[iVar2] = bVar3 & 0x3c | bVar5 | bVar8 | bVar9;
  if (uStack00000018 == 0) {
    (&DAT_8020028d)[iVar2] =
         bVar3 & 0x30 | bVar5 | bVar8 | bVar9 | (*(byte *)(param_1 + 2) & 3) << 2;
  }
  (&DAT_8020028e)[iVar2] = (&DAT_8020028e)[iVar2] & 0xfb | (*(byte *)(param_1 + 1) >> 7) << 2;
  (&DAT_8020028d)[iVar2] = (&DAT_8020028d)[iVar2] & 0xcf | *(byte *)(param_1 + 2) & 0x30;
  puVar4 = (undefined1 *)(unaff_s1 * 8 + _DAT_8003e598);
  puVar7 = (undefined1 *)(param_1 + 3);
  puVar6 = (undefined1 *)(unaff_s1 * 8 + _DAT_8003e59c);
  do {
    uVar1 = *puVar7;
    puVar7 = puVar7 + 1;
    *puVar4 = uVar1;
    puVar4 = puVar4 + 1;
  } while (puVar4 != puVar6);
  if ((DAT_80202e28 & 2) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003ecdc);
  }
  if ((DAT_80202e28 & 2) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003ed00,(byte)(&DAT_8020028d)[iVar2] >> 2 & 3,(&DAT_8020028d)[iVar2] & 3,
                 uStack00000018);
  }
  if ((DAT_802061d6 == '\x01') && (uRam8003e5a0 < *(uint *)(unaff_s1 * 8 + _DAT_8003e598))) {
    do {
      *_DAT_8003e5a4 = 0;
      *_DAT_8003e2b0 = uRam8003e5a8;
    } while( true );
  }
  bVar3 = (byte)(&DAT_8020028d)[iVar2] >> 2 & 3;
  if (DAT_802061d4 == '\x05') {
    if (((byte)(&DAT_8020028d)[iVar2] >> 2 & 3) != 0) {
      do {
        *_DAT_8003e5a4 = 0;
        *_DAT_8003e2b0 = uRam8003e5ac;
      } while( true );
    }
  }
  else if (DAT_802061d4 == '\x06') {
    if (1 < bVar3) {
      do {
        *_DAT_8003e5a4 = 0;
        *_DAT_8003e2b0 = _DAT_8003e5b0;
      } while( true );
    }
  }
  else if ((DAT_802061d4 == '\a') && (bVar3 == 3)) {
    do {
      *_DAT_8003e5a4 = 0;
      *_DAT_8003e2b0 = _DAT_8003e5b4;
    } while( true );
  }
  if ((DAT_802061d7 != '\x02') || (((byte)(&DAT_8020028d)[iVar2] >> 4 & 3) == 0)) {
    uStack00000018 = (uStack0000001c & 0x60) >> 5;
    FUN_80107da4();
    FUN_801090ac();
                    /* WARNING: Could not recover jumptable at 0x80036e7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  do {
    *_DAT_8003e5a4 = 0;
    *_DAT_8003e2b0 = _DAT_8003e5b8;
  } while( true );
}
