// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008375ed0
// address: 0xffffff8008375ed0
// body: available
// range: 0xffffff8008375ed0-0xffffff8008375f33 inclusive
// range: 0xffffff8008375f38-0xffffff8008375f8f inclusive
// range: 0xffffff8008375fa4-0xffffff8008375fbf inclusive
// range: 0xffffff8008376130-0xffffff8008376157 inclusive
// range: 0xffffff800837615c-0xffffff80083761cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008375ed0(void)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  code *pcVar5;
  undefined8 *puVar6;
  
  FUN_ffffff8008014090();
  cVar3 = FUN_ffffff80083896e0();
  if (cVar3 == '\0') {
    uVar2 = daif;
    if ((((uint)uVar2 >> 7 & 1) == 0) && (DAT_ffffff8008a8b68d == '\0')) {
      DAT_ffffff8008a8b68d = 1;
      FUN_ffffff80080fcfec(s_Interrupts_enabled_before_system_ffffff80087b8898);
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008376158);
      (*pcVar5)();
    }
    puVar6 = DAT_ffffff8008a49100;
    if (DAT_ffffff8008a49100 != &DAT_ffffff8008a490f8) {
      do {
        pcVar5 = (code *)puVar6[2];
        if (pcVar5 != (code *)0x0) {
          if (DAT_ffffff8008a9f040 != '\0') {
            FUN_ffffff80080fcfec(&DAT_ffffff80087b8860);
            pcVar5 = (code *)puVar6[2];
          }
          iVar4 = (*pcVar5)();
          if (iVar4 != 0) {
            FUN_ffffff8008077568(s_System_core_suspend_callback__pF_ffffff80087b88c8,puVar6[2]);
            FUN_ffffff80080fcfec(&DAT_ffffff80087b88f0,puVar6[2]);
            for (puVar6 = (undefined8 *)*puVar6; puVar6 != &DAT_ffffff8008a490f8;
                puVar6 = (undefined8 *)*puVar6) {
              if ((code *)puVar6[3] != (code *)0x0) {
                (*(code *)puVar6[3])();
              }
            }
            return iVar4;
          }
          uVar2 = daif;
          if ((((uint)uVar2 >> 7 & 1) == 0) && (DAT_ffffff8008a8b68e == '\0')) {
            DAT_ffffff8008a8b68e = 1;
            FUN_ffffff80080fcfec(s_Interrupts_enabled_after__pF_ffffff80087b8878,puVar6[2]);
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008375f90);
            (*pcVar5)();
          }
        }
        puVar1 = puVar6 + 1;
        puVar6 = (undefined8 *)*puVar1;
      } while ((undefined8 *)*puVar1 != &DAT_ffffff8008a490f8);
    }
    iVar4 = 0;
  }
  else {
    iVar4 = -0x10;
  }
  return iVar4;
}

