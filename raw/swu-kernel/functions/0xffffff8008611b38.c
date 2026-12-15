// 功能：功能未能确认；可见将 7 写入 uVar9 偏移 0x90 处的操作。
// rea decompile_all
// name: FUN_ffffff8008611b38
// address: 0xffffff8008611b38
// body: available
// range: 0xffffff8008611b38-0xffffff8008611cdb inclusive
// range: 0xffffff8008611ce0-0xffffff8008611d03 inclusive
// range: 0xffffff8008611d08-0xffffff8008611d47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008611b38(long param_1,byte *param_2)

{
  long lVar1;
  short sVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  undefined2 uVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  short *psVar10;
  uint *puVar11;
  undefined2 *puVar12;
  short sVar13;
  
  FUN_ffffff8008014090();
  if (((*param_2 & 1) != 0) &&
     (*(char *)(param_1 + 0xbb) == '\0' || *(char *)(param_1 + 0xbb) == '\t')) {
    lVar1 = param_1 + 0xa8;
    iVar7 = FUN_ffffff800826f4f0(7,lVar1);
    if (iVar7 == 0) {
      bVar3 = *param_2;
    }
    else {
      bVar3 = *param_2;
      if ((bVar3 >> 1 & 1) == 0) {
        bVar3 = bVar3 | 4;
        *param_2 = bVar3;
      }
    }
    bVar4 = bVar3 & 0xc0;
    if ((bVar3 & 0xc0) == 0) {
      FUN_ffffff800826f450(8,lVar1);
      bVar4 = *param_2 & 0xc0;
    }
    else if (bVar4 == 0x80) {
      FUN_ffffff800826f480(8,lVar1);
      bVar4 = *param_2 & 0xc0;
    }
    if (bVar4 != 0xc0) {
      *(undefined2 *)(param_1 + 200) = *(undefined2 *)(param_2 + 2);
      cVar5 = FUN_ffffff800803d568(param_1 + 0x230);
      if (cVar5 != '\0') {
        FUN_ffffff8008610568(param_1);
      }
    }
    if (((uint)*(undefined8 *)(param_1 + 0xb0) >> 4 & 1) == 0) {
      uVar8 = FUN_ffffff800860fbf0(param_2);
      uVar8 = uVar8 & 0xffff;
    }
    else {
      uVar8 = FUN_ffffff800860fb78(param_2);
    }
    sVar13 = 6;
    if ((*(ulong *)(param_1 + 0xb0) & 0x10) != 0) {
      sVar13 = 8;
    }
    sVar2 = sVar13 + 2;
    if (*(char *)(param_1 + 0x86) != '\x01') {
      sVar2 = sVar13;
    }
    uVar9 = FUN_ffffff80084cc840(sVar2 + 8,0x24000c0,0,0xffffffff);
    if (uVar9 != 0) {
      *(int *)(uVar9 + 0xb8) = *(int *)(uVar9 + 0xb8) + 8;
      *(long *)(uVar9 + 200) = *(long *)(uVar9 + 200) + 8;
      psVar10 = (short *)FUN_ffffff80084cdec8(uVar9,4);
      *psVar10 = sVar2 + -4;
      psVar10[1] = *(short *)(param_1 + 0x34);
      if (((uint)*(undefined8 *)(param_1 + 0xb0) >> 4 & 1) == 0) {
        puVar12 = (undefined2 *)FUN_ffffff80084cdec8(uVar9,2);
        *puVar12 = (short)uVar8;
      }
      else {
        puVar11 = (uint *)FUN_ffffff80084cdec8(uVar9,4);
        *puVar11 = uVar8;
      }
      if (*(char *)(param_1 + 0x86) == '\x01') {
        uVar6 = FUN_ffffff800828b560(0,*(undefined8 *)(uVar9 + 200),*(undefined4 *)(uVar9 + 0x78));
        puVar12 = (undefined2 *)FUN_ffffff80084cdec8(uVar9,2);
        *puVar12 = uVar6;
      }
      *(undefined4 *)(uVar9 + 0x90) = 7;
      if (uVar9 < 0xfffffffffffff001) {
        FUN_ffffff80086118c0(param_1,uVar9);
        return;
      }
    }
  }
  return;
}

