// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80038538
// 地址：0x80038538
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8003860e) overlaps instruction at (ram,0x8003860a)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80038538(uint param_1,uint param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_48 [16];
  byte local_38;
  byte local_37 [7];
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;

  local_28 = param_1 & 0xff;
  iVar2 = local_28 * 0x52;
  local_2c = param_2 & 0xff;
  local_18 = param_3 & 0xff;
  local_38 = *(byte *)(local_28 * 0x20 + _DAT_8003e590);
  bVar3 = (&DAT_80200268)[iVar2];
  local_30 = (uint)bVar3;
  local_20 = (uint)(byte)(&DAT_80200269)[iVar2];
  uVar6 = local_38 & 0x7f;
  bVar1 = (&DAT_8020028d)[iVar2];
  local_1c = (uint)bVar1;
  local_24 = bVar1 >> 4 & 3;
  local_37[0] = bVar1 >> 2 & 3;
  bVar1 = (&DAT_8020028e)[iVar2];
  (&DAT_8020026d)[iVar2] = 0xff;
  (&DAT_8020026e)[iVar2] = 0xff;
  *(undefined1 *)((local_28 + 0x4a) * 8 + -0x7fdf8312) = 0xff;
  *(undefined1 *)(local_28 * 8 + -0x7fdf80c1) = 0xff;
  (&DAT_8020028f)[iVar2] = (&DAT_8020028f)[iVar2] & 0xef;
  (&DAT_8020028e)[iVar2] = bVar1 & 0xe4 | local_37[0] | 0x80;
  if ((DAT_80202e28 & 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003ef58,(uint)local_38,local_30,local_1c & 3);
  }
  if (local_30 < uVar6) {
    local_38 = bVar3;
  }
  local_30 = 0;
  if (local_2c == 0) goto LAB_800386c0;
  (&DAT_80200287)[iVar2] = local_38;
  if (local_38 == 0) {
    func_0x801077dc(local_28,&local_38,local_37,2);
    uVar7 = (uint)pcRam80207568 ^ 0xff;
    bVar3 = (*pcRam80207568)(local_28,local_38);
    if (uVar7 != 0) {
      local_2c = local_2c - 1 & 0xff;
      local_38 = bVar3;
      if (local_2c == 0) goto LAB_800386bc;
    }
    local_30 = 0;
    if (uVar6 <= local_20) {
      local_38 = (byte)local_20;
      goto LAB_800386c0;
    }
    for (; local_30 < local_2c; local_30 = local_30 + 1 & 0xff) {
      local_1c = uVar6 - 0x54 & 0xff;
      while( true ) {
        puVar5 = auStack_48;
        uVar4 = FUN_8010735c(uVar6,1,auStack_48,local_24);
        puVar5[0x10] = uVar4;
        if (uVar6 <= local_20) break;
        if ((local_38 != 0xff) || (uVar6 = uVar6 - 1 & 0xff, uVar6 == local_1c)) goto LAB_8003869e;
      }
      puVar5[0x10] = (char)local_20;
LAB_8003869e:
    }
  }
LAB_800386bc:
  local_30 = 1;
LAB_800386c0:
  if (local_18 == 1) {
    (&DAT_8020028e)[iVar2] = (&DAT_8020028e)[iVar2] & 0xe7;
    local_30 = 0;
  }
  if ((DAT_80202e28 & 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003ef74,local_38,local_37[0]);
  }
  *(byte *)(iVar2 + -0x7fdffd75) = *(byte *)(iVar2 + -0x7fdffd75) & 0xf | 0x20;
  FUN_80107c00(local_28,local_38,local_30);
                    /* WARNING: Could not recover jumptable at 0x8003871e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
