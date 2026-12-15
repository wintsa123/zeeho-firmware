// 功能：功能未能确认；函数体调用了 FUN_ffffff800828b688、FUN_ffffff80083e7c88。
// rea decompile_all
// name: FUN_ffffff80083d6b70
// address: 0xffffff80083d6b70
// body: available
// range: 0xffffff80083d6b70-0xffffff80083d6bbb inclusive
// range: 0xffffff80083d6bc0-0xffffff80083d6dcb inclusive
// range: 0xffffff80083d6dd0-0xffffff80083d6e13 inclusive
// range: 0xffffff80083d6e18-0xffffff80083d6eeb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083d6b70(long param_1,long param_2)

{
  bool bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  undefined8 uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  ushort uVar17;
  int local_4;
  
  FUN_ffffff8008014090();
  iVar14 = *(int *)(param_1 + 0x75c);
  if (0 < iVar14) {
    iVar13 = 0;
    do {
      while( true ) {
        lVar15 = param_2 + (long)iVar13 * 0xac;
        uVar3 = *(uint *)(param_2 + (long)iVar13 * 0xac);
        uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
        uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
        uVar8 = FUN_ffffff800828b688(0xffffffff,lVar15,0xa8);
        uVar12 = (*(uint *)(lVar15 + 0xa8) & 0xff00ff00) >> 8 |
                 (*(uint *)(lVar15 + 0xa8) & 0xff00ff) << 8;
        uVar4 = (*(uint *)(lVar15 + 4) & 0xff00ff00) >> 8 | (*(uint *)(lVar15 + 4) & 0xff00ff) << 8;
        uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
        uVar5 = (*(uint *)(lVar15 + 8) & 0xff00ff00) >> 8 | (*(uint *)(lVar15 + 8) & 0xff00ff) << 8;
        uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
        if (uVar8 != (uVar12 >> 0x10 | uVar12 << 0x10)) {
          FUN_ffffff80083e7c88
                    (param_1,s_bad_CRC_at_record__u____08x__not_ffffff80087c5548,iVar13,uVar8);
          FUN_ffffff80083e8600(lVar15,iVar13);
          return 1;
        }
        if (uVar3 != 0) break;
        iVar7 = FUN_ffffff8008270110(lVar15,0xffffff8008ad1d40,0xac);
        if (iVar7 != 0) {
          uVar11 = 2;
LAB_ffffff80083d6dd4:
          FUN_ffffff80083e7c88
                    (param_1,s_volume_table_check_failed__recor_ffffff80087c55f0,iVar13,uVar11);
          FUN_ffffff80083e8600(lVar15,iVar13);
          return 0xffffffea;
        }
        iVar13 = iVar13 + 1;
        if (iVar14 <= iVar13) goto LAB_ffffff80083d6cd8;
      }
      bVar1 = ((int)uVar3 >= 0 && (int)uVar4 < 0) != (int)uVar3 < 0;
      if ((!bVar1 && (int)uVar5 < 0) != bVar1) {
        uVar11 = 3;
        goto LAB_ffffff80083d6dd4;
      }
      iVar14 = *(int *)(param_1 + 0x1240);
      if (uVar4 == 0 || iVar14 < (int)uVar4) {
        uVar11 = 4;
        goto LAB_ffffff80083d6dd4;
      }
      if ((*(int *)(param_1 + 0x1234) - 1U & uVar4) != 0 && uVar4 != 1) {
        uVar11 = 5;
        goto LAB_ffffff80083d6dd4;
      }
      iVar7 = 0;
      if (uVar4 != 0) {
        iVar7 = iVar14 / (int)uVar4;
      }
      if (uVar5 != iVar14 - iVar7 * uVar4) {
        FUN_ffffff80083e7c88(param_1,s_bad_data_pad__has_to_be__d_ffffff80087c5570);
        uVar11 = 6;
        goto LAB_ffffff80083d6dd4;
      }
      if (1 < *(byte *)(lVar15 + 0xc) - 1) {
        uVar11 = 7;
        goto LAB_ffffff80083d6dd4;
      }
      if (1 < *(byte *)(lVar15 + 0xd)) {
        uVar11 = 8;
        goto LAB_ffffff80083d6dd4;
      }
      if (*(int *)(param_1 + 0x1224) < (int)uVar3) {
        FUN_ffffff80083e7c88(param_1,s_too_large_reserved_pebs__d__good_ffffff80087c5590,uVar3);
        uVar11 = 9;
        goto LAB_ffffff80083d6dd4;
      }
      uVar12 = (uint)(byte)(*(ushort *)(lVar15 + 0xe) >> 8);
      uVar3 = (uint)*(ushort *)(lVar15 + 0xe) << 8;
      if (0x7f < (uVar12 | uVar3 & 0xffff)) {
        uVar11 = 10;
        goto LAB_ffffff80083d6dd4;
      }
      if (*(char *)(lVar15 + 0x10) == '\0') {
        uVar11 = 0xb;
        goto LAB_ffffff80083d6dd4;
      }
      uVar12 = uVar12 | uVar3 & 0xffff;
      uVar10 = FUN_ffffff8008270c30(lVar15 + 0x10,uVar12 + 1);
      if (uVar10 != (ushort)uVar12) {
        uVar11 = 0xc;
        goto LAB_ffffff80083d6dd4;
      }
      iVar14 = *(int *)(param_1 + 0x75c);
      iVar13 = iVar13 + 1;
    } while (iVar13 < iVar14);
  }
LAB_ffffff80083d6cd8:
  lVar15 = param_2 + 0x10;
  local_4 = 0;
  do {
    if (iVar14 + -1 <= local_4) {
      return 0;
    }
    iVar13 = local_4 + 1;
    if (iVar13 < iVar14) {
      uVar6 = *(ushort *)(lVar15 + -2) >> 8;
      uVar2 = *(ushort *)(lVar15 + -2) << 8;
      uVar17 = uVar6 | uVar2;
      iVar7 = iVar13;
      do {
        lVar16 = param_2 + (long)iVar7 * 0xac;
        if ((uVar17 != 0 &&
             (ushort)(uVar6 | uVar2) ==
             (ushort)(*(ushort *)(lVar16 + 0xe) >> 8 | *(ushort *)(lVar16 + 0xe) << 8)) &&
           (iVar9 = FUN_ffffff8008270a20(lVar15,lVar16 + 0x10,uVar17), iVar9 == 0)) {
          FUN_ffffff80083e7c88
                    (param_1,s_volumes__d_and__d_have_the_same_n_ffffff80087c55c0,local_4,iVar7,
                     lVar15);
          FUN_ffffff80083e8600(lVar15 + -0x10,local_4);
          FUN_ffffff80083e8600(lVar16,iVar7);
          return 0xffffffea;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar14);
    }
    lVar15 = lVar15 + 0xac;
    local_4 = iVar13;
  } while( true );
}

