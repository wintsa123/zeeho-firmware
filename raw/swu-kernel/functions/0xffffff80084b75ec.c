// 功能：功能未能确认；函数体调用了 FUN_ffffff80084b0350、FUN_ffffff800831c598。
// rea decompile_all
// name: FUN_ffffff80084b75ec
// address: 0xffffff80084b75ec
// body: available
// range: 0xffffff80084b75ec-0xffffff80084b765b inclusive
// range: 0xffffff80084b7660-0xffffff80084b772b inclusive
// range: 0xffffff80084b7730-0xffffff80084b77d3 inclusive
// range: 0xffffff80084b77d8-0xffffff80084b77f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084b75ec(long param_1)

{
  uint uVar1;
  ulong uVar2;
  long *plVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  uint local_70;
  uint local_6c;
  char local_60;
  uint local_5c;
  uint local_50 [2];
  ulong local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  ulong local_18;
  undefined8 local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(*(long *)(param_1 + 0x10) + 0x630);
  plVar5 = *(long **)(lVar6 + -0x18 + (long)*(int *)(param_1 + 0x3c) * 8);
  if (plVar5 == (long *)0x0) {
    lVar8 = 0;
  }
  else {
    lVar8 = *(long *)(*plVar5 + 0x60);
  }
  if ((*(long *)(lVar6 + -8) != 0) && (*(long *)(*(long *)(lVar6 + -8) + 0x30) != 0)) {
    FUN_ffffff80084b0350(param_1);
    return;
  }
  lVar7 = *(long *)(*(long *)(param_1 + 0x10) + 0x640);
  local_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  plVar3 = (long *)(lVar7 + 0x48);
  if (*(int *)(param_1 + 0x3c) == 0) {
    plVar3 = (long *)(lVar7 + 0x40);
  }
  lVar7 = *plVar3;
  local_30 = 0;
  local_50[0] = 0x103;
  local_20 = 0x100;
  local_10 = 0xffffffff00000002;
  if (*(uint **)(lVar8 + 0x1f0) == (uint *)0x0) {
    local_18 = 0x10000;
  }
  else {
    uVar10 = **(uint **)(lVar8 + 0x1f0);
    local_18 = (ulong)uVar10;
    if (uVar10 == 0) {
      local_18 = 0x10000;
    }
  }
  local_28 = 0xffffffffffffffff;
  local_8 = (ulong)*(uint *)(lVar7 + 0x28);
  if (*(int *)(lVar6 + 0x1c0) < 0) {
    local_50[0] = 0x113;
  }
  local_50[1] = 0;
  iVar4 = FUN_ffffff800831c598(plVar5,&local_70);
  uVar10 = 0x16;
  if (iVar4 == 0) {
    if (local_60 != '\0') {
      local_50[0] = local_50[0] | 0xc0000;
    }
    if (local_5c < 2) {
      local_50[0] = local_50[0] | 0x10;
    }
    if (*(int *)(param_1 + 0x3c) == 0) {
      uVar10 = local_6c;
    }
    else {
      uVar10 = local_70;
    }
  }
  if ((*(uint *)(lVar7 + 0x2c) & 1) == 0) {
    uVar9 = 0;
    do {
      while( true ) {
        iVar4 = FUN_ffffff800849f100(uVar9);
        if (iVar4 == 0x18) break;
        if (iVar4 < 0x19) {
          if ((iVar4 == 8) || (iVar4 == 0x10)) break;
        }
        else if ((iVar4 == 0x20) || (iVar4 == 0x40)) break;
LAB_ffffff80084b7740:
        uVar1 = (int)uVar9 + 1;
        uVar9 = (ulong)uVar1;
        if (uVar1 == 0x35) goto LAB_ffffff80084b779c;
      }
      uVar2 = uVar9 & 0x3f;
      if ((1 << (ulong)(iVar4 >> 3 & 0x1f) & uVar10) == 0) goto LAB_ffffff80084b7740;
      uVar1 = (int)uVar9 + 1;
      uVar9 = (ulong)uVar1;
      local_48 = local_48 | 1L << uVar2;
    } while (uVar1 != 0x35);
  }
LAB_ffffff80084b779c:
  FUN_ffffff80084b0350(param_1,local_50);
  return;
}

