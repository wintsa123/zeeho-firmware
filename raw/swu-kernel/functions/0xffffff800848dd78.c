// 功能：功能未能确认；可见使用内存屏障、检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800848dd78
// address: 0xffffff800848dd78
// body: available
// range: 0xffffff800848dd78-0xffffff800848de1b inclusive
// range: 0xffffff800848de20-0xffffff800848df2b inclusive
// range: 0xffffff800848df30-0xffffff800848dfef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800848dd78(long param_1,ulong param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  ulong *puVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long local_40;
  ulong local_38;
  undefined4 local_28 [2];
  ulong *local_20;
  code *pcStack_18;
  
  local_40 = 0;
  FUN_ffffff8008014090();
  lVar13 = *(long *)(param_1 + 200);
  lVar12 = 0;
  lVar11 = lVar13 + 0x90;
  lVar1 = lVar13 + 0x48;
  lVar3 = 8;
  if (*(int *)(lVar13 + 8) != 0) {
    lVar3 = 0x20;
  }
  FUN_ffffff8008681820(lVar11);
  FUN_ffffff8008683ba8(lVar1);
  local_38 = param_2;
  if (param_3 < lVar3) {
    FUN_ffffff8008684060(lVar1);
    FUN_ffffff8008681908(lVar11);
    lVar11 = 0;
  }
  else {
    do {
      iVar9 = *(int *)(lVar13 + 0x28);
      if (iVar9 == 0) {
        if ((*(uint *)(param_1 + 0x40) & 0x800) != 0 || 0 < lVar12) {
LAB_ffffff800848df30:
          iVar9 = -0xb;
          goto LAB_ffffff800848de90;
        }
        puVar7 = (ulong *)sp_el0;
        while( true ) {
          puVar7[3] = 1;
          DataMemoryBarrier(2,3);
          local_28[0] = 0;
          pcStack_18 = FUN_ffffff8008050418;
          local_20 = puVar7;
          FUN_ffffff800806d920(lVar13 + 0x70,local_28);
          FUN_ffffff8008684060(lVar1);
          FUN_ffffff8008681908(lVar11);
          FUN_ffffff800867fc20();
          FUN_ffffff8008681820(lVar11);
          FUN_ffffff8008683ba8(lVar1);
          FUN_ffffff800806da00(lVar13 + 0x70,local_28);
          if (*(char *)(lVar13 + 0x30) != '\0') {
            iVar9 = -0x13;
            goto LAB_ffffff800848de90;
          }
          if ((*puVar7 & 1) != 0) {
            iVar9 = -0x200;
            goto LAB_ffffff800848de90;
          }
          iVar9 = *(int *)(lVar13 + 0x28);
          if (iVar9 != 0) break;
          if ((*(uint *)(param_1 + 0x40) >> 0xb & 1) != 0) goto LAB_ffffff800848df30;
        }
      }
      uVar5 = *(uint *)(lVar13 + 0x20);
      iVar6 = *(int *)(lVar13 + 0x2c);
      *(int *)(lVar13 + 0x28) = iVar9 + -1;
      iVar9 = 0;
      if (iVar6 != 0) {
        iVar9 = (int)(uVar5 + 1) / iVar6;
      }
      *(uint *)(lVar13 + 0x20) = (uVar5 + 1) - iVar9 * iVar6;
      FUN_ffffff8008684060(lVar1);
      if (*(int *)(lVar13 + 8) != 0) {
        lVar10 = sp_el0;
        bVar8 = 0xffffffffffffffdf < local_38;
        uVar2 = local_38 + 0x20;
        uVar4 = 0;
        if (!bVar8 || uVar2 == 0) {
          uVar4 = *(ulong *)(lVar10 + 8);
        }
        if (bVar8) {
          uVar2 = 0xffffffffffffffff;
        }
        if (!CARRY8(uVar2,~uVar4) && !CARRY8(uVar2 + ~uVar4,(ulong)bVar8) || uVar2 == uVar4 + !bVar8
           ) {
          lVar10 = FUN_ffffff800826fd00
                             (local_38,*(long *)(lVar13 + 0x40) +
                                       (-(ulong)(uVar5 >> 0x1f) & 0xffffffe000000000 |
                                       (ulong)uVar5 << 5),0x20);
          goto joined_r0xffffff800848dfd0;
        }
LAB_ffffff800848df1c:
        iVar9 = -0xe;
        FUN_ffffff8008683ba8(lVar1);
        goto LAB_ffffff800848de90;
      }
      lVar10 = sp_el0;
      bVar8 = 0xfffffffffffffff7 < local_38;
      uVar2 = local_38 + 8;
      uVar4 = 0;
      if (!bVar8 || uVar2 == 0) {
        uVar4 = *(ulong *)(lVar10 + 8);
      }
      if (bVar8) {
        uVar2 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar2,~uVar4) || CARRY8(uVar2 + ~uVar4,(ulong)bVar8)) && uVar2 != uVar4 + !bVar8)
      goto LAB_ffffff800848df1c;
      lVar10 = FUN_ffffff800826fd00(local_38,*(long *)(lVar13 + 0x38) + (long)(int)uVar5 * 8,8);
joined_r0xffffff800848dfd0:
      if (lVar10 != 0) goto LAB_ffffff800848df1c;
      lVar12 = lVar12 + lVar3;
      local_40 = local_40 - lVar3;
      local_38 = local_38 + lVar3;
      FUN_ffffff8008683ba8(lVar1);
    } while (lVar3 <= param_3 + local_40);
    iVar9 = 0;
LAB_ffffff800848de90:
    FUN_ffffff8008684060(lVar1);
    FUN_ffffff8008681908(lVar11);
    lVar11 = (long)iVar9;
    if (0 < lVar12) {
      lVar11 = lVar12;
    }
  }
  return lVar11;
}

