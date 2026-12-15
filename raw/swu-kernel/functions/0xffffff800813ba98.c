// 功能：功能未能确认；函数体调用了 FUN_ffffff8008138de8、FUN_ffffff800813b668。
// rea decompile_all
// name: FUN_ffffff800813ba98
// address: 0xffffff800813ba98
// body: available
// range: 0xffffff800813ba98-0xffffff800813bb13 inclusive
// range: 0xffffff800813bb18-0xffffff800813bca7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800813ba98
                (ulong *param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5,
                undefined1 *param_6)

{
  bool bVar1;
  int iVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  code *pcVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong *local_18 [2];
  undefined1 local_1;
  
  local_18[0] = param_1;
  FUN_ffffff8008014090();
  uVar7 = local_18[0][8];
  if (DAT_ffffff80089be858 + -3 <= *(int *)(uVar7 + 0x60)) {
    return 0xfffffffffffffff4;
  }
  uVar8 = local_18[0][10];
  puVar3 = (ulong *)FUN_ffffff8008138de8
                              (local_18,param_5,param_4,
                               local_18[0][0x13] + (param_2 - *local_18[0] >> 0xc),&local_1);
  if (puVar3 == (ulong *)0x0) {
    return 0xfffffffffffffff4;
  }
  uVar4 = FUN_ffffff800813b668(local_18[0],param_2,puVar3,param_5,param_3,local_1);
  if (uVar4 < param_3) {
    uVar5 = 0xfffffffffffffff4;
  }
  else {
    uVar5 = param_5;
    if ((local_18[0][0x12] == 0) ||
       (pcVar6 = *(code **)(local_18[0][0x12] + 0x18), pcVar6 == (code *)0x0))
    goto LAB_ffffff800813bb94;
    iVar2 = (*pcVar6)(puVar3);
    if (iVar2 == 0) {
      goto LAB_ffffff800813bb94;
    }
    uVar5 = (ulong)iVar2;
  }
  FUN_ffffff800813b668(puVar3,param_5,local_18[0],param_2,uVar4,1);
  param_2 = param_5;
  param_3 = param_4;
  local_18[0] = puVar3;
LAB_ffffff800813bb94:
  uVar4 = local_18[0][10];
  if (((uint)uVar8 >> 0x14 & 1) == 0) {
    bVar1 = false;
    uVar9 = 0;
  }
  else {
    uVar4 = uVar4 & 0xffffffffffefffff;
    local_18[0][10] = uVar4;
    bVar1 = false;
    uVar9 = (local_18[0][1] - *local_18[0]) - param_3;
    if (*local_18[0] < param_2) {
      bVar1 = param_2 + param_3 < local_18[0][1];
    }
  }
  uVar10 = *(undefined8 *)(uVar7 + 0xa8);
  FUN_ffffff800813a580(uVar7,uVar4,param_4 >> 0xc);
  iVar2 = FUN_ffffff8008137998(uVar7,param_2,param_3);
  if (iVar2 < 0) {
    FUN_ffffff80082960c0(0xffffff8008ab1180,-(uVar9 >> 0xc),DAT_ffffff80089e0568);
    *(undefined8 *)(uVar7 + 0xa8) = uVar10;
  }
  else {
    *(undefined8 *)(uVar7 + 0xa8) = uVar10;
    if ((uVar9 != 0) && (local_18[0][10] = local_18[0][10] | 0x100000, bVar1)) {
      *(ulong *)(local_18[0][2] + 0x50) = *(ulong *)(local_18[0][2] + 0x50) | 0x100000;
    }
  }
  if (((uint)uVar8 >> 0xd & 1) == 0) {
    return uVar5;
  }
  *(ulong *)(uVar7 + 0xb8) = *(long *)(uVar7 + 0xb8) + (param_4 >> 0xc);
  *param_6 = 1;
  return uVar5;
}

