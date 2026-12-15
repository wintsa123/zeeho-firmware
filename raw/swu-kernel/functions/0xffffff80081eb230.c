// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_ffffff80081eb230
// address: 0xffffff80081eb230
// body: available
// range: 0xffffff80081eb230-0xffffff80081eb4ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081eb230(long param_1,int param_2)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  ushort *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int local_7c;
  int local_78 [2];
  undefined8 local_70;
  int local_60;
  long local_58;
  long local_50;
  undefined8 local_48;
  long local_40 [8];
  
  lVar10 = (long)param_2;
  bVar2 = false;
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0x28);
  local_7c = 0;
  local_78[0] = 0;
  local_70 = 0;
  local_60 = 0;
  puVar7 = *(ushort **)(lVar8 + 0x458);
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  lVar9 = *(long *)(puVar7 + 0x94);
  FUN_ffffff8008681820();
  do {
    param_2 = FUN_ffffff80081eb038(param_1,local_78,param_2);
    if (param_2 < 0) goto LAB_ffffff80081eb3ec;
    if (param_2 == 0) {
      param_2 = -5;
      FUN_ffffff8008227d60
                (lVar8,1,s__s__deleting_FAT_entry_beyond_EO_ffffff800879c868,
                 s_fat_free_clusters_ffffff80086b4d38);
      goto LAB_ffffff80081eb3ec;
    }
    if (((*(byte *)((long)puVar7 + 0xf9) >> 5 & 1) != 0) && (param_2 != local_78[0] + 1)) {
      uVar1 = *puVar7;
      iVar3 = (int)lVar10;
      lVar11 = lVar10 + -2;
      uVar5 = (ulong)(*(byte *)(lVar8 + 0x14) - 9);
      lVar10 = (long)param_2;
      FUN_ffffff8008255c78
                (*(undefined8 *)(lVar8 + 200),
                 *(long *)(puVar7 + 0x14) + lVar11 * (ulong)uVar1 << (uVar5 & 0x3f),
                 (long)(int)((uint)uVar1 + (local_78[0] - iVar3) * (uint)uVar1) << (uVar5 & 0x3f),
                 0x2400040,0);
    }
    (**(code **)(lVar9 + 0x20))(local_78,0);
    if (*(int *)(puVar7 + 0x62) != -1) {
      bVar2 = true;
      *(int *)(puVar7 + 0x62) = *(int *)(puVar7 + 0x62) + 1;
    }
    if (8 < (uint)(local_7c + local_60)) {
      if (((((uint)*(undefined8 *)(lVar8 + 0x50) >> 4 & 1) != 0) &&
          (iVar3 = FUN_ffffff80081effb8(local_40,local_7c), iVar3 != 0)) ||
         (iVar3 = FUN_ffffff80081eab90(lVar8,local_40,local_7c), iVar3 != 0)) {
        param_2 = iVar3;
        goto LAB_ffffff80081eb3ec;
      }
      lVar11 = 0;
      iVar3 = local_7c;
      if (0 < local_7c) {
        do {
          lVar4 = local_40[lVar11];
          if (lVar4 != 0) {
            FUN_ffffff8008196a50(lVar4);
            iVar3 = local_7c;
          }
          iVar6 = (int)lVar11;
          lVar11 = lVar11 + 1;
        } while (iVar6 + 1 < iVar3);
      }
      local_7c = 0;
    }
    FUN_ffffff80081ea580(local_40,&local_7c,local_78);
  } while (param_2 != 0xfffffff);
  if (((uint)*(undefined8 *)(lVar8 + 0x50) >> 4 & 1) != 0) {
    param_2 = FUN_ffffff80081effb8(local_40,local_7c);
    if (param_2 != 0) goto LAB_ffffff80081eb3ec;
  }
  param_2 = FUN_ffffff80081eab90(lVar8,local_40,local_7c);
LAB_ffffff80081eb3ec:
  local_70 = 0;
  if (0 < local_60) {
    if (local_58 != 0) {
      FUN_ffffff8008196a50();
    }
    if ((1 < local_60) && (local_50 != 0)) {
      FUN_ffffff8008196a50();
    }
  }
  local_60 = 0;
  lVar9 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  iVar3 = local_7c;
  if (0 < local_7c) {
    do {
      if (local_40[lVar9] != 0) {
        FUN_ffffff8008196a50(local_40[lVar9]);
        iVar3 = local_7c;
      }
      iVar6 = (int)lVar9;
      lVar9 = lVar9 + 1;
    } while (iVar6 + 1 < iVar3);
  }
  FUN_ffffff8008681908(puVar7 + 0x24);
  if (((bVar2) && ((*(ulong *)(lVar8 + 0x50) & 1) == 0)) &&
     (*(char *)(*(long *)(lVar8 + 0x458) + 9) == ' ')) {
    FUN_ffffff800818ccc0(*(undefined8 *)(*(long *)(lVar8 + 0x458) + 0x138),1);
  }
  return param_2;
}

