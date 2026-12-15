// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_ffffff80084c6ab8
// address: 0xffffff80084c6ab8
// body: available
// range: 0xffffff80084c6ab8-0xffffff80084c6c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084c6ab8(long param_1,int param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  if (param_2 != 0) {
    lVar6 = param_1 + 0x140;
    lVar2 = FUN_ffffff8008127c68
                      (lVar6,*(undefined4 *)(param_1 + 0x110),0,
                       (long)(int)(*(uint *)(param_1 + 0x114) | 0x2000),0);
    *(long *)(param_1 + 0x108) = lVar2;
    if (lVar2 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087e32f0,lVar6);
      return 0xffffff97;
    }
    lVar2 = *(long *)(param_1 + 0x120);
    if (lVar2 != 0) {
      lVar3 = FUN_ffffff800827e740(0x24000c0,s_request_sock__s_ffffff80087e3320,lVar6);
      *(long *)(lVar2 + 0x10) = lVar3;
      if (lVar3 == 0) goto LAB_ffffff80084c6c30;
      lVar3 = FUN_ffffff8008127c68
                        (lVar3,(long)*(int *)(lVar2 + 4),0,(long)*(int *)(param_1 + 0x114),0);
      *(long *)(lVar2 + 8) = lVar3;
      if (lVar3 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087e3330,lVar6);
        goto LAB_ffffff80084c6c30;
      }
    }
    lVar2 = *(long *)(param_1 + 0x128);
    if (lVar2 != 0) {
      uVar4 = FUN_ffffff800827e740(0x24000c0,s_tw_sock__s_ffffff80087e3368,lVar6);
      *(undefined8 *)(lVar2 + 8) = uVar4;
      puVar5 = *(undefined8 **)(param_1 + 0x128);
      if (puVar5[1] != 0) {
        uVar4 = FUN_ffffff8008127c68
                          (puVar5[1],*(undefined4 *)(puVar5 + 2),0,(long)*(int *)(param_1 + 0x114),0
                          );
        *puVar5 = uVar4;
        if (**(long **)(param_1 + 0x128) != 0) goto LAB_ffffff80084c6ba0;
        FUN_ffffff8008151e68((*(long **)(param_1 + 0x128))[1]);
      }
LAB_ffffff80084c6c30:
      lVar6 = *(long *)(param_1 + 0x120);
      if (lVar6 != 0) {
        FUN_ffffff8008151e68(*(undefined8 *)(lVar6 + 0x10));
        *(undefined8 *)(lVar6 + 0x10) = 0;
        FUN_ffffff8008127258(*(undefined8 *)(lVar6 + 8));
        *(undefined8 *)(lVar6 + 8) = 0;
      }
      FUN_ffffff8008127258(*(undefined8 *)(param_1 + 0x108));
      *(undefined8 *)(param_1 + 0x108) = 0;
      return 0xffffff97;
    }
  }
LAB_ffffff80084c6ba0:
  FUN_ffffff8008681820(&DAT_ffffff8008a6a270);
  lVar6 = DAT_ffffff8008a6a298;
  plVar1 = (long *)(DAT_ffffff8008a6a298 + 8);
  DAT_ffffff8008a6a298 = param_1 + 0x160;
  *plVar1 = param_1 + 0x160;
  *(long *)(param_1 + 0x160) = lVar6;
  *(long **)(param_1 + 0x168) = &DAT_ffffff8008a6a298;
  uVar4 = FUN_ffffff8008285900(0xffffff8008ad60b0,0x40,0);
  *(int *)(param_1 + 0xb8) = (int)uVar4;
  if ((int)uVar4 == 0x3f) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e3378);
  }
  else {
    FUN_ffffff800826f480(uVar4,0xffffff8008ad60b0);
  }
  FUN_ffffff8008681908(&DAT_ffffff8008a6a270);
  return 0;
}

