// 功能：功能未能确认；检查 param_5 与掩码 0xfffffff8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80081fa4e0
// address: 0xffffff80081fa4e0
// body: available
// range: 0xffffff80081fa4e0-0xffffff80081fa72b inclusive
// range: 0xffffff80081fa730-0xffffff80081fa793 inclusive
// range: 0xffffff80081fa798-0xffffff80081faa03 inclusive
// range: 0xffffff80081faa08-0xffffff80081faa33 inclusive
// range: 0xffffff80081faa38-0xffffff80081faa53 inclusive
// range: 0xffffff80081faa58-0xffffff80081fab2b inclusive
// range: 0xffffff80081fab30-0xffffff80081fab83 inclusive
// range: 0xffffff80081fab88-0xffffff80081fabeb inclusive
// range: 0xffffff80081fabf0-0xffffff80081fac1b inclusive
// range: 0xffffff80081fac20-0xffffff80081fac83 inclusive
// range: 0xffffff80081fac88-0xffffff80081fac9b inclusive
// range: 0xffffff80081faca0-0xffffff80081fad6b inclusive
// range: 0xffffff80081fad70-0xffffff80081fae17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80081fa4e0(long param_1,long param_2,long param_3,long param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  undefined4 *puVar10;
  long lVar11;
  ushort *puVar12;
  ushort *puVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  long local_60;
  undefined4 local_58;
  long local_50 [3];
  undefined4 local_38;
  long local_30 [2];
  undefined4 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  if ((param_5 & 0xfffffff8) != 0) {
    return 0xffffffea;
  }
  if (*(long *)(param_1 + 0xa0) == 0) {
    lVar11 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_rename_ffffff80086b9280,0x53f,
               *(undefined4 *)(lVar11 + 0x408));
    FUN_ffffff8008271810();
  }
  if (*(long *)(param_3 + 0xa0) == 0) {
    lVar11 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_rename_ffffff80086b9280,0x540,
               *(undefined4 *)(lVar11 + 0x408));
    FUN_ffffff8008271810();
  }
  if ((param_5 >> 1 & 1) != 0) {
    bVar5 = true;
    uVar14 = *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x458);
    uStack_10 = 0;
    local_18 = 0x200030;
    local_8 = 0;
    if ((((*(ulong *)(*(long *)(param_1 + 0x28) + 0x50) & 0x90) == 0) &&
        ((*(uint *)(param_1 + 0xc) & 0x41) == 0)) &&
       ((*(ulong *)(*(long *)(param_3 + 0x28) + 0x50) & 0x90) == 0)) {
      bVar5 = (*(uint *)(param_3 + 0xc) & 0x41) != 0;
    }
    puVar13 = *(ushort **)(param_2 + 0x30);
    puVar12 = *(ushort **)(param_4 + 0x30);
    if (puVar13 == (ushort *)0x0 || puVar12 == (ushort *)0x0) {
      lVar11 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_xrename_ffffff80086b9290,0x51a,
                 *(undefined4 *)(lVar11 + 0x408));
      FUN_ffffff8008271810();
    }
    FUN_ffffff8008681820(param_1 + 0x248);
    if (param_1 != param_3) {
      FUN_ffffff8008681820(param_3 + 0x248);
    }
    if (*(uint *)(*(long *)(param_1 + 0x28) + 0x468) < 1000000000) {
      auVar15 = FUN_ffffff800808f6a8();
    }
    else {
      uVar8 = FUN_ffffff80080996d0();
      auVar15._8_8_ = 0;
      auVar15._0_8_ = uVar8;
    }
    *(undefined1 (*) [16])(puVar13 + 0x38) = auVar15;
    *(undefined1 (*) [16])(puVar12 + 0x38) = auVar15;
    *(undefined1 (*) [16])(param_1 + 0x70) = auVar15;
    *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_1 + 0x70);
    *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0x78);
    *(undefined1 (*) [16])(param_3 + 0x70) = auVar15;
    *(undefined8 *)(param_3 + 0x60) = *(undefined8 *)(param_3 + 0x70);
    *(undefined8 *)(param_3 + 0x68) = *(undefined8 *)(param_3 + 0x78);
    if (param_1 == param_3) {
      uVar8 = FUN_ffffff80081f51a0(uVar14,param_1,param_2,param_1,param_4,bVar5);
    }
    else {
      if ((*puVar13 & 0xf000) == 0x4000) {
        if ((*puVar12 & 0xf000) != 0x4000) {
          FUN_ffffff8008178460(param_3);
          FUN_ffffff80081795a8(param_1);
        }
      }
      else if ((*puVar12 & 0xf000) == 0x4000) {
        FUN_ffffff80081795a8(param_3);
        FUN_ffffff8008178460(param_1);
      }
      uVar8 = FUN_ffffff80081f51a0(uVar14,param_1,param_2,param_3,param_4,bVar5);
      FUN_ffffff8008681908(param_3 + 0x248);
    }
    FUN_ffffff8008681908(param_1 + 0x248);
    FUN_ffffff800820dbc0(uVar14,&local_18);
    return uVar8 & 0xffffffff;
  }
  puVar13 = *(ushort **)(param_2 + 0x30);
  iVar2 = *(int *)(param_4 + 0x24);
  local_50[0] = 0;
  uVar14 = *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x458);
  local_30[1] = 0;
  local_50[2] = 0;
  local_30[0] = (ulong)((short)*(undefined4 *)(puVar13 + 0x150) + 7U & 0x7ff8) << 0x20;
  lVar11 = *(long *)(param_4 + 0x30);
  local_50[1] = 0x300030;
  local_38 = 0;
  local_30[0] = CONCAT53(local_30[0]._3_5_,0x100000);
  uVar4 = *puVar13 & 0xf000;
  local_20 = 0;
  iVar3 = *(int *)(param_2 + 0x24);
  if (lVar11 != 0) {
    if (*(long *)(lVar11 + 0xa0) == 0) {
      lVar9 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_do_rename_ffffff80086b92a0,0x458,
                 *(undefined4 *)(lVar9 + 0x408));
      FUN_ffffff8008271810();
    }
    if ((uVar4 == 0x4000) &&
       (uVar8 = FUN_ffffff80081f9a48(uVar14,*(undefined8 *)(lVar11 + 0x38)), (int)uVar8 != 0)) {
      return uVar8;
    }
  }
  uVar8 = FUN_ffffff800820d638(uVar14,local_50 + 1);
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  uVar6 = FUN_ffffff800820d638(uVar14,local_30);
  if (uVar6 != 0) {
    FUN_ffffff800820dbc0(uVar14,local_50 + 1);
    return (ulong)uVar6;
  }
  if ((param_5 >> 2 & 1) == 0) {
    local_60 = 0;
  }
  else {
    puVar10 = (undefined4 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2400040,8);
    if (puVar10 == (undefined4 *)0x0) {
      FUN_ffffff800820dbc0(uVar14,local_50 + 1);
      FUN_ffffff800820dbc0(uVar14,local_30);
      return 0xfffffff4;
    }
    uVar6 = FUN_ffffff80081fa1c8(param_1,param_2,0x2000,local_50);
    if (uVar6 != 0) {
      FUN_ffffff800820dbc0(uVar14,local_50 + 1);
      FUN_ffffff800820dbc0(uVar14,local_30);
      FUN_ffffff8008151e68(puVar10);
      return (ulong)uVar6;
    }
    local_60 = local_50[0];
    *(undefined4 **)(local_50[0] + 0x2a8) = puVar10;
    *(ulong *)(local_50[0] + 0x98) = *(ulong *)(local_50[0] + 0x98) | 0x400;
    *puVar10 = 0;
    *(undefined4 *)(local_50[0] + 0x2a0) = 4;
    if ((*(byte *)(local_50[0] + 0x244) & 1) != 0) {
      lVar9 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_do_rename_ffffff80086b92a0,0x47f,
                 *(undefined4 *)(lVar9 + 0x408));
      FUN_ffffff8008271810();
    }
  }
  lVar9 = local_50[0];
  FUN_ffffff8008681820(param_1 + 0x248);
  if (param_1 != param_3) {
    FUN_ffffff8008681820(param_3 + 0x248);
  }
  if (lVar11 != 0) {
    FUN_ffffff8008681820(lVar11 + 0x248);
  }
  if (lVar9 != 0) {
    FUN_ffffff8008681820(lVar9 + 0x248);
  }
  if (*(uint *)(*(long *)(param_1 + 0x28) + 0x468) < 1000000000) {
    auVar16 = FUN_ffffff800808f6a8();
  }
  else {
    uVar8 = FUN_ffffff80080996d0();
    auVar16._8_8_ = 0;
    auVar16._0_8_ = uVar8;
  }
  *(undefined1 (*) [16])(puVar13 + 0x38) = auVar16;
  uVar6 = iVar3 + 0x40U & 0xfffffff8;
  uVar1 = iVar2 + 0x40U & 0xfffffff8;
  if (uVar4 == 0x4000) {
    if (param_1 == param_3) {
      if (lVar11 == 0) goto LAB_ffffff80081fad28;
      FUN_ffffff80081795a8(param_1);
    }
    else {
      FUN_ffffff80081795a8(param_1);
      if (lVar11 == 0) {
        FUN_ffffff8008178460(param_3);
LAB_ffffff80081fad28:
        *(undefined1 (*) [16])(param_1 + 0x70) = auVar16;
        lVar9 = *(long *)(param_1 + 0x48) - (long)(int)uVar6;
        *(long *)(param_1 + 0x48) = lVar9;
        *(long *)(param_1 + 0x280) = lVar9;
        *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_1 + 0x70);
        *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0x78);
        *(undefined1 (*) [16])(param_3 + 0x70) = auVar16;
        *(undefined8 *)(param_3 + 0x60) = *(undefined8 *)(param_3 + 0x70);
        *(undefined8 *)(param_3 + 0x68) = *(undefined8 *)(param_3 + 0x78);
        goto LAB_ffffff80081fad54;
      }
    }
    *(undefined1 (*) [16])(param_1 + 0x70) = auVar16;
    lVar9 = *(long *)(param_1 + 0x48) - (long)(int)uVar6;
    *(long *)(param_1 + 0x48) = lVar9;
    *(long *)(param_1 + 0x280) = lVar9;
    *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_1 + 0x70);
    *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0x78);
    *(undefined1 (*) [16])(param_3 + 0x70) = auVar16;
    *(undefined8 *)(param_3 + 0x60) = *(undefined8 *)(param_3 + 0x70);
    *(undefined8 *)(param_3 + 0x68) = *(undefined8 *)(param_3 + 0x78);
    local_58 = *(undefined4 *)(lVar11 + 0x40);
    FUN_ffffff800817aa60(lVar11);
  }
  else {
    *(undefined1 (*) [16])(param_1 + 0x70) = auVar16;
    lVar9 = *(long *)(param_1 + 0x48) - (long)(int)uVar6;
    *(long *)(param_1 + 0x48) = lVar9;
    *(long *)(param_1 + 0x280) = lVar9;
    *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_1 + 0x70);
    *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0x78);
    *(undefined1 (*) [16])(param_3 + 0x70) = auVar16;
    *(undefined8 *)(param_3 + 0x60) = *(undefined8 *)(param_3 + 0x70);
    *(undefined8 *)(param_3 + 0x68) = *(undefined8 *)(param_3 + 0x78);
    if (lVar11 == 0) {
LAB_ffffff80081fad54:
      lVar9 = *(long *)(param_3 + 0x48) + (long)(int)uVar1;
      *(long *)(param_3 + 0x48) = lVar9;
      *(long *)(param_3 + 0x280) = lVar9;
      goto LAB_ffffff80081fa878;
    }
    local_58 = *(undefined4 *)(lVar11 + 0x40);
    FUN_ffffff80081795a8(lVar11);
  }
  *(undefined1 (*) [16])(lVar11 + 0x70) = auVar16;
