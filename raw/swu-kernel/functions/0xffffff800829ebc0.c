// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_ffffff800829ebc0
// address: 0xffffff800829ebc0
// body: available
// range: 0xffffff800829ebc0-0xffffff800829ec03 inclusive
// range: 0xffffff800829ec08-0xffffff800829eca3 inclusive
// range: 0xffffff800829eca8-0xffffff800829ecb3 inclusive
// range: 0xffffff800829ecb8-0xffffff800829ed03 inclusive
// range: 0xffffff800829ed08-0xffffff800829ed2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800829ebc0(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  
  FUN_ffffff8008014090();
  lVar3 = *(long *)(param_1 + 0x28);
  if ((lVar3 != 0) &&
     (plVar5 = *(long **)(lVar3 + 0x18), lVar4 = lVar3, plVar5 != (long *)(lVar3 + 0x18))) {
    do {
      while ((int)plVar5[2] != 2) {
        plVar5 = (long *)*plVar5;
        if (plVar5 == (long *)(lVar4 + 0x18)) goto LAB_ffffff800829ec40;
      }
      FUN_ffffff80082a21d8(plVar5);
      plVar5 = (long *)*plVar5;
      lVar4 = *(long *)(param_1 + 0x28);
    } while (plVar5 != (long *)(lVar4 + 0x18));
  }
LAB_ffffff800829ec40:
  *(undefined8 *)(param_1 + 0x28) = 0;
  plVar7 = (long *)(param_2 + 0x18);
  plVar5 = (long *)*plVar7;
  do {
    if (plVar5 == plVar7) {
      *(long *)(param_1 + 0x28) = param_2;
      return 0;
    }
    uVar1 = *(uint *)(plVar5 + 2);
    if (uVar1 == 2) {
      iVar2 = FUN_ffffff80082a1f90(plVar5);
    }
    else {
      if ((uVar1 < 2) || (4 < uVar1)) {
        iVar2 = -0x16;
        goto LAB_ffffff800829ecbc;
      }
      iVar2 = FUN_ffffff80082a32a8();
    }
    if (iVar2 < 0) {
LAB_ffffff800829ecbc:
      FUN_ffffff8008371618
                (*(undefined8 *)(param_1 + 0x10),
                 s_Error_applying_setting__reverse_t_ffffff80087a6ff8);
      plVar6 = *(long **)(param_2 + 0x18);
      if (plVar6 != plVar5 && plVar6 != plVar7) {
        do {
          if ((int)plVar6[2] == 2) {
            FUN_ffffff80082a21d8(plVar6);
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != plVar7 && plVar6 != plVar5);
      }
      if (lVar3 != 0) {
        FUN_ffffff800829ed30(param_1,lVar3);
      }
      return iVar2;
    }
    plVar5 = (long *)*plVar5;
  } while( true );
}

