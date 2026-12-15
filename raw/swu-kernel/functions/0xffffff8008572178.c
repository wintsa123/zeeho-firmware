// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x58 处的操作。
// rea decompile_all
// name: FUN_ffffff8008572178
// address: 0xffffff8008572178
// body: available
// range: 0xffffff8008572178-0xffffff800857227b inclusive
// range: 0xffffff8008572280-0xffffff80085722cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008572178(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  if ((0xb < **(int **)(param_2 + 8) - 0x10U) && (((uint)(*(int **)(param_2 + 8))[6] >> 9 & 1) != 0)
     ) {
    return *(int *)(param_1 + 0x78);
  }
  uVar5 = *(ulong *)(param_2 + 0x48);
  uVar8 = *(uint *)(param_2 + 0x50);
  uVar9 = uVar5 & 0xffffffff;
  lVar10 = *(long *)(*(long *)(param_1 + 0x18) + 0x30);
  FUN_ffffff8008086b80();
  bVar4 = false;
  if ((uint)uVar5 < 0x100) {
    do {
      uVar7 = 0;
      for (plVar6 = *(long **)(*(long *)(lVar10 + 0x2d8) + uVar9 * 8); plVar6 != (long *)0x0;
          plVar6 = (long *)*plVar6) {
        if (uVar8 <= (uint)uVar7) {
          if (bVar4) {
            *(undefined8 *)(param_2 + 0x58) = 0;
            *(undefined8 *)(param_2 + 0x60) = 0;
            *(undefined8 *)(param_2 + 0x68) = 0;
            *(undefined8 *)(param_2 + 0x70) = 0;
            iVar3 = FUN_ffffff80085794f8(plVar6,param_1,param_2);
          }
          else {
            iVar3 = FUN_ffffff80085794f8(plVar6,param_1,param_2);
          }
          bVar4 = true;
          if (iVar3 < 0) {
            iVar2 = *(int *)(param_1 + 0x78);
            if (*(int *)(param_1 + 0x78) == 0) goto LAB_ffffff8008572250;
            goto LAB_ffffff800857224c;
          }
        }
        uVar7 = (ulong)((uint)uVar7 + 1);
      }
      uVar1 = (int)uVar9 + 1;
      uVar9 = (ulong)uVar1;
      uVar8 = 0;
    } while (uVar1 != 0x100);
    uVar9 = 0x100;
    iVar2 = *(int *)(param_1 + 0x78);
  }
  else {
    uVar7 = 0;
    uVar9 = uVar5 & 0xffffffff;
    iVar2 = *(int *)(param_1 + 0x78);
  }
LAB_ffffff800857224c:
  iVar3 = iVar2;
LAB_ffffff8008572250:
  FUN_ffffff8008086d88();
  *(ulong *)(param_2 + 0x48) = uVar9;
  *(ulong *)(param_2 + 0x50) = uVar7;
  return iVar3;
}

