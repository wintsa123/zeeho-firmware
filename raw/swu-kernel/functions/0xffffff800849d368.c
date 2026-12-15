// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270600。
// rea decompile_all
// name: FUN_ffffff800849d368
// address: 0xffffff800849d368
// body: available
// range: 0xffffff800849d368-0xffffff800849d41b inclusive
// range: 0xffffff800849d420-0xffffff800849d4bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800849d368(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  ulong *puVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  long lVar7;
  long *plVar8;
  
  FUN_ffffff8008014090();
  plVar8 = *(long **)(param_1 + 0x80);
  uVar2 = *(int *)(param_2 + 0x3c) - *(int *)(param_1 + 0x4c);
  if (plVar8[3] != 0) {
    lVar7 = *(long *)(*plVar8 + (long)(int)plVar8[1] * 0x2e8 + 0xd0);
    while( true ) {
      if (lVar7 == 0) {
        return 0xffffffed;
      }
      if ((uVar2 & -(uint)(uVar2 < *(uint *)(param_1 + 0x50))) == *(uint *)(lVar7 + 0x18)) break;
      lVar7 = *(long *)(lVar7 + 0x130);
    }
    FUN_ffffff8008270600((ulong *)(param_2 + 0x48),0,0x400);
    if (*(long *)(lVar7 + 0x118) == 0) {
      return 0;
    }
    pbVar5 = (byte *)plVar8[3];
    uVar2 = (uint)*pbVar5;
    if (*pbVar5 != 0) {
      uVar1 = *(uint *)(*(long *)(lVar7 + 0x118) + 0x68);
      do {
        while ((uVar2 == uVar1 && (uVar1 <= *(uint *)(plVar8 + 4)))) {
          if ((*(uint *)((long)plVar8 + 0x24) == 0) ||
             ((*(uint *)((long)plVar8 + 0x24) >> (ulong)(uVar1 & 0x1f) & 1) != 0)) {
            if (*pbVar5 == 0) {
              return 0;
            }
            iVar4 = 0;
            puVar3 = (ulong *)(param_2 + 0x48);
            pbVar6 = pbVar5;
            do {
              pbVar6 = pbVar6 + 1;
              iVar4 = iVar4 + 1;
              *puVar3 = (ulong)*pbVar6;
              puVar3 = puVar3 + 1;
            } while (iVar4 < (int)(uint)*pbVar5);
            return 0;
          }
          pbVar5 = pbVar5 + 0x10;
          uVar2 = (uint)*pbVar5;
          if (uVar2 == 0) {
            return 0xffffffea;
          }
        }
        pbVar5 = pbVar5 + 0x10;
        uVar2 = (uint)*pbVar5;
      } while (*pbVar5 != 0);
    }
  }
  return 0xffffffea;
}

