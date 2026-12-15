// 功能：功能未能确认；可见将 param_4 写入 lVar6 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_ffffff80080e8210
// address: 0xffffff80080e8210
// body: available
// range: 0xffffff80080e8210-0xffffff80080e839b inclusive
// range: 0xffffff80080e83a0-0xffffff80080e83ab inclusive
// range: 0xffffff80080e83b0-0xffffff80080e83d3 inclusive
// range: 0xffffff80080e83d8-0xffffff80080e83e3 inclusive
// range: 0xffffff80080e83e8-0xffffff80080e8403 inclusive
// range: 0xffffff80080e8408-0xffffff80080e8413 inclusive
// range: 0xffffff80080e8418-0xffffff80080e8423 inclusive
// range: 0xffffff80080e8428-0xffffff80080e8433 inclusive
// range: 0xffffff80080e8438-0xffffff80080e844b inclusive
// range: 0xffffff80080e8450-0xffffff80080e8463 inclusive
// range: 0xffffff80080e8468-0xffffff80080e847b inclusive
// range: 0xffffff80080e8480-0xffffff80080e848b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080e8210(long param_1,long *param_2,char *param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined1 auStack_30 [48];
  
  uVar10 = (uint)*(undefined8 *)(param_1 + 0x48);
  if ((uVar10 >> 7 & 1) == 0) {
    if ((uVar10 >> 6 & 1) != 0) {
      FUN_ffffff80080e4890(param_1,0);
    }
    if ((uVar10 >> 5 & 1) != 0) {
      return;
    }
    if (((uVar10 >> 8 & 1) != 0) && (cVar1 = FUN_ffffff80080dcdc0(param_1), cVar1 != '\0')) {
      return;
    }
  }
  if ((param_2[10] == 0) && (param_2[2] == 0)) {
    uVar10 = 0x23;
    uVar11 = 0x7001c;
    iVar12 = 7;
  }
  else {
    iVar2 = FUN_ffffff8008270990();
    iVar12 = iVar2 + 1;
    uVar10 = iVar2 + 0x1d;
    uVar11 = iVar12 * 0x10000 | 0x1c;
  }
  lVar6 = FUN_ffffff8008371378(param_2);
  if (lVar6 == 0) {
    uVar3 = 0x70000;
    iVar2 = 7;
  }
  else {
    FUN_ffffff8008371378(param_2);
    iVar2 = FUN_ffffff8008270990();
    iVar2 = iVar2 + 1;
    uVar3 = iVar2 * 0x10000;
  }
  lVar6 = *param_2;
  if (lVar6 == 0) {
    uVar13 = 0x50000;
    iVar4 = 5;
  }
  else if ((*(long *)(lVar6 + 0x50) == 0) && (*(long *)(lVar6 + 0x10) == 0)) {
    uVar13 = 0x70000;
    iVar4 = 7;
  }
  else {
    iVar4 = FUN_ffffff8008270990();
    iVar4 = iVar4 + 1;
    uVar13 = iVar4 * 0x10000;
  }
  iVar4 = iVar12 + iVar2 + iVar4;
  if (param_3 == (char *)0x0) {
    uVar9 = 0x60000;
    iVar5 = 6;
  }
  else {
    iVar5 = FUN_ffffff8008270990(param_3);
    iVar5 = iVar5 + 1;
    uVar9 = iVar5 * 0x10000;
  }
  lVar6 = FUN_ffffff80080dd160(auStack_30,param_1,(long)(iVar4 + iVar5) + 0x1c);
  if (lVar6 == 0) {
    return;
  }
  *(uint *)(lVar6 + 8) = uVar11;
  *(uint *)(lVar6 + 0xc) = uVar10 | uVar3;
  *(uint *)(lVar6 + 0x10) = iVar12 + iVar2 + 0x1cU | uVar13;
  *(uint *)(lVar6 + 0x14) = iVar4 + 0x1cU | uVar9;
  puVar8 = (undefined4 *)param_2[10];
  if ((puVar8 == (undefined4 *)0x0) &&
     (puVar8 = (undefined4 *)param_2[2], puVar8 == (undefined4 *)0x0)) {
    puVar8 = &DAT_ffffff8008787430;
  }
  FUN_ffffff8008278568(lVar6 + 0x1c,puVar8);
  lVar7 = FUN_ffffff8008371378(param_2);
  if (lVar7 == 0) {
    puVar8 = &DAT_ffffff8008787430;
  }
  else {
    puVar8 = (undefined4 *)FUN_ffffff8008371378(param_2);
  }
  FUN_ffffff8008278568(lVar6 + (ulong)(ushort)uVar10,puVar8);
  lVar7 = *param_2;
  if (lVar7 == 0) {
    puVar8 = (undefined4 *)&LAB_ffffff800878b3c8;
  }
  else {
    puVar8 = *(undefined4 **)(lVar7 + 0x50);
    if ((puVar8 == (undefined4 *)0x0) &&
       (puVar8 = *(undefined4 **)(lVar7 + 0x10), puVar8 == (undefined4 *)0x0)) {
      puVar8 = &DAT_ffffff8008787430;
    }
  }
  FUN_ffffff8008278568(lVar6 + (ulong)*(ushort *)(lVar6 + 0x10),puVar8);
  if (param_3 == (char *)0x0) {
    param_3 = s_none_ffffff8008791998;
  }
  FUN_ffffff8008278568(lVar6 + (ulong)*(ushort *)(lVar6 + 0x14),param_3);
  *(undefined4 *)(lVar6 + 0x18) = param_4;
  FUN_ffffff80080df710(auStack_30);
  return;
}

