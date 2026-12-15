// 功能：功能未能确认；可见使用内存屏障、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008093db8
// address: 0xffffff8008093db8
// body: available
// range: 0xffffff8008093db8-0xffffff8008093eff inclusive
// range: 0xffffff80080940a0-0xffffff80080940c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008093db8(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  
  FUN_ffffff8008014090();
  uVar1 = *(uint *)(param_1 + 0x14);
  lVar2 = param_1;
  do {
    if (uVar1 == 0) {
      return;
    }
    lVar7 = lVar2 + 0x40;
    if ((uVar1 & 1) != 0) {
      lVar4 = *(long *)(lVar2 + 0x68);
      lVar6 = *(long *)(lVar2 + 0x58);
      if (lVar6 != 0) {
        lVar5 = *(long *)(lVar6 + 0x20);
        while (lVar5 <= param_2 + lVar4) {
          *(long *)(param_1 + 8) = lVar6;
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
          DataMemoryBarrier(2,2);
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
          FUN_ffffff8008093b38(lVar6,lVar7,0,0);
          pcVar8 = *(code **)(lVar6 + 0x28);
          FUN_ffffff8008683fb8(param_1);
          iVar3 = (*pcVar8)(lVar6);
          FUN_ffffff8008683b40(param_1);
          if ((iVar3 != 0) && ((*(byte *)(lVar6 + 0x38) & 1) == 0)) {
            FUN_ffffff80080937e0(lVar6,lVar7);
          }
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
          DataMemoryBarrier(2,2);
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
          if ((*(long *)(param_1 + 8) != lVar6) && (DAT_ffffff8008a8b54c == '\0')) {
            DAT_ffffff8008a8b54c = 1;
                    /* WARNING: Does not return */
            pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80080940c8);
            (*pcVar8)();
          }
          *(undefined8 *)(param_1 + 8) = 0;
          lVar6 = *(long *)(lVar2 + 0x58);
          if (lVar6 == 0) break;
          lVar5 = *(long *)(lVar6 + 0x20);
        }
      }
    }
    uVar1 = uVar1 >> 1;
    lVar2 = lVar7;
  } while( true );
}

