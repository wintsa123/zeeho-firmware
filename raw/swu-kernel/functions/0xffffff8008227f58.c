// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008227f58
// address: 0xffffff8008227f58
// body: available
// range: 0xffffff8008227f58-0xffffff8008227feb inclusive
// range: 0xffffff8008227ff0-0xffffff800822806b inclusive
// range: 0xffffff8008228070-0xffffff80082281db inclusive
// range: 0xffffff80082281e0-0xffffff80082286bb inclusive
// range: 0xffffff80082286c0-0xffffff8008228a7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008227f58(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined2 *puVar1;
  uint *puVar2;
  ushort *puVar3;
  undefined2 uVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined2 uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  ulong uVar21;
  int iVar22;
  int iVar23;
  undefined4 *puVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined4 *puVar28;
  ushort *puVar29;
  undefined8 local_58;
  undefined8 local_50;
  ulong local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  uVar6 = param_3 & 0xfffffeff;
  FUN_ffffff8008014090();
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  if (uVar6 == 0x10) {
switchD_ffffff8008228004_caseD_0:
    iVar7 = FUN_ffffff800822f270(param_1,param_2,uVar6,param_4);
    return (long)iVar7;
  }
  puVar28 = (undefined4 *)(ulong)param_4;
  switch(uVar6) {
  case 0:
  case 3:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x13:
    goto switchD_ffffff8008228004_caseD_0;
  case 1:
    break;
  case 2:
  case 0x12:
    uVar9 = FUN_ffffff80080b3400(0x58);
    iVar7 = FUN_ffffff800822f270(param_1,param_2,uVar6,uVar9);
    if (-1 < iVar7) {
      lVar11 = sp_el0;
      bVar5 = 0xffffffffffffffa7 < uVar9;
      uVar21 = uVar9 + 0x58;
      uVar10 = 0;
      if (!bVar5 || uVar21 == 0) {
        uVar10 = *(ulong *)(lVar11 + 8);
      }
      if (bVar5) {
        uVar21 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar21,~uVar10) || CARRY8(uVar21 + ~uVar10,(ulong)bVar5)) &&
          uVar21 != uVar10 + !bVar5) {
        return -0xe;
      }
      lVar12 = FUN_ffffff800826f680(&local_58,uVar9,0x58);
      if (lVar12 != 0) {
        return -0xe;
      }
      uVar4 = (undefined2)(local_48 >> 0x20);
      if ((param_3 & 0x100) == 0) {
        uVar21 = *(ulong *)(lVar11 + 8);
        bVar5 = (undefined4 *)0xffffffffffffffd3 < puVar28;
        puVar20 = puVar28 + 0xb;
        uVar9 = 0;
        if (!bVar5 || puVar20 == (undefined4 *)0x0) {
          uVar9 = uVar21;
        }
        if (bVar5) {
          puVar20 = (undefined4 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar20,~uVar9) || CARRY8((long)puVar20 + ~uVar9,(ulong)bVar5)) &&
            puVar20 != (undefined4 *)(uVar9 + !bVar5)) {
          return -0xe;
        }
        bVar5 = (undefined4 *)0xfffffffffffffffb < puVar28;
        puVar20 = puVar28 + 1;
        uVar9 = 0;
        if (!bVar5 || puVar20 == (undefined4 *)0x0) {
          uVar9 = uVar21;
        }
        if (bVar5) {
          puVar20 = (undefined4 *)0xffffffffffffffff;
        }
        iVar22 = -0xe;
        if (!CARRY8((ulong)puVar20,~uVar9) && !CARRY8((long)puVar20 + ~uVar9,(ulong)bVar5) ||
            puVar20 == (undefined4 *)(uVar9 + !bVar5)) {
          puVar20 = puVar28;
          if (((ulong)puVar28 & (uVar21 ^ 0xffffffffffffffff)) != 0) {
            puVar20 = (undefined4 *)0x0;
          }
          iVar22 = 0;
          *puVar20 = (undefined4)local_58;
        }
        uVar13 = (short)(local_58 >> 0x20);
        if ((local_58 & 0xffff000000000000) != 0) {
          uVar13 = (undefined2)DAT_ffffff80089cda98;
        }
        lVar11 = sp_el0;
        puVar20 = puVar28 + 1;
        bVar5 = (undefined4 *)0xfffffffffffffffd < puVar20;
        uVar9 = (long)puVar28 + 6;
        uVar21 = 0;
        if (!bVar5 || uVar9 == 0) {
          uVar21 = *(ulong *)(lVar11 + 8);
        }
        if (bVar5) {
          uVar9 = 0xffffffffffffffff;
        }
        iVar8 = -0xe;
        if (!CARRY8(uVar9,~uVar21) && !CARRY8(uVar9 + ~uVar21,(ulong)bVar5) ||
            uVar9 == uVar21 + !bVar5) {
          if (((ulong)puVar20 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar20 = (undefined4 *)0x0;
          }
          iVar8 = 0;
          *(undefined2 *)puVar20 = uVar13;
        }
        uVar13 = (short)local_50;
        if ((local_50 & 0xffff0000) != 0) {
          uVar13 = (undefined2)DAT_ffffff80089cda9c;
        }
        lVar11 = sp_el0;
        puVar1 = (undefined2 *)((long)puVar28 + 6);
        bVar5 = (undefined2 *)0xfffffffffffffffd < puVar1;
        puVar20 = puVar28 + 2;
        uVar9 = 0;
        if (!bVar5 || puVar20 == (undefined4 *)0x0) {
          uVar9 = *(ulong *)(lVar11 + 8);
        }
        if (bVar5) {
          puVar20 = (undefined4 *)0xffffffffffffffff;
        }
        iVar25 = -0xe;
        if (!CARRY8((ulong)puVar20,~uVar9) && !CARRY8((long)puVar20 + ~uVar9,(ulong)bVar5) ||
            puVar20 == (undefined4 *)(uVar9 + !bVar5)) {
          if (((ulong)puVar1 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar1 = (undefined2 *)0x0;
          }
          iVar25 = 0;
          *puVar1 = uVar13;
        }
        uVar13 = (short)(local_50 >> 0x20);
        if ((local_50 & 0xffff000000000000) != 0) {
          uVar13 = (undefined2)DAT_ffffff80089cda98;
        }
        lVar11 = sp_el0;
        puVar20 = puVar28 + 2;
        bVar5 = (undefined4 *)0xfffffffffffffffd < puVar20;
        uVar9 = (long)puVar28 + 10;
        uVar21 = 0;
        if (!bVar5 || uVar9 == 0) {
          uVar21 = *(ulong *)(lVar11 + 8);
        }
        if (bVar5) {
          uVar9 = 0xffffffffffffffff;
        }
        iVar15 = -0xe;
        if (!CARRY8(uVar9,~uVar21) && !CARRY8(uVar9 + ~uVar21,(ulong)bVar5) ||
            uVar9 == uVar21 + !bVar5) {
          if (((ulong)puVar20 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar20 = (undefined4 *)0x0;
          }
          iVar15 = 0;
          *(undefined2 *)puVar20 = uVar13;
        }
        uVar13 = (short)local_48;
        if ((local_48 & 0xffff0000) != 0) {
          uVar13 = (undefined2)DAT_ffffff80089cda9c;
        }
        lVar11 = sp_el0;
        puVar1 = (undefined2 *)((long)puVar28 + 10);
        bVar5 = (undefined2 *)0xfffffffffffffffd < puVar1;
        puVar20 = puVar28 + 3;
        uVar9 = 0;
        if (!bVar5 || puVar20 == (undefined4 *)0x0) {
          uVar9 = *(ulong *)(lVar11 + 8);
        }
        if (bVar5) {
          puVar20 = (undefined4 *)0xffffffffffffffff;
        }
        iVar26 = -0xe;
        if (!CARRY8((ulong)puVar20,~uVar9) && !CARRY8((long)puVar20 + ~uVar9,(ulong)bVar5) ||
            puVar20 == (undefined4 *)(uVar9 + !bVar5)) {
          if (((ulong)puVar1 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar1 = (undefined2 *)0x0;
          }
          iVar26 = 0;
          *puVar1 = uVar13;
        }
        lVar11 = sp_el0;
        puVar20 = puVar28 + 3;
        bVar5 = (undefined4 *)0xfffffffffffffffd < puVar20;
        uVar9 = (long)puVar28 + 0xe;
        uVar21 = 0;
        if (!bVar5 || uVar9 == 0) {
          uVar21 = *(ulong *)(lVar11 + 8);
        }
        if (bVar5) {
          uVar9 = 0xffffffffffffffff;
        }
        iVar16 = -0xe;
        if (!CARRY8(uVar9,~uVar21) && !CARRY8(uVar9 + ~uVar21,(ulong)bVar5) ||
            uVar9 == uVar21 + !bVar5) {
          if (((ulong)puVar20 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar20 = (undefined4 *)0x0;
          }
          iVar16 = 0;
          *(undefined2 *)puVar20 = uVar4;
        }
        lVar11 = sp_el0;
        puVar1 = (undefined2 *)((long)puVar28 + 0xe);
        bVar5 = (undefined2 *)0xfffffffffffffffd < puVar1;
        puVar20 = puVar28 + 4;
        uVar9 = 0;
        if (!bVar5 || puVar20 == (undefined4 *)0x0) {
          uVar9 = *(ulong *)(lVar11 + 8);
        }
        if (bVar5) {
          puVar20 = (undefined4 *)0xffffffffffffffff;
        }
        iVar23 = -0xe;
        if (!CARRY8((ulong)puVar20,~uVar9) && !CARRY8((long)puVar20 + ~uVar9,(ulong)bVar5) ||
            puVar20 == (undefined4 *)(uVar9 + !bVar5)) {
          if (((ulong)puVar1 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar1 = (undefined2 *)0x0;
          }
          iVar23 = 0;
          *puVar1 = (undefined2)local_40;
        }
        lVar11 = sp_el0;
        puVar20 = puVar28 + 4;
        bVar5 = (undefined4 *)0xfffffffffffffffb < puVar20;
        puVar24 = puVar28 + 5;
        uVar9 = 0;
        if (!bVar5 || puVar24 == (undefined4 *)0x0) {
          uVar9 = *(ulong *)(lVar11 + 8);
        }
        if (bVar5) {
          puVar24 = (undefined4 *)0xffffffffffffffff;
        }
        iVar17 = -0xe;
        if (!CARRY8((ulong)puVar24,~uVar9) && !CARRY8((long)puVar24 + ~uVar9,(ulong)bVar5) ||
            puVar24 == (undefined4 *)(uVar9 + !bVar5)) {
          if (((ulong)puVar20 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar20 = (undefined4 *)0x0;
          }
          iVar17 = 0;
          *puVar20 = (int)local_28;
        }
        lVar11 = sp_el0;
        puVar20 = puVar28 + 5;
        bVar5 = (undefined4 *)0xfffffffffffffffb < puVar20;
        puVar24 = puVar28 + 6;
        uVar9 = 0;
        if (!bVar5 || puVar24 == (undefined4 *)0x0) {
          uVar9 = *(ulong *)(lVar11 + 8);
        }
        if (bVar5) {
          puVar24 = (undefined4 *)0xffffffffffffffff;
        }
        iVar27 = -0xe;
        if (!CARRY8((ulong)puVar24,~uVar9) && !CARRY8((long)puVar24 + ~uVar9,(ulong)bVar5) ||
            puVar24 == (undefined4 *)(uVar9 + !bVar5)) {
          if (((ulong)puVar20 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar20 = (undefined4 *)0x0;
          }
          iVar27 = 0;
          *puVar20 = (int)local_20;
        }
        lVar11 = sp_el0;
        puVar20 = puVar28 + 10;
        bVar5 = (undefined4 *)0xfffffffffffffffd < puVar20;
        uVar9 = (long)puVar28 + 0x2a;
        uVar21 = 0;
        if (!bVar5 || uVar9 == 0) {
          uVar21 = *(ulong *)(lVar11 + 8);
        }
        if (bVar5) {
          uVar9 = 0xffffffffffffffff;
        }
        iVar18 = -0xe;
        if (!CARRY8(uVar9,~uVar21) && !CARRY8(uVar9 + ~uVar21,(ulong)bVar5) ||
            uVar9 == uVar21 + !bVar5) {
          if (((ulong)puVar20 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar20 = (undefined4 *)0x0;
          }
          iVar18 = 0;
          *(short *)puVar20 = (short)local_18;
        }
        if ((iVar27 != 0 || iVar18 != 0) ||
            ((iVar23 != 0 || iVar17 != 0) ||
            ((iVar26 != 0 || iVar16 != 0) ||
            ((iVar25 != 0 || iVar15 != 0) || (iVar22 != 0 || iVar8 != 0))))) {
          return -0xe;
        }
      }
      else {
        uVar21 = *(ulong *)(lVar11 + 8);
        bVar5 = (undefined4 *)0xffffffffffffffbf < puVar28;
        puVar20 = puVar28 + 0x10;
        uVar9 = 0;
        if (!bVar5 || puVar20 == (undefined4 *)0x0) {
          uVar9 = uVar21;
        }
        if (bVar5) {
          puVar20 = (undefined4 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar20,~uVar9) || CARRY8((long)puVar20 + ~uVar9,(ulong)bVar5)) &&
            puVar20 != (undefined4 *)(uVar9 + !bVar5)) {
          return -0xe;
        }
        bVar5 = (undefined4 *)0xfffffffffffffffb < puVar28;
        puVar20 = puVar28 + 1;
        uVar9 = 0;
        if (!bVar5 || puVar20 == (undefined4 *)0x0) {
          uVar9 = uVar21;
        }
        if (bVar5) {
          puVar20 = (undefined4 *)0xffffffffffffffff;
        }
        iVar22 = -0xe;
        if (!CARRY8((ulong)puVar20,~uVar9) && !CARRY8((long)puVar20 + ~uVar9,(ulong)bVar5) ||
            puVar20 == (undefined4 *)(uVar9 + !bVar5)) {
          puVar20 = puVar28;
          if (((ulong)puVar28 & (uVar21 ^ 0xffffffffffffffff)) != 0) {
            puVar20 = (undefined4 *)0x0;
          }
          iVar22 = 0;
          *puVar20 = (undefined4)local_58;
        }
        lVar11 = sp_el0;
        puVar20 = puVar28 + 1;
        bVar5 = (undefined4 *)0xfffffffffffffffb < puVar20;
        puVar24 = puVar28 + 2;
        uVar9 = 0;
        if (!bVar5 || puVar24 == (undefined4 *)0x0) {
          uVar9 = *(ulong *)(lVar11 + 8);
        }
        if (bVar5) {
          puVar24 = (undefined4 *)0xffffffffffffffff;
        }
        iVar8 = -0xe;
        if (!CARRY8((ulong)puVar24,~uVar9) && !CARRY8((long)puVar24 + ~uVar9,(ulong)bVar5) ||
            puVar24 == (undefined4 *)(uVar9 + !bVar5)) {
          if (((ulong)puVar20 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar20 = (undefined4 *)0x0;
          }
          iVar8 = 0;
          *puVar20 = local_58._4_4_;
        }
        lVar11 = sp_el0;
        puVar20 = puVar28 + 2;
        bVar5 = (undefined4 *)0xfffffffffffffffb < puVar20;
        puVar24 = puVar28 + 3;
        uVar9 = 0;
        if (!bVar5 || puVar24 == (undefined4 *)0x0) {
          uVar9 = *(ulong *)(lVar11 + 8);
        }
        if (bVar5) {
          puVar24 = (undefined4 *)0xffffffffffffffff;
        }
        iVar25 = -0xe;
        if (!CARRY8((ulong)puVar24,~uVar9) && !CARRY8((long)puVar24 + ~uVar9,(ulong)bVar5) ||
            puVar24 == (undefined4 *)(uVar9 + !bVar5)) {
          if (((ulong)puVar20 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar20 = (undefined4 *)0x0;
          }
          iVar25 = 0;
          *puVar20 = (undefined4)local_50;
        }
        lVar11 = sp_el0;
        puVar20 = puVar28 + 3;
        bVar5 = (undefined4 *)0xfffffffffffffffb < puVar20;
        puVar24 = puVar28 + 4;
        uVar9 = 0;
        if (!bVar5 || puVar24 == (undefined4 *)0x0) {
          uVar9 = *(ulong *)(lVar11 + 8);
        }
        if (bVar5) {
          puVar24 = (undefined4 *)0xffffffffffffffff;
        }
        iVar15 = -0xe;
        if (!CARRY8((ulong)puVar24,~uVar9) && !CARRY8((long)puVar24 + ~uVar9,(ulong)bVar5) ||
            puVar24 == (undefined4 *)(uVar9 + !bVar5)) {
          if (((ulong)puVar20 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar20 = (undefined4 *)0x0;
          }
          iVar15 = 0;
          *puVar20 = local_50._4_4_;
        }
        lVar11 = sp_el0;
        puVar20 = puVar28 + 4;
        bVar5 = (undefined4 *)0xfffffffffffffffb < puVar20;
        puVar24 = puVar28 + 5;
        uVar9 = 0;
        if (!bVar5 || puVar24 == (undefined4 *)0x0) {
          uVar9 = *(ulong *)(lVar11 + 8);
        }
        if (bVar5) {
          puVar24 = (undefined4 *)0xffffffffffffffff;
        }
        iVar26 = -0xe;
        if (!CARRY8((ulong)puVar24,~uVar9) && !CARRY8((long)puVar24 + ~uVar9,(ulong)bVar5) ||
            puVar24 == (undefined4 *)(uVar9 + !bVar5)) {
          if (((ulong)puVar20 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar20 = (undefined4 *)0x0;
          }
          iVar26 = 0;
          *puVar20 = (undefined4)local_48;
        }
        lVar11 = sp_el0;
        puVar20 = puVar28 + 5;
        bVar5 = (undefined4 *)0xfffffffffffffffd < puVar20;
        uVar9 = (long)puVar28 + 0x16;
        uVar21 = 0;
        if (!bVar5 || uVar9 == 0) {
          uVar21 = *(ulong *)(lVar11 + 8);
        }
        if (bVar5) {
          uVar9 = 0xffffffffffffffff;
        }
        iVar16 = -0xe;
        if (!CARRY8(uVar9,~uVar21) && !CARRY8(uVar9 + ~uVar21,(ulong)bVar5) ||
            uVar9 == uVar21 + !bVar5) {
          if (((ulong)puVar20 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar20 = (undefined4 *)0x0;
          }
          iVar16 = 0;
          *(undefined2 *)puVar20 = uVar4;
        }
        lVar11 = sp_el0;
        puVar20 = puVar28 + 6;
        bVar5 = (undefined4 *)0xfffffffffffffffd < puVar20;
        uVar9 = (long)puVar28 + 0x1a;
        uVar21 = 0;
        if (!bVar5 || uVar9 == 0) {
          uVar21 = *(ulong *)(lVar11 + 8);
        }
        if (bVar5) {
          uVar9 = 0xffffffffffffffff;
        }
        iVar23 = -0xe;
        if (!CARRY8(uVar9,~uVar21) && !CARRY8(uVar9 + ~uVar21,(ulong)bVar5) ||
            uVar9 == uVar21 + !bVar5) {
          if (((ulong)puVar20 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar20 = (undefined4 *)0x0;
          }
          iVar23 = 0;
          *(undefined2 *)puVar20 = (undefined2)local_40;
        }
        lVar11 = sp_el0;
        puVar20 = puVar28 + 9;
        bVar5 = (undefined4 *)0xfffffffffffffffb < puVar20;
        puVar24 = puVar28 + 10;
        uVar9 = 0;
        if (!bVar5 || puVar24 == (undefined4 *)0x0) {
          uVar9 = *(ulong *)(lVar11 + 8);
        }
        if (bVar5) {
          puVar24 = (undefined4 *)0xffffffffffffffff;
        }
        iVar17 = -0xe;
        if (!CARRY8((ulong)puVar24,~uVar9) && !CARRY8((long)puVar24 + ~uVar9,(ulong)bVar5) ||
            puVar24 == (undefined4 *)(uVar9 + !bVar5)) {
          if (((ulong)puVar20 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar20 = (undefined4 *)0x0;
          }
          iVar17 = 0;
          *puVar20 = (int)local_28;
        }
        lVar11 = sp_el0;
        puVar20 = puVar28 + 0xb;
        bVar5 = (undefined4 *)0xfffffffffffffffb < puVar20;
        puVar24 = puVar28 + 0xc;
        uVar9 = 0;
        if (!bVar5 || puVar24 == (undefined4 *)0x0) {
          uVar9 = *(ulong *)(lVar11 + 8);
        }
        if (bVar5) {
          puVar24 = (undefined4 *)0xffffffffffffffff;
        }
        iVar27 = -0xe;
        if (!CARRY8((ulong)puVar24,~uVar9) && !CARRY8((long)puVar24 + ~uVar9,(ulong)bVar5) ||
            puVar24 == (undefined4 *)(uVar9 + !bVar5)) {
          if (((ulong)puVar20 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar20 = (undefined4 *)0x0;
          }
          iVar27 = 0;
          *puVar20 = (int)local_20;
        }
        lVar11 = sp_el0;
        puVar20 = puVar28 + 0xd;
        bVar5 = (undefined4 *)0xfffffffffffffffb < puVar20;
        puVar28 = puVar28 + 0xe;
        uVar9 = 0;
        if (!bVar5 || puVar28 == (undefined4 *)0x0) {
          uVar9 = *(ulong *)(lVar11 + 8);
        }
        if (bVar5) {
          puVar28 = (undefined4 *)0xffffffffffffffff;
        }
        iVar18 = -0xe;
        if (!CARRY8((ulong)puVar28,~uVar9) && !CARRY8((long)puVar28 + ~uVar9,(ulong)bVar5) ||
            puVar28 == (undefined4 *)(uVar9 + !bVar5)) {
          if (((ulong)puVar20 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar20 = (undefined4 *)0x0;
          }
          iVar18 = 0;
          *puVar20 = (int)local_18;
        }
        if ((iVar27 != 0 || iVar18 != 0) ||
            ((iVar23 != 0 || iVar17 != 0) ||
            ((iVar26 != 0 || iVar16 != 0) ||
            ((iVar25 != 0 || iVar15 != 0) || (iVar22 != 0 || iVar8 != 0))))) {
          return -0xe;
        }
      }
    }
    return (long)iVar7;
  default:
    return -0x16;
  }
  lVar11 = sp_el0;
  puVar20 = *(undefined4 **)(lVar11 + 8);
  if ((param_3 & 0x100) == 0) {
    bVar5 = (undefined4 *)0xffffffffffffffd3 < puVar28;
    puVar24 = puVar28 + 0xb;
    puVar19 = (undefined4 *)0x0;
    if (!bVar5 || puVar24 == (undefined4 *)0x0) {
      puVar19 = puVar20;
    }
    if (bVar5) {
      puVar24 = (undefined4 *)0xffffffffffffffff;
    }
    uVar6 = 0xfffffff2;
    if ((CARRY8((ulong)puVar24,~(ulong)puVar19) ||
        CARRY8((long)puVar24 + ~(ulong)puVar19,(ulong)bVar5)) &&
        puVar24 != (undefined4 *)((long)puVar19 + (ulong)!bVar5)) goto LAB_ffffff8008228178;
    puVar29 = (ushort *)(puVar28 + 1);
    bVar5 = (ushort *)0xfffffffffffffffd < puVar29;
    uVar9 = (long)puVar28 + 6;
    puVar24 = (undefined4 *)0x0;
    if (!bVar5 || uVar9 == 0) {
      puVar24 = puVar20;
    }
    if (bVar5) {
      uVar9 = 0xffffffffffffffff;
    }
    uVar6 = 0xfffffff2;
    if (!CARRY8(uVar9,~(ulong)puVar24) && !CARRY8(uVar9 + ~(ulong)puVar24,(ulong)bVar5) ||
        uVar9 == (long)puVar24 + (ulong)!bVar5) {
      if (((ulong)puVar29 & ((ulong)puVar20 ^ 0xffffffffffffffff)) != 0) {
        puVar29 = (ushort *)0x0;
      }
      uVar6 = 0;
      local_58 = (ulong)*puVar29 << 0x20;
    }
    lVar11 = sp_el0;
    puVar29 = (ushort *)((long)puVar28 + 6);
    bVar5 = (ushort *)0xfffffffffffffffd < puVar29;
    puVar20 = puVar28 + 2;
    uVar9 = 0;
    if (!bVar5 || puVar20 == (undefined4 *)0x0) {
      uVar9 = *(ulong *)(lVar11 + 8);
    }
    if (bVar5) {
      puVar20 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar20,~uVar9) || CARRY8((long)puVar20 + ~uVar9,(ulong)bVar5)) &&
        puVar20 != (undefined4 *)(uVar9 + !bVar5)) {
      uVar14 = 0xfffffff2;
      local_50 = 0;
    }
    else {
      if (((ulong)puVar29 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar29 = (ushort *)0x0;
      }
      uVar14 = 0;
      local_50 = (ulong)*puVar29;
    }
    lVar11 = sp_el0;
    puVar24 = *(undefined4 **)(lVar11 + 8);
    puVar29 = (ushort *)(puVar28 + 3);
  }
  else {
    bVar5 = (undefined4 *)0xffffffffffffffbf < puVar28;
    puVar24 = puVar28 + 0x10;
    puVar19 = (undefined4 *)0x0;
    if (!bVar5 || puVar24 == (undefined4 *)0x0) {
      puVar19 = puVar20;
    }
    if (bVar5) {
      puVar24 = (undefined4 *)0xffffffffffffffff;
    }
    uVar6 = 0xfffffff2;
    if ((CARRY8((ulong)puVar24,~(ulong)puVar19) ||
        CARRY8((long)puVar24 + ~(ulong)puVar19,(ulong)bVar5)) &&
        puVar24 != (undefined4 *)((long)puVar19 + (ulong)!bVar5)) goto LAB_ffffff8008228178;
    puVar2 = puVar28 + 1;
    bVar5 = (uint *)0xfffffffffffffffb < puVar2;
    puVar24 = puVar28 + 2;
    puVar19 = (undefined4 *)0x0;
    if (!bVar5 || puVar24 == (undefined4 *)0x0) {
      puVar19 = puVar20;
    }
    if (bVar5) {
      puVar24 = (undefined4 *)0xffffffffffffffff;
    }
    uVar6 = 0xfffffff2;
    if (!CARRY8((ulong)puVar24,~(ulong)puVar19) &&
        !CARRY8((long)puVar24 + ~(ulong)puVar19,(ulong)bVar5) ||
        puVar24 == (undefined4 *)((long)puVar19 + (ulong)!bVar5)) {
      if (((ulong)puVar2 & ((ulong)puVar20 ^ 0xffffffffffffffff)) != 0) {
        puVar2 = (uint *)0x0;
      }
      uVar6 = 0;
      local_58 = (ulong)*puVar2 << 0x20;
    }
    lVar11 = sp_el0;
    puVar2 = puVar28 + 2;
    bVar5 = (uint *)0xfffffffffffffffb < puVar2;
    puVar20 = puVar28 + 3;
    uVar9 = 0;
    if (!bVar5 || puVar20 == (undefined4 *)0x0) {
      uVar9 = *(ulong *)(lVar11 + 8);
    }
    if (bVar5) {
      puVar20 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar20,~uVar9) || CARRY8((long)puVar20 + ~uVar9,(ulong)bVar5)) &&
        puVar20 != (undefined4 *)(uVar9 + !bVar5)) {
      uVar14 = 0xfffffff2;
      local_50 = 0;
    }
    else {
      if (((ulong)puVar2 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar2 = (uint *)0x0;
      }
      uVar14 = 0;
      local_50 = (ulong)*puVar2;
    }
    lVar11 = sp_el0;
    puVar29 = (ushort *)(puVar28 + 5);
    puVar24 = *(undefined4 **)(lVar11 + 8);
  }
  uVar6 = uVar6 | uVar14;
  puVar19 = (undefined4 *)(ulong)uVar6;
  bVar5 = (ushort *)0xfffffffffffffffd < puVar29;
  puVar3 = puVar29 + 1;
  puVar20 = (undefined4 *)0x0;
  if (!bVar5 || puVar3 == (ushort *)0x0) {
    puVar20 = puVar24;
  }
  if (bVar5) {
    puVar3 = (ushort *)0xffffffffffffffff;
  }
  puVar28 = puVar24;
  if ((CARRY8((ulong)puVar3,~(ulong)puVar20) || CARRY8((long)puVar3 + ~(ulong)puVar20,(ulong)bVar5))
      && puVar3 != (ushort *)((long)puVar20 + (ulong)!bVar5)) {
    local_48 = 0;
    uVar6 = 0xfffffff2;
  }
  else {
    if (((ulong)puVar29 & ((ulong)puVar24 ^ 0xffffffffffffffff)) != 0) {
      puVar29 = (ushort *)0x0;
    }
    puVar20 = (undefined4 *)(ulong)*puVar29;
    local_48 = (ulong)*puVar29 << 0x20;
  }
LAB_ffffff8008228178:
  uVar10 = FUN_ffffff80080b3400(0x58,puVar19,puVar20,puVar28);
  lVar11 = sp_el0;
  bVar5 = 0xffffffffffffffa7 < uVar10;
  uVar9 = uVar10 + 0x58;
  uVar21 = 0;
  if (!bVar5 || uVar9 == 0) {
    uVar21 = *(ulong *)(lVar11 + 8);
  }
  if (bVar5) {
    uVar9 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar9,~uVar21) || CARRY8(uVar9 + ~uVar21,(ulong)bVar5)) && uVar9 != uVar21 + !bVar5)
     || (lVar11 = FUN_ffffff800826fd00(uVar10,&local_58,0x58), lVar11 != 0)) {
    return -0xe;
  }
  if (uVar6 == 0) {
    iVar7 = FUN_ffffff800822f270(param_1,param_2,1,uVar10);
    return (long)iVar7;
  }
  return (long)(int)uVar6;
}

