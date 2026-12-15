// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008575bf8
// address: 0xffffff8008575bf8
// body: available
// range: 0xffffff8008575bf8-0xffffff8008575cd3 inclusive
// range: 0xffffff8008575cd8-0xffffff8008575d1b inclusive
// range: 0xffffff8008575d20-0xffffff8008575d33 inclusive
// range: 0xffffff8008575d38-0xffffff8008575d53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008575bf8(long param_1,long param_2,char param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  int iVar7;
  uint uVar8;
  
  FUN_ffffff8008014090();
  uVar1 = *(undefined4 *)(param_1 + 0x128);
  lVar5 = *(long *)((ulong)(byte)((byte)((uint)uVar1 >> 0x10) ^ (byte)((uint)uVar1 >> 8) ^
                                 (byte)uVar1) * 8 + -0x7ff75266d0);
  if ((lVar5 == 0) || (plVar6 = (long *)(lVar5 + -8), plVar6 == (long *)0x0)) {
    return 0;
  }
  lVar5 = *(long *)(lVar5 + 0x10);
  iVar7 = *(int *)(lVar5 + 0x50);
  if (iVar7 != 0) {
    lVar4 = 0;
    iVar3 = 0;
    do {
      if (*plVar6 == param_1 && lVar5 != lVar4) {
        uVar8 = *(uint *)(lVar5 + 0x88);
        lVar4 = lVar5;
        if ((uVar8 & 1) == 0) {
          if ((param_1 != *(long *)(lVar5 + 0x68)) ||
             ((-(uint)(param_3 != '\0') | 0xff) == (uint)*(byte *)(lVar5 + 0x8c)))
          goto LAB_ffffff8008575cb4;
          if (param_2 != 4) {
            if ((param_2 != 6) && (param_2 != 2)) goto LAB_ffffff8008575c88;
            uVar8 = uVar8 | 1;
          }
          *(uint *)(lVar5 + 0x88) = uVar8 | 0x10;
        }
LAB_ffffff8008575c88:
        if (iVar7 == 1) {
          if (param_2 == 4) {
            uVar8 = *(uint *)(lVar5 + 0x30);
LAB_ffffff8008575d3c:
            *(uint *)(lVar5 + 0x30) = uVar8 | 0x10;
          }
          else if ((param_2 == 6) || (param_2 == 2)) {
            uVar8 = *(uint *)(lVar5 + 0x30) | 1;
            goto LAB_ffffff8008575d3c;
          }
          iVar3 = iVar3 + 1;
        }
      }
LAB_ffffff8008575cb4:
      lVar5 = plVar6[1];
      if (lVar5 == 0) {
        return iVar3;
      }
      plVar6 = (long *)(lVar5 + -8);
      if (plVar6 == (long *)0x0) {
        return iVar3;
      }
      lVar5 = *(long *)(lVar5 + 0x10);
      iVar7 = *(int *)(lVar5 + 0x50);
    } while (iVar7 != 0);
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008575cd4);
  (*pcVar2)();
}