LAB_ffffff80081fa878:
  if ((((uint)*(undefined8 *)(*(long *)(puVar13 + 0x14) + 0x50) >> 4 & 1) != 0) ||
     (bVar5 = false, (*(uint *)(puVar13 + 6) & 1) != 0)) {
    bVar5 = true;
    if (((*(ulong *)(*(long *)(param_1 + 0x28) + 0x50) & 0x90) == 0) &&
       (((*(uint *)(param_1 + 0xc) & 0x41) == 0 &&
        ((*(ulong *)(*(long *)(param_3 + 0x28) + 0x50) & 0x90) == 0)))) {
      bVar5 = (*(uint *)(param_3 + 0xc) & 0x41) != 0;
    }
    if (lVar11 != 0) {
      if (((uint)*(undefined8 *)(*(long *)(lVar11 + 0x28) + 0x50) >> 4 & 1) == 0) {
        if ((*(uint *)(lVar11 + 0xc) & 1) != 0) {
          bVar5 = true;
        }
      }
      else {
        bVar5 = true;
      }
    }
  }
  if (local_50[0] != 0) {
    local_8 = 0;
    uStack_10 = 0;
    local_18 = (ulong)CONCAT24((short)*(undefined4 *)(local_50[0] + 0x2a0) + 7U & 0x7ff8,0x100000);
    uVar7 = FUN_ffffff800820d638(uVar14,&local_18);
    if (uVar7 != 0) {
      FUN_ffffff800820dbc0(uVar14,local_50 + 1);
      FUN_ffffff800820dbc0(uVar14,local_30);
      FUN_ffffff8008151e68(*(undefined8 *)(local_60 + 0x2a8));
      *(undefined4 *)(local_60 + 0x2a0) = 0;
      FUN_ffffff8008179be0(local_50[0]);
      return (ulong)uVar7;
    }
    FUN_ffffff8008178460(local_50[0]);
    FUN_ffffff800818ccc0(local_50[0],7);
    *(ulong *)(local_50[0] + 0x98) = *(ulong *)(local_50[0] + 0x98) & 0xfffffffffffffbff;
    FUN_ffffff8008179be0(local_50[0]);
  }
  uVar7 = FUN_ffffff80081f57e8(uVar14,param_1,param_2,param_3,param_4,local_50[0],bVar5);
  uVar8 = (ulong)uVar7;
  if (uVar7 == 0) {
    FUN_ffffff80081f9170(param_1,param_3,lVar11,local_50[0]);
    FUN_ffffff800820dbc0(uVar14,local_50 + 1);
    FUN_ffffff8008681820(puVar13 + 0x124);
    uVar4 = puVar13[0x122];
    FUN_ffffff800818ccc0(puVar13);
    FUN_ffffff8008681908(puVar13 + 0x124);
    if ((uVar4 & 1) != 0) {
      FUN_ffffff800820dbc0(uVar14,local_30);
    }
    if ((((uint)*(undefined8 *)(*(long *)(puVar13 + 0x14) + 0x50) >> 4 & 1) != 0) ||
       (uVar8 = 0, (*(uint *)(puVar13 + 6) & 1) != 0)) {
      uVar8 = (**(code **)(*(long *)(*(long *)(puVar13 + 0x14) + 0x30) + 0x18))(puVar13,0);
    }
  }
  else {
    if (lVar11 == 0) {
      lVar9 = *(long *)(param_3 + 0x48) - (long)(int)uVar1;
      *(long *)(param_3 + 0x48) = lVar9;
      *(long *)(param_3 + 0x280) = lVar9;
    }
    else {
      FUN_ffffff8008179510(lVar11,local_58);
    }
    lVar9 = (long)(int)uVar6 + *(long *)(param_1 + 0x48);
    *(long *)(param_1 + 0x48) = lVar9;
    *(long *)(param_1 + 0x280) = lVar9;
    if (uVar4 == 0x4000) {
      if (param_1 == param_3) {
        if (lVar11 != 0) {
          FUN_ffffff8008178460(param_1);
        }
      }
      else {
        FUN_ffffff8008178460(param_1);
        if (lVar11 == 0) {
          FUN_ffffff80081795a8(param_3);
        }
      }
    }
    if (local_50[0] != 0) {
      FUN_ffffff80081795a8(local_50[0]);
      FUN_ffffff8008179be0(local_50[0]);
    }
    FUN_ffffff80081f9170(param_1,param_3,lVar11,local_50[0]);
    FUN_ffffff800820dbc0(uVar14,local_30);
    FUN_ffffff800820dbc0(uVar14,local_50 + 1);
  }
  return uVar8;
}

