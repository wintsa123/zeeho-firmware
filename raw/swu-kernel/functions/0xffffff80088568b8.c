// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80088568b8
// address: 0xffffff80088568b8
// body: available
// range: 0xffffff80088568b8-0xffffff80088569f7 inclusive
// range: 0xffffff80088569fc-0xffffff8008856a6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80088568b8(ulong *param_1,ulong param_2,ulong param_3,ulong param_4)

{
  bool bVar1;
  code *pcVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong uVar7;
  
  FUN_ffffff8008683cd8(0xffffff8008aa0000);
  if ((param_2 < *param_1) || (param_1[1] < param_3)) {
    bVar1 = true;
    FUN_ffffff80080fcfec(&DAT_ffffff8008787748,param_2,param_3,param_1);
    uVar7 = param_1[1];
    if ((param_2 <= uVar7) && (uVar6 = *param_1, uVar6 <= param_3)) {
      if (uVar7 < param_3) {
        param_3 = uVar7;
      }
      if (param_2 < uVar6) {
        param_2 = uVar6;
      }
      bVar1 = false;
      FUN_ffffff80080fcfec(&DAT_ffffff8008787788,param_2,param_3);
    }
    FUN_ffffff8008271810();
    if (bVar1) goto LAB_ffffff8008856a48;
  }
  puVar3 = (ulong *)FUN_ffffff8008027b48(0x2080020);
  if (puVar3 != (ulong *)0x0) {
    *puVar3 = param_2;
    puVar3[1] = param_3;
    puVar3[2] = param_4;
    puVar3[3] = 0x80000000;
    puVar3[4] = 0;
    puVar5 = (ulong *)0x0;
    while( true ) {
      do {
        while( true ) {
          while (puVar4 = (ulong *)FUN_ffffff8008026fa8(param_1,puVar3), puVar4 == (ulong *)0x0) {
            if (puVar5 == (ulong *)0x0) goto LAB_ffffff8008856a48;
            puVar3 = puVar5;
            puVar5 = (ulong *)0x0;
          }
          uVar7 = puVar3[1];
          if (*puVar3 < *puVar4) break;
          if (uVar7 <= puVar4[1]) {
            FUN_ffffff8008027c10(puVar3);
            if (puVar5 != (ulong *)0x0) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80088569f8);
              (*pcVar2)();
            }
            goto LAB_ffffff8008856a48;
          }
          *puVar3 = puVar4[1] + 1;
        }
        puVar3[1] = *puVar4 - 1;
      } while (uVar7 <= puVar4[1]);
      puVar5 = (ulong *)FUN_ffffff8008027b48(0x2080020);
      if (puVar5 == (ulong *)0x0) break;
      puVar5[2] = param_4;
      uVar6 = puVar4[1];
      puVar5[3] = 0x80000000;
      puVar5[4] = 0;
      *puVar5 = uVar6 + 1;
      puVar5[1] = uVar7;
    }
    FUN_ffffff8008027c10(puVar3);
  }
LAB_ffffff8008856a48:
  FUN_ffffff80086840b8(0xffffff8008aa0000);
  return;
}

