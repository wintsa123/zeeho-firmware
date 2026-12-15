// 功能：功能未能确认；函数体调用了 FUN_ffffff80081782d0、FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff8008145e78
// address: 0xffffff8008145e78
// body: available
// range: 0xffffff8008145e78-0xffffff8008145fcb inclusive
// range: 0xffffff8008145fd0-0xffffff8008146073 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008145e78(long param_1,long param_2,long *param_3)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong local_30;
  ulong local_28;
  int local_18;
  
  local_30 = 0;
  local_28 = 0xffffffffffffffff;
  local_18 = 0;
  FUN_ffffff8008014090();
  uVar13 = 0;
  lVar12 = **(long **)(param_2 + 0xf0);
  uVar3 = *(uint *)(lVar12 + 0x88);
  lVar15 = *(long *)(lVar12 + 0x48);
  uVar14 = 0x1000L >> ((ulong)uVar3 & 0x3f);
  uVar4 = (uint)uVar14;
  uVar6 = 0;
joined_r0xffffff8008145f04:
  do {
    uVar5 = (uVar14 & 0xffffffff) + uVar6;
    if (((ulong)(lVar15 >> ((ulong)uVar3 & 0x3f)) < uVar5) || (*(uint *)(param_1 + 100) <= uVar13))
    {
      *param_3 = (local_30 + 1) - local_28;
      if (uVar13 == 0) {
        iVar7 = 0;
        iVar8 = 1;
      }
      else {
        iVar8 = (int)uVar13;
        iVar7 = iVar8 + -1;
      }
      *(int *)(param_1 + 100) = iVar8;
      *(int *)(param_1 + 0x84) = iVar7;
      *(int *)(param_1 + 0x88) = iVar7;
      return local_18;
    }
    uVar9 = FUN_ffffff80081782d0(lVar12,uVar6);
    if (uVar9 == 0) {
LAB_ffffff800814605c:
      FUN_ffffff80080fcfec(&DAT_ffffff8008796518);
      return -0x16;
    }
    if ((uVar4 - 1 & uVar9) == 0) {
      if (1 < uVar4) {
        uVar1 = uVar6 + 1;
        uVar2 = (ulong)(uVar4 - 2) + 2 + uVar6;
        lVar11 = uVar9 - uVar6;
        uVar16 = uVar1;
        do {
          lVar10 = FUN_ffffff80081782d0(lVar12,uVar16);
          if (lVar10 == 0) goto LAB_ffffff800814605c;
          uVar6 = uVar1;
          if (lVar10 != lVar11 + uVar16) goto joined_r0xffffff8008145f04;
          uVar16 = uVar16 + 1;
        } while (uVar16 != uVar2);
      }
      uVar9 = uVar9 >> ((ulong)(0xc - uVar3) & 0x3f);
      if (uVar13 != 0) {
        if (uVar9 < local_28) {
          local_28 = uVar9;
        }
        if (local_30 < uVar9) {
          local_30 = uVar9;
        }
      }
      iVar7 = FUN_ffffff8008149ca0(param_1,uVar13,1);
      if (iVar7 < 0) {
        return iVar7;
      }
      uVar13 = uVar13 + 1;
      local_18 = local_18 + iVar7;
      uVar6 = uVar5;
    }
    else {
      uVar6 = uVar6 + 1;
    }
  } while( true );
}

