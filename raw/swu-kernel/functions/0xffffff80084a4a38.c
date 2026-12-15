// 功能：功能未能确认；检查 uVar4 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80084a4a38
// address: 0xffffff80084a4a38
// body: available
// range: 0xffffff80084a4a38-0xffffff80084a4a83 inclusive
// range: 0xffffff80084a4a88-0xffffff80084a4c5b inclusive
// range: 0xffffff80084a4c60-0xffffff80084a4c87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80084a4a38(long param_1,long param_2,long param_3,long param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_1 + 8);
  iVar10 = 0;
  uVar7 = *(uint *)(lVar9 + 0xb0);
  do {
    if ((uVar7 >> ((ulong)(0x3f - iVar10) & 0x3f) & 1) != 0) {
      uVar4 = 0x40 - iVar10;
      if ((uVar4 & 7) != 0) goto LAB_ffffff80084a4ab4;
      goto LAB_ffffff80084a4abc;
    }
    iVar10 = iVar10 + 1;
  } while (iVar10 != 0x40);
  uVar4 = 0;
LAB_ffffff80084a4ab4:
  uVar4 = uVar4 + 8;
LAB_ffffff80084a4abc:
  uVar5 = 0;
  if (uVar7 != 0) {
    uVar6 = param_3 - 1;
    iVar10 = (int)*(short *)(lVar9 + 0xb4);
    if (iVar10 == 0) {
      iVar10 = 1;
    }
    lVar11 = (long)(((int)uVar4 >> 3) * 2 + *(short *)(lVar9 + 0xb6) * 2 + 3);
    uVar4 = 0;
    lVar12 = 0;
    uVar5 = 0;
    do {
      uVar8 = uVar5;
      if (param_4 <= lVar12) {
        uVar8 = lVar11 + uVar5;
        if (uVar6 <= uVar8) break;
        iVar3 = 0;
        do {
          if ((uVar7 >> ((ulong)(0x3f - iVar3) & 0x3f) & 1) != 0) {
            uVar7 = 0x40 - iVar3;
            if ((uVar7 & 7) != 0) goto LAB_ffffff80084a4c2c;
            iVar1 = ((int)uVar7 >> 3) * 2;
            iVar2 = *(short *)(lVar9 + 0xb6) * 2;
            iVar3 = iVar1 + iVar2;
            goto joined_r0xffffff80084a4c50;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != 0x40);
        uVar7 = 0;
LAB_ffffff80084a4c2c:
        iVar2 = *(short *)(lVar9 + 0xb6) * 2;
        iVar1 = ((int)(uVar7 + 8) >> 3) * 2;
        iVar3 = iVar1 + iVar2;
joined_r0xffffff80084a4c50:
        if (lVar11 == iVar3 + 3) {
          FUN_ffffff800827cc18(param_2 + uVar5,s____x__ffffff80087baa40,iVar1,uVar4);
          lVar9 = param_2 + uVar5 + (long)iVar1 + 2;
          iVar3 = FUN_ffffff80084b5bc0(param_1,uVar4);
          if (iVar3 < 0) {
            FUN_ffffff8008270600(lVar9,0x58,(long)iVar2);
          }
          else {
            FUN_ffffff800827cc18(lVar9,&DAT_ffffff80087baa48,(long)iVar2,iVar3);
          }
          *(undefined1 *)(lVar9 + iVar2) = 10;
          lVar9 = *(long *)(param_1 + 8);
        }
      }
      uVar7 = *(uint *)(lVar9 + 0xb0);
      uVar4 = uVar4 + iVar10;
      lVar12 = lVar11 + lVar12;
      uVar5 = uVar8;
    } while (uVar4 < uVar7);
    if (uVar6 < uVar5) {
      uVar5 = uVar6;
    }
  }
  return uVar5;
}

