// 功能：功能未能确认；可见计算前导零位数、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008123cd8
// address: 0xffffff8008123cd8
// body: available
// range: 0xffffff8008123cd8-0xffffff8008123d5b inclusive
// range: 0xffffff8008123d60-0xffffff8008123e93 inclusive
// range: 0xffffff8008123e98-0xffffff8008123ebf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008123cd8(long param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  
  iVar11 = 0;
  FUN_ffffff8008014090();
  uVar7 = *(uint *)(param_1 + 0x10);
  if ((3 < uVar7) && (3 < *(uint *)(param_1 + 0x14))) {
    if (uVar7 == DAT_ffffff80089be86c) {
      iVar11 = DAT_ffffff80089be870 + -1;
    }
    else {
      iVar11 = 0x1d - (int)LZCOUNT(uVar7);
      if (iVar11 < 1) {
        iVar11 = 1;
      }
    }
  }
  uVar7 = *(uint *)(param_1 + 0x20);
  uVar8 = param_2 | 1;
  if (uVar7 == 0) {
LAB_ffffff8008123ebc:
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008123ec0);
    (*pcVar4)();
  }
  lVar10 = *(long *)(param_1 + 0x28);
  uVar5 = 0;
  do {
    uVar2 = uVar7 + uVar5 >> 1;
    uVar9 = (ulong)uVar2;
    uVar1 = *(uint *)(lVar10 + uVar9 * 4);
    if ((int)uVar1 < (int)uVar8) {
      uVar5 = uVar2 + 1;
    }
    else {
      if ((int)uVar1 <= (int)uVar8) goto LAB_ffffff8008123d64;
      uVar7 = uVar2;
    }
  } while (uVar5 != uVar7);
  uVar9 = (ulong)uVar5;
LAB_ffffff8008123d64:
  uVar7 = (uint)uVar9;
  if (uVar8 != uVar1) goto LAB_ffffff8008123ebc;
  if (uVar7 < *(uint *)(param_1 + 0x48)) {
    *(uint *)(param_1 + 0x48) = uVar7;
  }
  lVar12 = uVar9 * 4;
  *(uint *)(lVar10 + uVar9 * 4) = param_2 & 0xfffffffe;
  lVar10 = lVar10 + lVar12;
  *(uint *)(param_1 + 0x10) =
       *(int *)(param_1 + 0x10) + ((*(uint *)(lVar10 + 4) & 0xfffffffe) - (param_2 & 0xfffffffe));
  uVar6 = FUN_ffffff8008123b18(param_1,uVar9);
  *param_3 = uVar6;
  uVar8 = *(uint *)(lVar10 + 4) & 1 ^ 1;
  if (uVar7 == 0) {
    lVar13 = 0;
    lVar12 = 4;
joined_r0xffffff8008123e38:
    if (uVar8 == 0) goto LAB_ffffff8008123de4;
  }
  else {
    if ((*(uint *)(lVar10 + -4) & 1) != 0) {
      lVar13 = lVar12;
      lVar12 = (ulong)(uVar7 + 1) << 2;
      goto joined_r0xffffff8008123e38;
    }
    uVar7 = uVar7 - 1;
    uVar8 = uVar8 + 1;
    lVar10 = lVar10 + -4;
    lVar13 = (ulong)uVar7 << 2;
  }
  iVar3 = *(int *)(param_1 + 0x20) - uVar8;
  *(int *)(param_1 + 0x20) = iVar3;
  FUN_ffffff8008270480(lVar10 + 4,lVar10 + ((long)(int)uVar8 + 1) * 4,(ulong)(iVar3 - uVar7) << 2);
LAB_ffffff8008123de4:
  iVar3 = (*(int *)(*(long *)(param_1 + 0x28) + lVar12) -
          *(int *)(*(long *)(param_1 + 0x28) + lVar13)) + -1;
  if (iVar3 < *(int *)(param_1 + 0x14)) {
    iVar3 = *(int *)(param_1 + 0x14);
  }
  *(int *)(param_1 + 0x14) = iVar3;
  FUN_ffffff8008123bd8(param_1,iVar11);
  return;
}

