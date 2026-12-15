// 功能：功能未能确认；函数体调用了 FUN_ffffff8008298710、FUN_ffffff8008681820。
// rea decompile_all
// name: FUN_ffffff8008643070
// address: 0xffffff8008643070
// body: available
// range: 0xffffff8008643070-0xffffff800864317b inclusive
// range: 0xffffff8008643180-0xffffff8008643197 inclusive
// range: 0xffffff80086432e8-0xffffff80086432ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008643070(undefined8 param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  code *pcVar5;
  ushort *puVar6;
  long lVar7;
  short *local_38;
  short *psStack_30;
  short *local_28;
  undefined1 auStack_20 [8];
  short *local_18;
  short *local_10;
  short *local_8;
  
  FUN_ffffff8008014090();
  plVar2 = *(long **)(param_2 + 0x30);
  lVar3 = *(long *)(param_2 + 0x38);
  puVar6 = *(ushort **)(*(long *)(param_2 + 0x20) + 0x3d0);
  lVar7 = *(long *)(lVar3 + 0x300);
  if (puVar6 != (ushort *)0x0) {
    uVar4 = FUN_ffffff8008298710(auStack_20,3,puVar6 + 2,*puVar6 - 4,&DAT_ffffff8008710c20);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    if (((local_8 != (short *)0x0) && (local_18 != (short *)0x0)) && (local_10 != (short *)0x0)) {
      if (((*local_8 != 0xc) || (*local_18 != 0x14)) || (*local_10 != 0x14)) {
        return 0xffffffde;
      }
      lVar1 = lVar7 + 0x48;
      local_38 = local_18 + 2;
      psStack_30 = local_10 + 2;
      local_28 = local_8 + 2;
      FUN_ffffff8008681820(lVar1);
      if (*(long *)(lVar7 + 0xd0) == 0) {
        uVar4 = 0xffffff95;
      }
      else {
        pcVar5 = *(code **)(*plVar2 + 0x228);
        if (pcVar5 == (code *)0x0) {
          uVar4 = 0xffffffa1;
        }
        else {
          uVar4 = (*pcVar5)(plVar2 + 0x54,lVar3,&local_38);
          uVar4 = uVar4 & 0xffffffff;
        }
      }
      FUN_ffffff8008681908(lVar1);
      return uVar4;
    }
  }
  return 0xffffffea;
}

