// 功能：功能未能确认；可见将 param_2 写入 lVar6 偏移 0x50 处的操作。
// rea decompile_all
// name: FUN_ffffff800848ef40
// address: 0xffffff800848ef40
// body: available
// range: 0xffffff800848ef40-0xffffff800848f09b inclusive
// range: 0xffffff800848f0a0-0xffffff800848f0bb inclusive
// range: 0xffffff800848f0c0-0xffffff800848f0d3 inclusive
// range: 0xffffff800848f0d8-0xffffff800848f0fb inclusive
// range: 0xffffff800848f100-0xffffff800848f12b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800848ef40(long param_1,ulong param_2,long param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + 0x40);
  local_30 = 0;
  uStack_28 = 0;
  lVar1 = lVar6 + 0x48;
  FUN_ffffff8008683b40(lVar1);
  uVar4 = *(uint *)(lVar6 + 0x58);
  if ((uVar4 & 3) == 0) goto LAB_ffffff800848f0a4;
  if (*(ulong *)(lVar6 + 0x50) == param_2 && param_3 == 0) {
LAB_ffffff800848efac:
    if ((uVar4 & 1) == 0) goto LAB_ffffff800848f0a0;
LAB_ffffff800848efb0:
    if (param_2 == *(ulong *)(lVar6 + 0x50)) goto LAB_ffffff800848f0a0;
    local_20 = 0;
    local_18 = local_30;
    local_10 = uStack_28;
    local_8 = param_2 & 0xffffffff;
    if (*(int *)(lVar6 + 0x28) < *(int *)(lVar6 + 0x2c)) {
      FUN_ffffff800848edc0(lVar6,&local_20);
      uVar4 = *(uint *)(lVar6 + 0x58);
    }
    else {
      *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 1;
    }
    *(ulong *)(lVar6 + 0x50) = param_2;
    if (((uVar4 >> 1 & 1) == 0) || (param_3 == 0)) goto LAB_ffffff800848f05c;
  }
  else {
    if (DAT_ffffff8008a66bfc != 0) {
      FUN_ffffff8008099d28(&local_30);
      uVar4 = *(uint *)(lVar6 + 0x58);
      goto LAB_ffffff800848efac;
    }
    FUN_ffffff800809a750(&local_30);
    uVar4 = *(uint *)(lVar6 + 0x58);
    if ((uVar4 & 1) != 0) goto LAB_ffffff800848efb0;
LAB_ffffff800848f0a0:
    if (((uVar4 >> 1 & 1) == 0) || (param_3 == 0)) {
LAB_ffffff800848f0a4:
      FUN_ffffff8008683fb8(lVar1);
      return;
    }
  }
  if (0 < *(int *)(lVar6 + 0x28)) {
    iVar3 = *(int *)(lVar6 + 0x24);
    if (iVar3 == 0) {
      iVar3 = *(int *)(lVar6 + 0x2c);
    }
    uVar5 = -(ulong)(iVar3 - 1U >> 0x1f) & 0xffffffe000000000 | (ulong)(iVar3 - 1U) << 5;
    lVar2 = *(long *)(lVar6 + 0x40) + uVar5;
    if (*(int *)(*(long *)(lVar6 + 0x40) + uVar5) == 1) {
      *(undefined8 *)(lVar2 + 8) = local_30;
      *(undefined8 *)(lVar2 + 0x10) = uStack_28;
      *(int *)(lVar2 + 0x18) = *(int *)(lVar2 + 0x18) + (int)param_3;
      goto LAB_ffffff800848f05c;
    }
  }
  local_20 = CONCAT44(local_20._4_4_,1);
  local_8 = CONCAT44(local_8._4_4_,(int)param_3);
  local_18 = local_30;
  local_10 = uStack_28;
  if (*(int *)(lVar6 + 0x28) < *(int *)(lVar6 + 0x2c)) {
    FUN_ffffff800848edc0(lVar6,&local_20);
  }
  else {
    *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 1;
  }
LAB_ffffff800848f05c:
  FUN_ffffff8008683fb8(lVar1);
  FUN_ffffff800816ed80(lVar6 + 0x88,0x1d,0x20001);
  FUN_ffffff800806db08(lVar6 + 0x70,3,1,0);
  return;
}

