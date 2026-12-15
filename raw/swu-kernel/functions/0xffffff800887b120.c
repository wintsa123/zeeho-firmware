// 功能：功能未能确认；可见将 1 写入 _DAT_ffffff8008ad4bbc 的操作。
// rea decompile_all
// name: FUN_ffffff800887b120
// address: 0xffffff800887b120
// body: available
// range: 0xffffff800887b120-0xffffff800887b3b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffffff800887b120(undefined8 param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  long lVar7;
  ulong uVar8;
  int local_14;
  undefined8 local_10;
  long local_8;
  
  if (_DAT_ffffff8008ad4bbc == 0) {
    if ((param_3 == 1) &&
       (iVar4 = FUN_ffffff8008270830(param_2,s_reserved_memory_ffffff80087daba0), iVar4 == 0)) {
      puVar6 = (uint *)FUN_ffffff800887ab44(param_1,s__size_cells_ffffff80087da468,0);
      if (((puVar6 == (uint *)0x0) ||
          (((uVar2 = (*puVar6 & 0xff00ff00) >> 8 | (*puVar6 & 0xff00ff) << 8,
            (uVar2 >> 0x10 | uVar2 << 0x10) != DAT_ffffff8008894ce4 ||
            (puVar6 = (uint *)FUN_ffffff800887ab44(param_1,s__address_cells_ffffff80087b7c80,0),
            puVar6 == (uint *)0x0)) ||
           (uVar2 = (*puVar6 & 0xff00ff00) >> 8 | (*puVar6 & 0xff00ff) << 8,
           (uVar2 >> 0x10 | uVar2 << 0x10) != DAT_ffffff8008894ce8)))) ||
         (lVar7 = FUN_ffffff800887ab44(param_1,s_flowlabel_state_ranges_ffffff80087eb878 + 0x10,0),
         lVar7 == 0)) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087dac60);
        return 1;
      }
      _DAT_ffffff8008ad4bbc = 1;
      return 0;
    }
  }
  else {
    if (param_3 < 2) {
      return 1;
    }
    lVar7 = FUN_ffffff800887ab44(param_1,s_in_band_status_ffffff80087dafa0 + 8,0);
    if (((lVar7 == 0) || (iVar4 = FUN_ffffff8008270830(lVar7,&LAB_ffffff80087aeaa0), iVar4 == 0)) ||
       (iVar4 = FUN_ffffff8008270830(lVar7,&DAT_ffffff80087ace10), iVar4 == 0)) {
      iVar4 = DAT_ffffff8008894ce8 + DAT_ffffff8008894ce4;
      local_8 = FUN_ffffff800887ab44(param_1,&DAT_ffffff80087845c0,&local_14);
      iVar1 = iVar4 * 4;
      if (local_8 == 0) {
        lVar7 = FUN_ffffff800887ab44(param_1,&LAB_ffffff80087aa338,0);
        if (lVar7 != 0) {
          FUN_ffffff800887bd50(param_1,param_2,0,0);
          return 0;
        }
      }
      else {
        if (local_14 != 0) {
          iVar5 = 0;
          if (iVar1 != 0) {
            iVar5 = local_14 / iVar1;
          }
          if (local_14 != iVar5 * iVar1) {
            FUN_ffffff80080fcfec(&DAT_ffffff80087dabb0,param_2);
            return 0;
          }
        }
        bVar3 = true;
        lVar7 = FUN_ffffff800887ab44(param_1,s_no_map_ffffff80087b90b0,0);
        while (iVar1 <= local_14) {
          local_10 = FUN_ffffff800887af14(DAT_ffffff8008894ce8,&local_8);
          uVar8 = FUN_ffffff800887af14(DAT_ffffff8008894ce4,&local_8);
          if ((uVar8 == 0) || (iVar5 = FUN_ffffff800887b08c(local_10,uVar8,lVar7 != 0), iVar5 != 0))
          {
            FUN_ffffff80080fcfec(&DAT_ffffff80087dac00,param_2,&local_10,uVar8 >> 0x14);
          }
          local_14 = local_14 + iVar4 * -4;
          if (bVar3) {
            bVar3 = false;
            FUN_ffffff800887bd50(param_1,param_2,local_10,uVar8);
          }
        }
      }
    }
  }
  return 0;
}

