// 功能：功能未能确认；可见将 0x2ee 写入 param_1 偏移 0x418 处的操作。
// rea decompile_all
// name: FUN_ffffff8008558700
// address: 0xffffff8008558700
// body: available
// range: 0xffffff8008558700-0xffffff8008558823 inclusive
// range: 0xffffff8008558828-0xffffff80085588a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008558700(long param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  long lVar6;
  uint *puVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0x118);
  if (lVar8 == 0) {
LAB_ffffff8008558844:
    uVar4 = *(uint *)(param_1 + 0x594);
LAB_ffffff8008558848:
    if (uVar4 == 0) {
      uVar5 = FUN_ffffff800808f098(0x2ee);
      *(undefined4 *)(param_1 + 0x598) = uVar5;
      *(undefined4 *)(param_1 + 0x59c) = uVar5;
      *(undefined4 *)(param_1 + 0x5a0) = uVar5;
      uVar4 = *(uint *)(param_1 + 0x6f4);
      *(undefined4 *)(param_1 + 0x418) = 0x2ee;
      goto joined_r0xffffff8008558870;
    }
  }
  else {
    *(undefined2 *)(lVar8 + 0x62) = 1;
    FUN_ffffff8008086b80();
    lVar6 = FUN_ffffff8008557a88(param_1,lVar8,1);
    if (lVar6 == 0) {
      FUN_ffffff8008086d88();
      goto LAB_ffffff8008558844;
    }
    if ((*(uint *)(lVar6 + 0x48) >> 3 & 1) != 0) {
      *(undefined4 *)(param_1 + 0x60c) = *(undefined4 *)(lVar6 + 0x58);
    }
    uVar4 = *(uint *)(lVar6 + 0x54);
    if (uVar4 == 0) {
      *(undefined4 *)(param_1 + 0x600) = 0x7fffffff;
    }
    else {
      *(uint *)(param_1 + 0x600) = uVar4;
      if (*(uint *)(param_1 + 0x60c) < uVar4) {
        *(uint *)(param_1 + 0x600) = *(uint *)(param_1 + 0x60c);
      }
    }
    iVar1 = *(int *)(lVar6 + 0x5c);
    if ((iVar1 != 0) && (*(int *)(param_1 + 0x5d4) != iVar1)) {
      FUN_ffffff80085450c8(param_1);
      *(int *)(param_1 + 0x5d4) = iVar1;
      *(byte *)(param_1 + 0x58d) = *(byte *)(param_1 + 0x58d) & 0xfe;
    }
    uVar2 = *(uint *)(lVar6 + 0x4c);
    FUN_ffffff8008086d88();
    uVar4 = *(uint *)(param_1 + 0x594);
    if (uVar2 <= uVar4) goto LAB_ffffff8008558848;
    uVar2 = uVar2 / 32000;
    uVar4 = uVar2 << 1;
    if (*(long *)(param_1 + 0x118) == 0) {
      uVar3 = 0x32;
    }
    else {
      uVar3 = 0x32;
      puVar7 = (uint *)(*(ulong *)(*(long *)(param_1 + 0x118) + 0x28) & 0xfffffffffffffffc);
      if ((*puVar7 >> 0xd & 1) != 0) {
        uVar3 = FUN_ffffff800808f218(puVar7[0xc]);
      }
    }
    if (uVar4 < uVar3) {
      uVar4 = uVar3;
    }
    *(uint *)(param_1 + 0x418) = uVar4 + uVar2;
  }
  uVar4 = *(uint *)(param_1 + 0x6f4);
joined_r0xffffff8008558870:
  if (uVar4 < 2) {
    uVar5 = FUN_ffffff8008545058(param_1,lVar8);
    *(undefined4 *)(param_1 + 0x604) = uVar5;
    *(int *)(param_1 + 0x614) = (int)DAT_ffffff80089b6a80;
    return;
  }
  *(undefined4 *)(param_1 + 0x604) = 1;
  *(int *)(param_1 + 0x614) = (int)DAT_ffffff80089b6a80;
  return;
}

