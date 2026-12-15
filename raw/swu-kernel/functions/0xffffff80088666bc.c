// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80088666bc
// address: 0xffffff80088666bc
// body: available
// range: 0xffffff80088666bc-0xffffff8008866893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80088666bc(void)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  
  uVar8 = 0;
  while( true ) {
    if (_DAT_ffffff8008ab5080 <= uVar8) {
      return 0;
    }
    lVar6 = (long)(int)uVar8;
    lVar4 = lVar6 * 0x48;
    lVar9 = *(long *)(lVar4 + -0x7ff754b1c0);
    uVar7 = *(ulong *)(&DAT_ffffff8008ab4e48 + lVar4) >> 10;
    lVar5 = FUN_ffffff8008150d68
                      ((long)(((*(ulong *)(&DAT_ffffff8008ab4e48 + lVar4) >>
                               ((ulong)*(uint *)(lVar4 + -0x7ff754b1a8) & 0x3f)) + 0x3f) *
                             0x20000000) >> 0x20 & 0xfffffffffffffff8,0x24080c0);
    *(long *)(&DAT_ffffff8008ab4e50 + lVar4) = lVar5;
    if (lVar5 == 0) break;
    iVar3 = FUN_ffffff800801a3c8(lVar9);
    if ((iVar3 == 0) && (DAT_ffffff8008a8b60a == '\0')) {
      DAT_ffffff8008a8b60a = 1;
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800886675c);
      (*pcVar2)();
    }
    uVar10 = *(ulong *)((lVar9 - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40 + -0x4100000000);
    do {
      lVar4 = lVar9;
      do {
        iVar3 = FUN_ffffff800801a3c8(lVar4);
        if ((iVar3 == 0) && (DAT_ffffff8008a8b60b == '\0')) {
          DAT_ffffff8008a8b60b = 1;
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80088667d4);
          (*pcVar2)();
        }
        lVar5 = lVar4 - (DAT_ffffff80087f04b0 >> 0xc);
        lVar4 = lVar4 + 1;
        if (&DAT_ffffff8008a85680 + (uVar10 >> 0x3e) * 0x680 !=
            &DAT_ffffff8008a85680 + (*(ulong *)(lVar5 * 0x40 + -0x4100000000) >> 0x3e) * 0x680) {
          FUN_ffffff8008151e68(*(undefined8 *)(&DAT_ffffff8008ab4e50 + lVar6 * 0x48));
          *(undefined8 *)(&DAT_ffffff8008ab4e48 + lVar6 * 0x48) = 0;
          return 0xffffffea;
        }
      } while (lVar4 != lVar9 + 0x400);
      FUN_ffffff80088606c0((lVar9 - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40 + -0x4100000000);
      uVar1 = (int)uVar7 - 1;
      uVar7 = (ulong)uVar1;
      lVar9 = lVar4;
    } while (uVar1 != 0);
    uVar8 = uVar8 + 1;
    FUN_ffffff8008071340
              (lVar6 * 0x48 + -0x7ff754b1a0,s__cma_>lock_ffffff80087978c8,&DAT_ffffff8008ab5080);
  }
  return 0xfffffff4;
}

