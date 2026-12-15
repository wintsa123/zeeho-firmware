// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff8008097670
// address: 0xffffff8008097670
// body: available
// range: 0xffffff8008097670-0xffffff80080976cb inclusive
// range: 0xffffff80080976d0-0xffffff800809779b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008097670(long param_1)

{
  long *plVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong *puVar8;
  
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_1 + 0x80);
  if ((*(uint *)(param_1 + 0x24) >> 2 & 1) == 0) {
    lVar7 = *(long *)(lVar5 + 0x610) + 0x140;
    puVar8 = (ulong *)(*(long *)(lVar5 + 0x610) + 0x128);
  }
  else {
    lVar7 = lVar5 + 0x580;
    puVar8 = (ulong *)(lVar5 + 0x568);
  }
  lVar5 = ((ulong)*(uint *)(param_1 + 0x24) & 3) * 0x10;
  plVar1 = (long *)(lVar7 + lVar5);
  plVar3 = *(long **)(lVar7 + lVar5);
  if (plVar1 == plVar3) {
    plVar3 = plVar1;
  }
  else if ((ulong)plVar3[2] <= *(ulong *)(param_1 + 0x70)) {
    while ((plVar4 = (long *)*plVar3, plVar1 != plVar4 &&
           ((ulong)plVar4[2] <= *(ulong *)(param_1 + 0x70)))) {
      plVar3 = plVar4;
    }
    lVar5 = *plVar3;
    *(long *)(lVar5 + 8) = param_1 + 0x60;
    *(long *)(param_1 + 0x60) = lVar5;
    *(long **)(param_1 + 0x68) = plVar3;
    *plVar3 = param_1 + 0x60;
    if (plVar1 != plVar3) {
      return;
    }
    goto LAB_ffffff8008097734;
  }
  plVar3[1] = param_1 + 0x60;
  *(long **)(param_1 + 0x60) = plVar3;
  *(long **)(param_1 + 0x68) = plVar1;
  *plVar1 = param_1 + 0x60;
LAB_ffffff8008097734:
  uVar6 = *(ulong *)(param_1 + 0x70);
  uVar2 = *(uint *)(param_1 + 0x24) & 3;
  if (uVar2 == 1) {
    if (uVar6 < *puVar8 || *puVar8 == 0) {
      *puVar8 = uVar6;
    }
  }
  else if (uVar2 == 2) {
    if (uVar6 < puVar8[2] || puVar8[2] == 0) {
      puVar8[2] = uVar6;
    }
  }
  else if ((uVar2 == 0) && (puVar8[1] == 0 || uVar6 < puVar8[1])) {
    puVar8[1] = uVar6;
  }
  return;
}

