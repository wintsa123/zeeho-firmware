// 功能：功能未能确认；函数体调用了 FUN_ffffff800860b620、FUN_ffffff8008086b80。
// rea decompile_all
// name: FUN_ffffff80086263f0
// address: 0xffffff80086263f0
// body: available
// range: 0xffffff80086263f0-0xffffff80086264eb inclusive
// range: 0xffffff80086264f0-0xffffff800862654b inclusive
// range: 0xffffff8008626550-0xffffff8008626557 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80086263f0(long *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  undefined1 local_1;
  
  FUN_ffffff8008014090();
  lVar6 = *param_1;
  if (((((*(ulong *)(lVar6 + 0xf08) >> 0x20 & 1) != 0) && ((*(ulong *)(lVar6 + 0x40) & 1) != 0)) &&
      (((uint)*(undefined8 *)(lVar6 + 0xf08) >> 2 & 1) == 0)) &&
     (cVar2 = FUN_ffffff800860b620(lVar6), cVar2 == '\0')) {
    if (((uint)*(undefined8 *)(lVar6 + 0xf08) >> 0x1a & 1) == 0) {
      plVar7 = *(long **)(lVar6 + 0xb68);
      if (plVar7 != (long *)(lVar6 + 0xb68)) {
        do {
          FUN_ffffff8008086b80();
          plVar5 = *(long **)(lVar6 + 0xb20);
          while( true ) {
            if (plVar5 == (long *)(lVar6 + 0xb20)) {
              FUN_ffffff8008086d88();
              goto LAB_ffffff8008626460;
            }
            if ((*(char *)((long)plVar5 + 0x35) == '\x01') &&
               (iVar3 = FUN_ffffff8008270110((long)plVar5 + 0x14,plVar7 + 2,6), iVar3 == 0)) break;
            plVar5 = (long *)*plVar5;
          }
          FUN_ffffff8008086d88();
          if ((plVar5 == (long *)0x0) ||
             (*(short *)((long)plVar5 + 0x32) != 1 && *(short *)((long)plVar5 + 0x32) != 7))
          goto LAB_ffffff8008626460;
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)(lVar6 + 0xb68));
      }
      local_1 = 0;
      uVar4 = 0;
    }
    else {
LAB_ffffff8008626460:
      uVar4 = 2;
      local_1 = 2;
    }
    if (((uint)*(undefined8 *)(lVar6 + 0xf08) >> 0x1b & 1) != 0) {
      uVar1 = (uint)uVar4 | 1;
      uVar4 = (ulong)uVar1;
      local_1 = (undefined1)uVar1;
    }
    if (((uint)(uVar4 >> 1) != ((uint)(*(ulong *)(lVar6 + 0x40) >> 3) & 1)) ||
       (((uint)uVar4 & 1) != ((uint)(*(ulong *)(lVar6 + 0x40) >> 4) & 1))) {
      FUN_ffffff8008624640(param_1,0xc1a,1,&local_1,0);
    }
  }
  return;
}

