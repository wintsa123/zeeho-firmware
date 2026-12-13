// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80052bd4
// 地址：0x80052bd4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80052db8) overlaps instruction at (ram,0x80052db4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80052bd4(void)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  code *UNRECOVERED_JUMPTABLE;
  ushort *local_28;
  byte *local_24;
  ushort *local_20;

  puVar5 = (ushort *)&DAT_80207600;
  bVar1 = *DAT_80201944;
  uVar4 = 0;
  DAT_80207b0c = DAT_80207b0c & 0xfb | (*DAT_80201948 >> 5 & 1) << 2;
  local_24 = &DAT_80207bf0;
  local_28 = (ushort *)&DAT_80207bb0;
  do {
    if ((DAT_80200488 != (code *)0x0) && ((*DAT_80200488)(uVar4), (puVar5[4] & 0x40) == 0)) {
      if ((DAT_80207b0c & 4) != 0) {
        if ((uVar4 & 0xff) == (uint)bVar1) {
          FUN_8005062c(uVar4,uVar4,*DAT_80201950,*DAT_8020194c);
        }
        else if (bVar1 == 0xff) {
          FUN_8005062c(s_Fix_id__bx_Bw__bx_Rt__bx_802021fc,*DAT_8020194c,*DAT_80201950,*DAT_8020194c
                      );
        }
      }
      iVar3 = FUN_80052954();
      if (iVar3 == 0) {
        *(byte *)((int)puVar5 + 0xf) = *(byte *)((int)puVar5 + 0xf) | 0x40;
      }
      else {
        *(byte *)((int)puVar5 + 0xf) = *(byte *)((int)puVar5 + 0xf) & 0xbf;
      }
      *local_24 = *local_24 + 1;
      local_20 = puVar5;
      if (0x27 < *local_24) {
        local_20 = local_28;
        FUN_80051b68((uint)*local_28 - (uint)local_28[0x10]);
        FUN_8005062c(s_ID__bx_BCnt__bx_BT__x_BOk__x_80202218,uVar4,*local_24,*local_28,
                     local_28[0x10]);
      }
      FUN_8005062c(uVar4,uVar4,*(undefined1 *)((int)puVar5 + 3),local_20);
      FUN_800513e8();
    }
    uVar2 = FUN_8005062c(s_RaOccNum_bx_80202254,*(undefined1 *)((int)puVar5 + 0x25));
    *(undefined1 *)((int)puVar5 + 0x25) = uVar2;
    FUN_800525e4(uVar4);
    uVar4 = uVar4 + 1;
    local_24 = local_24 + 1;
    local_28 = local_28 + 1;
    puVar5 = puVar5 + 0x18;
  } while (uVar4 != 0x10);
                    /* WARNING: Could not recover jumptable at 0x80052de2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
