// 功能：功能未能确认；可见将 param_1 写入 _DAT_ffffff8008ab7d38 的操作。
// rea decompile_all
// name: FUN_ffffff800818f358
// address: 0xffffff800818f358
// body: available
// range: 0xffffff800818f358-0xffffff800818f48b inclusive
// range: 0xffffff800818f490-0xffffff800818f4a3 inclusive
// range: 0xffffff800818f4a8-0xffffff800818f4b3 inclusive
// range: 0xffffff800818f4b8-0xffffff800818f53b inclusive
// range: 0xffffff800818f540-0xffffff800818f563 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800818f358(long param_1)

{
  uint uVar1;
  ulong *puVar2;
  char cVar3;
  ulong *puVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  char cVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  if ((*(long *)(param_1 + 0xe8) == 0) ||
     (cVar3 = FUN_ffffff8008177d98
                        (*(undefined8 *)(_DAT_ffffff8008ab7d30 + 0x10),
                         *(undefined8 *)(param_1 + 0x20)), cVar3 == '\0')) {
    puVar4 = (ulong *)0x0;
  }
  else {
    lVar5 = (long)_DAT_ffffff8008ab7d40;
    if (*(int *)(_DAT_ffffff8008ab7d38 + 0x128) == *(int *)(param_1 + 0x128) &&
        *(int *)(param_1 + 0x128) != 0) {
      uVar6 = 8;
    }
    else {
      lVar11 = param_1;
      while( true ) {
        lVar8 = *(long *)(lVar11 + 0xe0);
        lVar9 = _DAT_ffffff8008ab7d48;
        if (lVar8 == _DAT_ffffff8008ab7d48) break;
        if ((*(uint *)(lVar8 + 0x30) >> 0x1a & 1) != 0) {
          lVar9 = lVar8;
          break;
        }
        lVar11 = lVar8;
      }
      cVar10 = '\0';
      for (; _DAT_ffffff8008ab7d50 != lVar5; lVar5 = *(long *)(lVar5 + 0xe0)) {
        if (*(long *)(*(long *)(lVar5 + 0x10) + 0xe0) == lVar9) {
          if (cVar10 != '\0') {
            _DAT_ffffff8008ab7d40 = (ulong *)lVar5;
          }
          if (*(int *)(*(long *)(lVar5 + 0x10) + 0x128) != *(int *)(lVar11 + 0x128) ||
              *(int *)(lVar11 + 0x128) == 0) {
            lVar5 = *(long *)(lVar5 + 0xe0);
            _DAT_ffffff8008ab7d40 = (ulong *)lVar5;
          }
          goto LAB_ffffff800818f524;
        }
        cVar10 = cVar3;
      }
      if (cVar10 != '\0') {
        _DAT_ffffff8008ab7d40 = (ulong *)lVar5;
      }
LAB_ffffff800818f524:
      uVar6 = 10;
      if ((*(uint *)(param_1 + 0x30) & 0x1000) == 0) {
        uVar6 = 2;
      }
    }
    uVar1 = uVar6 | 0x40;
    if (*(long *)(*(long *)(param_1 + 0xe8) + 0x38) == _DAT_ffffff8008ab7d58) {
      uVar1 = uVar6;
    }
    puVar4 = (ulong *)FUN_ffffff8008181448(lVar5,*(undefined8 *)(lVar5 + 0x20),uVar1);
    lVar5 = _DAT_ffffff8008ab7d30;
    if (puVar4 < (ulong *)0xfffffffffffff001) {
      *(uint *)(puVar4 + 6) = (uint)puVar4[6] & 0xff7fffff;
      FUN_ffffff8008180c90(param_1,lVar5,puVar4);
      _DAT_ffffff8008ab7d38 = param_1;
      _DAT_ffffff8008ab7d40 = puVar4;
      if (*(long *)(param_1 + 0xe0) != _DAT_ffffff8008ab7d48) {
        FUN_ffffff8008683b40(&DAT_ffffff80089b8704);
        *(uint *)(*(long *)(param_1 + 0xe0) + 0x30) =
             *(uint *)(*(long *)(param_1 + 0xe0) + 0x30) | 0x4000000;
        FUN_ffffff8008683fb8(&DAT_ffffff80089b8704);
      }
      puVar2 = _DAT_ffffff8008ab7d60;
      uVar7 = *_DAT_ffffff8008ab7d60;
      *puVar4 = uVar7;
      if (uVar7 != 0) {
        *(ulong **)(uVar7 + 8) = puVar4;
      }
      *puVar2 = (ulong)puVar4;
      puVar4[1] = (ulong)puVar2;
      uVar7 = FUN_ffffff8008181950(*(undefined8 *)(param_1 + 0xe8),puVar4);
      return uVar7;
    }
  }
  return (ulong)puVar4;
}

