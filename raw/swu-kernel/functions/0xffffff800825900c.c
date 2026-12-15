// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800825900c
// address: 0xffffff800825900c
// body: available
// range: 0xffffff800825900c-0xffffff8008259137 inclusive
// range: 0xffffff800825913c-0xffffff8008259153 inclusive
// range: 0xffffff8008259158-0xffffff8008259193 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800825900c(long param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  
  FUN_ffffff8008014090();
  iVar1 = DAT_ffffff80089bda00;
  if (param_2 < DAT_ffffff80089bda00) {
    iVar1 = param_2;
  }
  if ((0 < iVar1) && (*(int *)(param_1 + 0x10) != iVar1)) {
    plVar5 = (long *)(param_1 + 0x68);
    plVar3 = (long *)*plVar5;
    if (plVar5 == plVar3) {
      *(int *)(param_1 + 0x10) = iVar1;
    }
    else {
      do {
        FUN_ffffff8008258aa8(plVar3 + -0xf2);
        FUN_ffffff80082560d8(plVar3 + -0xf2);
        plVar3 = (long *)*plVar3;
      } while (plVar5 != plVar3);
      plVar3 = *(long **)(param_1 + 0x68);
      *(int *)(param_1 + 0x10) = iVar1;
      if (plVar5 != plVar3) {
        do {
          plVar4 = plVar3 + -0xf2;
          FUN_ffffff8008257f80(param_1,plVar4);
          if (*(uint *)(plVar3 + -0xd4) < 2) {
            FUN_ffffff8008251598(plVar4,FUN_ffffff8008259528);
            iVar1 = *(int *)((long)plVar3 + -0xbc);
          }
          else {
            FUN_ffffff8008251598(plVar4,FUN_ffffff8008259b20);
            iVar1 = *(int *)((long)plVar3 + -0xbc);
          }
          if ((iVar1 == 0) && (DAT_ffffff8008a8b64f == '\0')) {
            DAT_ffffff8008a8b64f = 1;
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008259138);
            (*pcVar2)();
          }
          FUN_ffffff800825bc28(plVar4);
          FUN_ffffff8008257a78(plVar4);
          FUN_ffffff800825bc98(plVar4);
          plVar3 = (long *)*plVar3;
        } while (plVar5 != plVar3);
        plVar3 = *(long **)(param_1 + 0x68);
        if (plVar5 != plVar3) {
          do {
            FUN_ffffff8008256fa8(plVar3 + -0xf2);
            plVar3 = (long *)*plVar3;
          } while (plVar5 != plVar3);
          return;
        }
      }
    }
  }
  return;
}

