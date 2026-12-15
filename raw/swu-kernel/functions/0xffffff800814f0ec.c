// 功能：功能未能确认；可见将 0xffffffff 写入 param_2 偏移 3 处的操作。
// rea decompile_all
// name: FUN_ffffff800814f0ec
// address: 0xffffff800814f0ec
// body: available
// range: 0xffffff800814f0ec-0xffffff800814f0ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800814f0ec(long param_1,ulong *param_2)

{
  ulong *puVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  
  FUN_ffffff8008014090();
  if (((uint)*param_2 >> 0x10 & 1) == 0) {
    lVar7 = -1;
    iVar6 = 1;
    uVar8 = 0;
  }
  else {
    uVar8 = *(uint *)((long)param_2 + 0x6c);
    iVar6 = 1 << (ulong)(uVar8 & 0x1f);
    lVar7 = (long)-iVar6;
  }
  uVar4 = *(ulong *)(param_1 + 8);
  if (((uint)uVar4 >> 8 & 1) != 0) {
    if (((uint)uVar4 >> 0xb & 1) != 0) {
      FUN_ffffff800814eb50(param_1,param_2);
      uVar4 = *(ulong *)(param_1 + 8);
    }
    uVar2 = ((ulong)param_2 & 0xffffffff) << 6 | 0xffffffc000000000;
    uVar5 = uVar2;
    if (((uVar4 & 0x210d00) != 0) && (((uint)uVar4 >> 10 & 1) != 0)) {
      uVar5 = uVar2 + (long)*(int *)(param_1 + 0x78);
    }
    if (uVar5 < uVar2 + (long)(int)((*(ushort *)((long)param_2 + 0x1a) & 0x7fff) *
                                   *(int *)(param_1 + 0x18))) {
      do {
        FUN_ffffff800814dde0(param_1,param_2,uVar5,0xffffffbb);
        uVar5 = uVar5 + (long)*(int *)(param_1 + 0x18);
      } while (uVar5 < uVar2 + (long)(int)((*(ushort *)((long)param_2 + 0x1a) & 0x7fff) *
                                          *(int *)(param_1 + 0x18)));
      uVar4 = *(ulong *)(param_1 + 8);
    }
  }
  FUN_ffffff800811fda0
            (&DAT_ffffff8008a85680 + (*param_2 >> 0x3e) * 0x680,((uVar4 & 0x20000) == 0) + '\b',
             lVar7);
  puVar1 = param_2;
  if ((param_2[4] & 1) != 0) {
    puVar1 = (ulong *)(param_2[4] - 1);
  }
  lVar7 = sp_el0;
  *puVar1 = *puVar1 & 0xffffffffffffffbf;
  puVar1 = param_2;
  if ((param_2[4] & 1) != 0) {
    puVar1 = (ulong *)(param_2[4] - 1);
  }
  *puVar1 = *puVar1 & 0xfffffffffffffdff;
  *(undefined4 *)(param_2 + 3) = 0xffffffff;
  plVar3 = *(long **)(lVar7 + 0x6c0);
  if (plVar3 != (long *)0x0) {
    *plVar3 = *plVar3 + (long)iVar6;
  }
  FUN_ffffff8008107888(param_2,uVar8);
  return;
}

