// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080a5be0
// address: 0xffffff80080a5be0
// body: available
// range: 0xffffff80080a5be0-0xffffff80080a5cc3 inclusive
// range: 0xffffff80080a5cc8-0xffffff80080a5d5b inclusive
// range: 0xffffff80080a5d60-0xffffff80080a5d63 inclusive
// range: 0xffffff80080a5d68-0xffffff80080a5d6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80080a5be0(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,long param_4)

{
  uint uVar1;
  long *plVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  uint local_8;
  uint uStack_4;
  
  FUN_ffffff8008014090();
  uVar4 = FUN_ffffff80080400d8(param_4,0,0);
  plVar6 = (long *)*param_3;
  lVar7 = plVar6[6];
  uVar1 = uVar4 | 0xc0000000;
  if (lVar7 != 0) {
    uVar1 = uVar4 | 0x80000000;
  }
  do {
    iVar5 = FUN_ffffff80080a5420(&local_8,param_1);
    if (iVar5 == 0) {
      while (iVar5 = FUN_ffffff80080a5340(&uStack_4,param_1,local_8,local_8 & 0x40000000 | uVar1),
            iVar5 == 0) {
        if (uStack_4 == local_8) {
          if (plVar6[6] != 0) {
            FUN_ffffff8008683ba8(plVar6[6] + 0x684);
            if (plVar6 == (long *)*plVar6) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80080a5d64);
              (*pcVar3)();
            }
            lVar7 = *plVar6;
            plVar2 = (long *)plVar6[1];
            *(long **)(lVar7 + 8) = plVar2;
            *plVar2 = lVar7;
            *plVar6 = (long)plVar6;
            plVar6[1] = (long)plVar6;
            FUN_ffffff8008684060(plVar6[6] + 0x684);
          }
          plVar6[6] = param_4;
          FUN_ffffff8008683ba8(param_4 + 0x684);
          if (plVar6 != (long *)*plVar6) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80080a5d5c);
            (*pcVar3)();
          }
          lVar7 = *(long *)(param_4 + 0x710);
          *(long **)(lVar7 + 8) = plVar6;
          *plVar6 = lVar7;
          plVar6[1] = param_4 + 0x710;
          *(long **)(param_4 + 0x710) = plVar6;
          FUN_ffffff8008684060(param_4 + 0x684);
          return 0;
        }
        local_8 = uStack_4;
      }
    }
    FUN_ffffff8008683fb8(*param_2);
    iVar5 = FUN_ffffff80080a55b0(param_1);
    FUN_ffffff8008683b40(*param_2);
    if (lVar7 != plVar6[6]) {
      return 0;
    }
  } while (iVar5 == 0);
  return iVar5;
}

