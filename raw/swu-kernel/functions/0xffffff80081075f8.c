// 功能：功能未能确认；检查 param_1[1] 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80081075f8
// address: 0xffffff80081075f8
// body: available
// range: 0xffffff80081075f8-0xffffff8008107767 inclusive
// range: 0xffffff8008107808-0xffffff8008107883 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80081075f8(ulong *param_1,char param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  
  FUN_ffffff8008014090();
  uVar13 = *param_1;
  uVar11 = (long)(param_1 + (DAT_ffffff80087f04b0 >> 0xc) * 8 + 0x820000000) >> 6;
  if ((param_1[1] & 3) != 0) {
    param_1[1] = 0;
  }
  *param_1 = uVar13 & 0xffffffffff800000;
  lVar7 = *(long *)((uVar11 >> 0x1a) * 8 + -0x7ff754d200);
  if (lVar7 != 0) {
    lVar7 = lVar7 + (uVar11 >> 0x12 & 0xff) * 0x10;
  }
  uVar13 = uVar13 >> 0x3e;
  uVar6 = (uint)(uVar11 >> 10);
  uVar10 = *(ulong *)(*(long *)(lVar7 + 8) + (ulong)((uVar6 & 0xff) >> 4) * 8) >>
           ((ulong)((uVar6 & 0xf) * -4 + 0x3d) & 0x3f) & 7;
  param_1[2] = uVar10;
  lVar8 = (long)(int)uVar10;
  uVar3 = daif;
  uVar4 = daif;
  daif = uVar4 | 0x80;
  lVar7 = tpidr_el1;
  *(long *)(&DAT_ffffff8008981058 + lVar7) = *(long *)(&DAT_ffffff8008981058 + lVar7) + 1;
  if ((uVar10 < 3) || (lVar8 = 1, uVar10 != 5)) {
    lVar5 = tpidr_el1;
    lVar12 = (&DAT_ffffff8008a856c0)[uVar13 * 0xd0];
    lVar7 = lVar12 + lVar5;
    if (param_2 == '\0') {
      lVar8 = (lVar8 + 1) * 0x10;
      uVar11 = *(ulong *)(lVar7 + lVar8);
      *(ulong **)(uVar11 + 8) = param_1 + 4;
      param_1[4] = uVar11;
      param_1[5] = lVar7 + lVar8;
      *(ulong **)(lVar7 + lVar8) = param_1 + 4;
      iVar1 = *(int *)(lVar12 + lVar5) + 1;
      *(int *)(lVar12 + lVar5) = iVar1;
      if (*(int *)(lVar7 + 4) <= iVar1) goto LAB_ffffff8008107840;
    }
    else {
      lVar2 = lVar7 + lVar8 * 0x10;
      plVar9 = *(long **)(lVar2 + 0x18);
      *(ulong **)(lVar2 + 0x18) = param_1 + 4;
      param_1[4] = lVar7 + (lVar8 + 1) * 0x10;
      param_1[5] = (ulong)plVar9;
      *plVar9 = (long)(param_1 + 4);
      iVar1 = *(int *)(lVar12 + lVar5) + 1;
      *(int *)(lVar12 + lVar5) = iVar1;
      if (*(int *)(lVar7 + 4) <= iVar1) {
LAB_ffffff8008107840:
        iVar1 = *(int *)(lVar7 + 8);
        FUN_ffffff8008106118(&DAT_ffffff8008a85680 + uVar13 * 0x680,iVar1);
        *(int *)(lVar12 + lVar5) = *(int *)(lVar12 + lVar5) - iVar1;
        daif = uVar3;
        return;
      }
    }
  }
  else {
    FUN_ffffff80081053d0(&DAT_ffffff8008a85680 + uVar13 * 0x680,param_1,uVar11,0);
  }
  daif = uVar3;
  return;
}

