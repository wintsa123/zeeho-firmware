// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800838b438
// address: 0xffffff800838b438
// body: available
// range: 0xffffff800838b438-0xffffff800838b573 inclusive
// range: 0xffffff800838b578-0xffffff800838b583 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800838b438(ulong param_1,char param_2)

{
  code *pcVar1;
  bool bVar2;
  ulong uVar3;
  undefined8 *puVar4;
  char *pcVar5;
  undefined8 *puVar6;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(&DAT_ffffff8008a4a200);
  uVar3 = FUN_ffffff8008389dd8(param_1);
  if (uVar3 < 0xfffffffffffff001) {
    puVar4 = *(undefined8 **)(uVar3 + 0x108);
    if (((undefined8 *)(uVar3 + 0x108) == *(undefined8 **)(uVar3 + 0x108)) ||
       (puVar4 != *(undefined8 **)(uVar3 + 0x110))) {
      for (; (undefined8 *)(uVar3 + 0x108) != puVar4; puVar4 = (undefined8 *)*puVar4) {
        if (param_1 == puVar4[2]) goto LAB_ffffff800838b4bc;
      }
      puVar4 = (undefined8 *)0x0;
LAB_ffffff800838b4bc:
      FUN_ffffff8008389b00(puVar4,uVar3);
    }
    else {
      puVar4 = *(undefined8 **)(uVar3 + 0x118);
      puVar6 = (undefined8 *)*puVar4;
      if ((undefined8 *)(uVar3 + 0x118) != puVar4) {
        do {
          if ((param_2 != '\0') || (*(char *)((long)puVar4 + 0x11) == '\0')) {
            FUN_ffffff800838af28(uVar3,puVar4,1);
          }
          bVar2 = (undefined8 *)(uVar3 + 0x118) != puVar6;
          puVar4 = puVar6;
          puVar6 = (undefined8 *)*puVar6;
        } while (bVar2);
        FUN_ffffff8008681908(&DAT_ffffff8008a4a200);
        return;
      }
    }
  }
  else if ((int)uVar3 != -0x13) {
    if ((param_1 == 0) || (0xfffffffffffff000 < param_1)) {
      pcVar5 = s_Invalid_device_ffffff80087b9de8;
    }
    else {
      pcVar5 = *(char **)(param_1 + 0x50);
      if (pcVar5 == (char *)0x0) {
        pcVar5 = *(char **)(param_1 + 0x10);
      }
    }
    FUN_ffffff80080fcfec(s__s__opp_table___d_ffffff80087b9df8,pcVar5,uVar3 & 0xffffffff);
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800838b574);
    (*pcVar1)();
  }
  FUN_ffffff8008681908(&DAT_ffffff8008a4a200);
  return;
}

