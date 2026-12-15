// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008228ba0
// address: 0xffffff8008228ba0
// body: available
// range: 0xffffff8008228ba0-0xffffff8008228e5b inclusive
// range: 0xffffff8008228e60-0xffffff8008228fe3 inclusive
// range: 0xffffff8008228fe8-0xffffff80082295bb inclusive
// range: 0xffffff80082295c0-0xffffff80082295cb inclusive
// range: 0xffffff80082295d0-0xffffff8008229af3 inclusive
// range: 0xffffff8008229af8-0xffffff8008229b03 inclusive
// range: 0xffffff8008229b08-0xffffff8008229b13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008228ba0(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  ushort *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  undefined2 uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  ulong uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  undefined8 local_78;
  undefined8 local_70;
  ulong local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  ulong local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  uVar9 = param_2 & 0xfffffeff;
  FUN_ffffff8008014090();
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  switch(uVar9) {
  case 0:
  case 3:
  case 0xc:
    iVar10 = FUN_ffffff800822cba0(param_1,uVar9,param_3);
    return (long)iVar10;
  case 1:
    break;
  case 2:
  case 0xb:
    uVar14 = FUN_ffffff80080b3400(0x78);
    iVar10 = FUN_ffffff800822cba0(param_1,uVar9,uVar14);
    if (-1 < iVar10) {
      lVar16 = sp_el0;
      bVar7 = 0xffffffffffffff87 < uVar14;
      uVar25 = uVar14 + 0x78;
      uVar15 = 0;
      if (!bVar7 || uVar25 == 0) {
        uVar15 = *(ulong *)(lVar16 + 8);
      }
      if (bVar7) {
        uVar25 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar25,~uVar15) || CARRY8(uVar25 + ~uVar15,(ulong)bVar7)) &&
          uVar25 != uVar15 + !bVar7) {
        return -0xe;
      }
      lVar17 = FUN_ffffff800826f680(&local_78,uVar14,0x78);
      if (lVar17 != 0) {
        return -0xe;
      }
      uVar6 = (undefined2)(local_68 >> 0x20);
      if ((param_2 & 0x100) == 0) {
        uVar25 = *(ulong *)(lVar16 + 8);
        bVar7 = (undefined4 *)0xffffffffffffffc7 < param_3;
        puVar4 = param_3 + 0xe;
        uVar14 = 0;
        if (!bVar7 || puVar4 == (undefined4 *)0x0) {
          uVar14 = uVar25;
        }
        if (bVar7) {
          puVar4 = (undefined4 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar4,~uVar14) || CARRY8((long)puVar4 + ~uVar14,(ulong)bVar7)) &&
            puVar4 != (undefined4 *)(uVar14 + !bVar7)) {
          return -0xe;
        }
        bVar7 = (undefined4 *)0xfffffffffffffffb < param_3;
        puVar4 = param_3 + 1;
        uVar14 = 0;
        if (!bVar7 || puVar4 == (undefined4 *)0x0) {
          uVar14 = uVar25;
        }
        if (bVar7) {
          puVar4 = (undefined4 *)0xffffffffffffffff;
        }
        iVar26 = -0xe;
        if (!CARRY8((ulong)puVar4,~uVar14) && !CARRY8((long)puVar4 + ~uVar14,(ulong)bVar7) ||
            puVar4 == (undefined4 *)(uVar14 + !bVar7)) {
          puVar4 = param_3;
          if (((ulong)param_3 & (uVar25 ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar26 = 0;
          *puVar4 = (undefined4)local_78;
        }
        uVar18 = (short)(local_78 >> 0x20);
        if ((local_78 & 0xffff000000000000) != 0) {
          uVar18 = (undefined2)DAT_ffffff80089cda98;
        }
        lVar16 = sp_el0;
        puVar4 = param_3 + 1;
        bVar7 = (undefined4 *)0xfffffffffffffffd < puVar4;
        uVar14 = (long)param_3 + 6;
        uVar25 = 0;
        if (!bVar7 || uVar14 == 0) {
          uVar25 = *(ulong *)(lVar16 + 8);
        }
        if (bVar7) {
          uVar14 = 0xffffffffffffffff;
        }
        iVar11 = -0xe;
        if (!CARRY8(uVar14,~uVar25) && !CARRY8(uVar14 + ~uVar25,(ulong)bVar7) ||
            uVar14 == uVar25 + !bVar7) {
          if (((ulong)puVar4 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar11 = 0;
          *(undefined2 *)puVar4 = uVar18;
        }
        uVar18 = (short)local_70;
        if ((local_70 & 0xffff0000) != 0) {
          uVar18 = (undefined2)DAT_ffffff80089cda9c;
        }
        lVar16 = sp_el0;
        puVar1 = (undefined2 *)((long)param_3 + 6);
        bVar7 = (undefined2 *)0xfffffffffffffffd < puVar1;
        puVar4 = param_3 + 2;
        uVar14 = 0;
        if (!bVar7 || puVar4 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar16 + 8);
        }
        if (bVar7) {
          puVar4 = (undefined4 *)0xffffffffffffffff;
        }
        iVar31 = -0xe;
        if (!CARRY8((ulong)puVar4,~uVar14) && !CARRY8((long)puVar4 + ~uVar14,(ulong)bVar7) ||
            puVar4 == (undefined4 *)(uVar14 + !bVar7)) {
          if (((ulong)puVar1 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar1 = (undefined2 *)0x0;
          }
          iVar31 = 0;
          *puVar1 = uVar18;
        }
        uVar18 = (short)(local_70 >> 0x20);
        if ((local_70 & 0xffff000000000000) != 0) {
          uVar18 = (undefined2)DAT_ffffff80089cda98;
        }
        lVar16 = sp_el0;
        puVar4 = param_3 + 2;
        bVar7 = (undefined4 *)0xfffffffffffffffd < puVar4;
        uVar14 = (long)param_3 + 10;
        uVar25 = 0;
        if (!bVar7 || uVar14 == 0) {
          uVar25 = *(ulong *)(lVar16 + 8);
        }
        if (bVar7) {
          uVar14 = 0xffffffffffffffff;
        }
        iVar20 = -0xe;
        if (!CARRY8(uVar14,~uVar25) && !CARRY8(uVar14 + ~uVar25,(ulong)bVar7) ||
            uVar14 == uVar25 + !bVar7) {
          if (((ulong)puVar4 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar20 = 0;
          *(undefined2 *)puVar4 = uVar18;
        }
        uVar18 = (short)local_68;
        if ((local_68 & 0xffff0000) != 0) {
          uVar18 = (undefined2)DAT_ffffff80089cda9c;
        }
        lVar16 = sp_el0;
        puVar1 = (undefined2 *)((long)param_3 + 10);
        bVar7 = (undefined2 *)0xfffffffffffffffd < puVar1;
        puVar4 = param_3 + 3;
        uVar14 = 0;
        if (!bVar7 || puVar4 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar16 + 8);
        }
        if (bVar7) {
          puVar4 = (undefined4 *)0xffffffffffffffff;
        }
        iVar32 = -0xe;
        if (!CARRY8((ulong)puVar4,~uVar14) && !CARRY8((long)puVar4 + ~uVar14,(ulong)bVar7) ||
            puVar4 == (undefined4 *)(uVar14 + !bVar7)) {
          if (((ulong)puVar1 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar1 = (undefined2 *)0x0;
          }
          iVar32 = 0;
          *puVar1 = uVar18;
        }
        lVar16 = sp_el0;
        puVar4 = param_3 + 3;
        bVar7 = (undefined4 *)0xfffffffffffffffd < puVar4;
        uVar14 = (long)param_3 + 0xe;
        uVar25 = 0;
        if (!bVar7 || uVar14 == 0) {
          uVar25 = *(ulong *)(lVar16 + 8);
        }
        if (bVar7) {
          uVar14 = 0xffffffffffffffff;
        }
        iVar21 = -0xe;
        if (!CARRY8(uVar14,~uVar25) && !CARRY8(uVar14 + ~uVar25,(ulong)bVar7) ||
            uVar14 == uVar25 + !bVar7) {
          if (((ulong)puVar4 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar21 = 0;
          *(undefined2 *)puVar4 = uVar6;
        }
        lVar16 = sp_el0;
        puVar1 = (undefined2 *)((long)param_3 + 0xe);
        bVar7 = (undefined2 *)0xfffffffffffffffd < puVar1;
        puVar4 = param_3 + 4;
        uVar14 = 0;
        if (!bVar7 || puVar4 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar16 + 8);
        }
        if (bVar7) {
          puVar4 = (undefined4 *)0xffffffffffffffff;
        }
        iVar27 = -0xe;
        if (!CARRY8((ulong)puVar4,~uVar14) && !CARRY8((long)puVar4 + ~uVar14,(ulong)bVar7) ||
            puVar4 == (undefined4 *)(uVar14 + !bVar7)) {
          if (((ulong)puVar1 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar1 = (undefined2 *)0x0;
          }
          iVar27 = 0;
          *puVar1 = (undefined2)local_60;
        }
        lVar16 = sp_el0;
        puVar4 = param_3 + 6;
        bVar7 = (undefined4 *)0xfffffffffffffffb < puVar4;
        puVar5 = param_3 + 7;
        uVar14 = 0;
        if (!bVar7 || puVar5 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar16 + 8);
        }
        if (bVar7) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        iVar22 = -0xe;
        if (!CARRY8((ulong)puVar5,~uVar14) && !CARRY8((long)puVar5 + ~uVar14,(ulong)bVar7) ||
            puVar5 == (undefined4 *)(uVar14 + !bVar7)) {
          if (((ulong)puVar4 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar22 = 0;
          *puVar4 = (int)local_48;
        }
        lVar16 = sp_el0;
        puVar4 = param_3 + 7;
        bVar7 = (undefined4 *)0xfffffffffffffffb < puVar4;
        puVar5 = param_3 + 8;
        uVar14 = 0;
        if (!bVar7 || puVar5 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar16 + 8);
        }
        if (bVar7) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        iVar28 = -0xe;
        if (!CARRY8((ulong)puVar5,~uVar14) && !CARRY8((long)puVar5 + ~uVar14,(ulong)bVar7) ||
            puVar5 == (undefined4 *)(uVar14 + !bVar7)) {
          if (((ulong)puVar4 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar28 = 0;
          *puVar4 = (int)local_40;
        }
        lVar16 = sp_el0;
        puVar4 = param_3 + 8;
        bVar7 = (undefined4 *)0xfffffffffffffffb < puVar4;
        puVar5 = param_3 + 9;
        uVar14 = 0;
        if (!bVar7 || puVar5 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar16 + 8);
        }
        if (bVar7) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        iVar12 = -0xe;
        if (!CARRY8((ulong)puVar5,~uVar14) && !CARRY8((long)puVar5 + ~uVar14,(ulong)bVar7) ||
            puVar5 == (undefined4 *)(uVar14 + !bVar7)) {
          if (((ulong)puVar4 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar12 = 0;
          *puVar4 = (int)local_38;
        }
        lVar16 = sp_el0;
        puVar4 = param_3 + 0xb;
        bVar7 = (undefined4 *)0xfffffffffffffffd < puVar4;
        uVar14 = (long)param_3 + 0x2e;
        uVar25 = 0;
        if (!bVar7 || uVar14 == 0) {
          uVar25 = *(ulong *)(lVar16 + 8);
        }
        if (bVar7) {
          uVar14 = 0xffffffffffffffff;
        }
        iVar29 = -0xe;
        if (!CARRY8(uVar14,~uVar25) && !CARRY8(uVar14 + ~uVar25,(ulong)bVar7) ||
            uVar14 == uVar25 + !bVar7) {
          if (((ulong)puVar4 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar29 = 0;
          *(short *)puVar4 = (short)local_30;
        }
        lVar16 = sp_el0;
        puVar1 = (undefined2 *)((long)param_3 + 0x2e);
        bVar7 = (undefined2 *)0xfffffffffffffffd < puVar1;
        puVar4 = param_3 + 0xc;
        uVar14 = 0;
        if (!bVar7 || puVar4 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar16 + 8);
        }
        if (bVar7) {
          puVar4 = (undefined4 *)0xffffffffffffffff;
        }
        iVar23 = -0xe;
        if (!CARRY8((ulong)puVar4,~uVar14) && !CARRY8((long)puVar4 + ~uVar14,(ulong)bVar7) ||
            puVar4 == (undefined4 *)(uVar14 + !bVar7)) {
          if (((ulong)puVar1 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar1 = (undefined2 *)0x0;
          }
          iVar23 = 0;
          *puVar1 = (short)local_28;
        }
        lVar16 = sp_el0;
        puVar4 = param_3 + 0xc;
        bVar7 = (undefined4 *)0xfffffffffffffffd < puVar4;
        uVar14 = (long)param_3 + 0x32;
        uVar25 = 0;
        if (!bVar7 || uVar14 == 0) {
          uVar25 = *(ulong *)(lVar16 + 8);
        }
        if (bVar7) {
          uVar14 = 0xffffffffffffffff;
        }
        iVar30 = -0xe;
        if (!CARRY8(uVar14,~uVar25) && !CARRY8(uVar14 + ~uVar25,(ulong)bVar7) ||
            uVar14 == uVar25 + !bVar7) {
          if (((ulong)puVar4 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar30 = 0;
          *(short *)puVar4 = (short)local_20;
        }
        lVar16 = sp_el0;
        puVar1 = (undefined2 *)((long)param_3 + 0x32);
        bVar7 = (undefined2 *)0xfffffffffffffffd < puVar1;
        puVar4 = param_3 + 0xd;
        uVar14 = 0;
        if (!bVar7 || puVar4 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar16 + 8);
        }
        if (bVar7) {
          puVar4 = (undefined4 *)0xffffffffffffffff;
        }
        iVar24 = -0xe;
        if (!CARRY8((ulong)puVar4,~uVar14) && !CARRY8((long)puVar4 + ~uVar14,(ulong)bVar7) ||
            puVar4 == (undefined4 *)(uVar14 + !bVar7)) {
          if (((ulong)puVar1 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar1 = (undefined2 *)0x0;
          }
          iVar24 = 0;
          *puVar1 = (short)local_18;
        }
        lVar16 = sp_el0;
        puVar4 = param_3 + 0xd;
        bVar7 = (undefined4 *)0xfffffffffffffffd < puVar4;
        uVar14 = (long)param_3 + 0x36;
        uVar25 = 0;
        if (!bVar7 || uVar14 == 0) {
          uVar25 = *(ulong *)(lVar16 + 8);
        }
        if (bVar7) {
          uVar14 = 0xffffffffffffffff;
        }
        iVar13 = -0xe;
        if (!CARRY8(uVar14,~uVar25) && !CARRY8(uVar14 + ~uVar25,(ulong)bVar7) ||
            uVar14 == uVar25 + !bVar7) {
          if (((ulong)puVar4 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar13 = 0;
          *(short *)puVar4 = (short)((ulong)local_18 >> 0x20);
        }
        if (iVar13 != 0 ||
            ((iVar30 != 0 || iVar24 != 0) ||
            ((iVar29 != 0 || iVar23 != 0) ||
            ((iVar28 != 0 || iVar12 != 0) ||
            ((iVar27 != 0 || iVar22 != 0) ||
            ((iVar32 != 0 || iVar21 != 0) ||
            ((iVar31 != 0 || iVar20 != 0) || (iVar26 != 0 || iVar11 != 0)))))))) {
          return -0xe;
        }
      }
      else {
        uVar25 = *(ulong *)(lVar16 + 8);
        bVar7 = (undefined4 *)0xffffffffffffffa7 < param_3;
        puVar4 = param_3 + 0x16;
        uVar14 = 0;
        if (!bVar7 || puVar4 == (undefined4 *)0x0) {
          uVar14 = uVar25;
        }
        if (bVar7) {
          puVar4 = (undefined4 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar4,~uVar14) || CARRY8((long)puVar4 + ~uVar14,(ulong)bVar7)) &&
            puVar4 != (undefined4 *)(uVar14 + !bVar7)) {
          return -0xe;
        }
        bVar7 = (undefined4 *)0xfffffffffffffffb < param_3;
        puVar4 = param_3 + 1;
        uVar14 = 0;
        if (!bVar7 || puVar4 == (undefined4 *)0x0) {
          uVar14 = uVar25;
        }
        if (bVar7) {
          puVar4 = (undefined4 *)0xffffffffffffffff;
        }
        iVar26 = -0xe;
        if (!CARRY8((ulong)puVar4,~uVar14) && !CARRY8((long)puVar4 + ~uVar14,(ulong)bVar7) ||
            puVar4 == (undefined4 *)(uVar14 + !bVar7)) {
          puVar4 = param_3;
          if (((ulong)param_3 & (uVar25 ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar26 = 0;
          *puVar4 = (undefined4)local_78;
        }
        lVar16 = sp_el0;
        puVar4 = param_3 + 1;
        bVar7 = (undefined4 *)0xfffffffffffffffb < puVar4;
        puVar5 = param_3 + 2;
        uVar14 = 0;
        if (!bVar7 || puVar5 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar16 + 8);
        }
        if (bVar7) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        iVar11 = -0xe;
        if (!CARRY8((ulong)puVar5,~uVar14) && !CARRY8((long)puVar5 + ~uVar14,(ulong)bVar7) ||
            puVar5 == (undefined4 *)(uVar14 + !bVar7)) {
          if (((ulong)puVar4 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar11 = 0;
          *puVar4 = local_78._4_4_;
        }
        lVar16 = sp_el0;
        puVar4 = param_3 + 2;
        bVar7 = (undefined4 *)0xfffffffffffffffb < puVar4;
        puVar5 = param_3 + 3;
        uVar14 = 0;
        if (!bVar7 || puVar5 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar16 + 8);
        }
        if (bVar7) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        iVar31 = -0xe;
        if (!CARRY8((ulong)puVar5,~uVar14) && !CARRY8((long)puVar5 + ~uVar14,(ulong)bVar7) ||
            puVar5 == (undefined4 *)(uVar14 + !bVar7)) {
          if (((ulong)puVar4 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar31 = 0;
          *puVar4 = (undefined4)local_70;
        }
        lVar16 = sp_el0;
        puVar4 = param_3 + 3;
        bVar7 = (undefined4 *)0xfffffffffffffffb < puVar4;
        puVar5 = param_3 + 4;
        uVar14 = 0;
        if (!bVar7 || puVar5 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar16 + 8);
        }
        if (bVar7) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        iVar20 = -0xe;
        if (!CARRY8((ulong)puVar5,~uVar14) && !CARRY8((long)puVar5 + ~uVar14,(ulong)bVar7) ||
            puVar5 == (undefined4 *)(uVar14 + !bVar7)) {
          if (((ulong)puVar4 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar20 = 0;
          *puVar4 = local_70._4_4_;
        }
        lVar16 = sp_el0;
        puVar4 = param_3 + 4;
        bVar7 = (undefined4 *)0xfffffffffffffffb < puVar4;
        puVar5 = param_3 + 5;
        uVar14 = 0;
        if (!bVar7 || puVar5 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar16 + 8);
        }
        if (bVar7) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        iVar32 = -0xe;
        if (!CARRY8((ulong)puVar5,~uVar14) && !CARRY8((long)puVar5 + ~uVar14,(ulong)bVar7) ||
            puVar5 == (undefined4 *)(uVar14 + !bVar7)) {
          if (((ulong)puVar4 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar32 = 0;
          *puVar4 = (undefined4)local_68;
        }
        lVar16 = sp_el0;
        puVar4 = param_3 + 5;
        bVar7 = (undefined4 *)0xfffffffffffffffd < puVar4;
        uVar14 = (long)param_3 + 0x16;
        uVar25 = 0;
        if (!bVar7 || uVar14 == 0) {
          uVar25 = *(ulong *)(lVar16 + 8);
        }
        if (bVar7) {
          uVar14 = 0xffffffffffffffff;
        }
        iVar21 = -0xe;
        if (!CARRY8(uVar14,~uVar25) && !CARRY8(uVar14 + ~uVar25,(ulong)bVar7) ||
            uVar14 == uVar25 + !bVar7) {
          if (((ulong)puVar4 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar21 = 0;
          *(undefined2 *)puVar4 = uVar6;
        }
        lVar16 = sp_el0;
        puVar4 = param_3 + 6;
        bVar7 = (undefined4 *)0xfffffffffffffffd < puVar4;
        uVar14 = (long)param_3 + 0x1a;
        uVar25 = 0;
        if (!bVar7 || uVar14 == 0) {
          uVar25 = *(ulong *)(lVar16 + 8);
        }
        if (bVar7) {
          uVar14 = 0xffffffffffffffff;
        }
        iVar27 = -0xe;
        if (!CARRY8(uVar14,~uVar25) && !CARRY8(uVar14 + ~uVar25,(ulong)bVar7) ||
            uVar14 == uVar25 + !bVar7) {
          if (((ulong)puVar4 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar27 = 0;
          *(undefined2 *)puVar4 = (undefined2)local_60;
        }
        lVar16 = sp_el0;
        puVar4 = param_3 + 9;
        bVar7 = (undefined4 *)0xfffffffffffffffb < puVar4;
        puVar5 = param_3 + 10;
        uVar14 = 0;
        if (!bVar7 || puVar5 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar16 + 8);
        }
        if (bVar7) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        iVar22 = -0xe;
        if (!CARRY8((ulong)puVar5,~uVar14) && !CARRY8((long)puVar5 + ~uVar14,(ulong)bVar7) ||
            puVar5 == (undefined4 *)(uVar14 + !bVar7)) {
          if (((ulong)puVar4 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar22 = 0;
          *puVar4 = (int)local_48;
        }
        lVar16 = sp_el0;
        puVar4 = param_3 + 0xb;
        bVar7 = (undefined4 *)0xfffffffffffffffb < puVar4;
        puVar5 = param_3 + 0xc;
        uVar14 = 0;
        if (!bVar7 || puVar5 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar16 + 8);
        }
        if (bVar7) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        iVar28 = -0xe;
        if (!CARRY8((ulong)puVar5,~uVar14) && !CARRY8((long)puVar5 + ~uVar14,(ulong)bVar7) ||
            puVar5 == (undefined4 *)(uVar14 + !bVar7)) {
          if (((ulong)puVar4 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar28 = 0;
          *puVar4 = (int)local_40;
        }
        lVar16 = sp_el0;
        puVar4 = param_3 + 0xd;
        bVar7 = (undefined4 *)0xfffffffffffffffb < puVar4;
        puVar5 = param_3 + 0xe;
        uVar14 = 0;
        if (!bVar7 || puVar5 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar16 + 8);
        }
        if (bVar7) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        iVar12 = -0xe;
        if (!CARRY8((ulong)puVar5,~uVar14) && !CARRY8((long)puVar5 + ~uVar14,(ulong)bVar7) ||
            puVar5 == (undefined4 *)(uVar14 + !bVar7)) {
          if (((ulong)puVar4 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar12 = 0;
          *puVar4 = (int)local_38;
        }
        lVar16 = sp_el0;
        puVar4 = param_3 + 0xf;
        bVar7 = (undefined4 *)0xfffffffffffffffb < puVar4;
        puVar5 = param_3 + 0x10;
        uVar14 = 0;
        if (!bVar7 || puVar5 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar16 + 8);
        }
        if (bVar7) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        iVar29 = -0xe;
        if (!CARRY8((ulong)puVar5,~uVar14) && !CARRY8((long)puVar5 + ~uVar14,(ulong)bVar7) ||
            puVar5 == (undefined4 *)(uVar14 + !bVar7)) {
          if (((ulong)puVar4 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar29 = 0;
          *puVar4 = (int)local_30;
        }
        lVar16 = sp_el0;
        puVar4 = param_3 + 0x10;
        bVar7 = (undefined4 *)0xfffffffffffffffb < puVar4;
        puVar5 = param_3 + 0x11;
        uVar14 = 0;
        if (!bVar7 || puVar5 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar16 + 8);
        }
        if (bVar7) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        iVar23 = -0xe;
        if (!CARRY8((ulong)puVar5,~uVar14) && !CARRY8((long)puVar5 + ~uVar14,(ulong)bVar7) ||
            puVar5 == (undefined4 *)(uVar14 + !bVar7)) {
          if (((ulong)puVar4 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar23 = 0;
          *puVar4 = (int)local_28;
        }
        lVar16 = sp_el0;
        puVar4 = param_3 + 0x11;
        bVar7 = (undefined4 *)0xfffffffffffffffb < puVar4;
        puVar5 = param_3 + 0x12;
        uVar14 = 0;
        if (!bVar7 || puVar5 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar16 + 8);
        }
        if (bVar7) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        iVar30 = -0xe;
        if (!CARRY8((ulong)puVar5,~uVar14) && !CARRY8((long)puVar5 + ~uVar14,(ulong)bVar7) ||
            puVar5 == (undefined4 *)(uVar14 + !bVar7)) {
          if (((ulong)puVar4 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar30 = 0;
          *puVar4 = (int)local_20;
        }
        lVar16 = sp_el0;
        puVar4 = param_3 + 0x12;
        bVar7 = (undefined4 *)0xfffffffffffffffb < puVar4;
        puVar5 = param_3 + 0x13;
        uVar14 = 0;
        if (!bVar7 || puVar5 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar16 + 8);
        }
        if (bVar7) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        iVar24 = -0xe;
        if (!CARRY8((ulong)puVar5,~uVar14) && !CARRY8((long)puVar5 + ~uVar14,(ulong)bVar7) ||
            puVar5 == (undefined4 *)(uVar14 + !bVar7)) {
          if (((ulong)puVar4 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar24 = 0;
          *puVar4 = (undefined4)local_18;
        }
        lVar16 = sp_el0;
        puVar4 = param_3 + 0x13;
        bVar7 = (undefined4 *)0xfffffffffffffffb < puVar4;
        param_3 = param_3 + 0x14;
        uVar14 = 0;
        if (!bVar7 || param_3 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar16 + 8);
        }
        if (bVar7) {
          param_3 = (undefined4 *)0xffffffffffffffff;
        }
        iVar13 = -0xe;
        if (!CARRY8((ulong)param_3,~uVar14) && !CARRY8((long)param_3 + ~uVar14,(ulong)bVar7) ||
            param_3 == (undefined4 *)(uVar14 + !bVar7)) {
          if (((ulong)puVar4 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar13 = 0;
          *puVar4 = local_18._4_4_;
        }
        if (iVar13 != 0 ||
            ((iVar30 != 0 || iVar24 != 0) ||
            ((iVar29 != 0 || iVar23 != 0) ||
            ((iVar28 != 0 || iVar12 != 0) ||
            ((iVar27 != 0 || iVar22 != 0) ||
            ((iVar32 != 0 || iVar21 != 0) ||
            ((iVar31 != 0 || iVar20 != 0) || (iVar26 != 0 || iVar11 != 0)))))))) {
          return -0xe;
        }
      }
    }
    return (long)iVar10;
  default:
    return -0x16;
  }
  lVar16 = sp_el0;
  uVar14 = *(ulong *)(lVar16 + 8);
  if ((param_2 & 0x100) == 0) {
    bVar7 = (undefined4 *)0xffffffffffffffc7 < param_3;
    puVar4 = param_3 + 0xe;
    uVar25 = 0;
    if (!bVar7 || puVar4 == (undefined4 *)0x0) {
      uVar25 = uVar14;
    }
    if (bVar7) {
      puVar4 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar4,~uVar25) || CARRY8((long)puVar4 + ~uVar25,(ulong)bVar7)) &&
        puVar4 != (undefined4 *)(uVar25 + !bVar7)) {
      return -0xe;
    }
    puVar2 = (ushort *)(param_3 + 1);
    bVar7 = (ushort *)0xfffffffffffffffd < puVar2;
    uVar25 = (long)param_3 + 6;
    uVar15 = 0;
    if (!bVar7 || uVar25 == 0) {
      uVar15 = uVar14;
    }
    if (bVar7) {
      uVar25 = 0xffffffffffffffff;
    }
    uVar9 = 0xfffffff2;
    if (!CARRY8(uVar25,~uVar15) && !CARRY8(uVar25 + ~uVar15,(ulong)bVar7) ||
        uVar25 == uVar15 + !bVar7) {
      if (((ulong)puVar2 & (uVar14 ^ 0xffffffffffffffff)) != 0) {
        puVar2 = (ushort *)0x0;
      }
      uVar9 = 0;
      local_78 = (ulong)*puVar2 << 0x20;
    }
    lVar16 = sp_el0;
    puVar2 = (ushort *)((long)param_3 + 6);
    bVar7 = (ushort *)0xfffffffffffffffd < puVar2;
    puVar4 = param_3 + 2;
    uVar14 = 0;
    if (!bVar7 || puVar4 == (undefined4 *)0x0) {
      uVar14 = *(ulong *)(lVar16 + 8);
    }
    if (bVar7) {
      puVar4 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar4,~uVar14) || CARRY8((long)puVar4 + ~uVar14,(ulong)bVar7)) &&
        puVar4 != (undefined4 *)(uVar14 + !bVar7)) {
      uVar8 = 0xfffffff2;
      local_70 = 0;
    }
    else {
      if (((ulong)puVar2 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar2 = (ushort *)0x0;
      }
      uVar8 = 0;
      local_70 = (ulong)*puVar2;
    }
    lVar16 = sp_el0;
    puVar2 = (ushort *)(param_3 + 3);
    uVar9 = uVar9 | uVar8;
    bVar7 = (ushort *)0xfffffffffffffffd < puVar2;
    uVar14 = (long)param_3 + 0xe;
    uVar25 = 0;
    if (!bVar7 || uVar14 == 0) {
      uVar25 = *(ulong *)(lVar16 + 8);
    }
    if (bVar7) {
      uVar14 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar14,~uVar25) || CARRY8(uVar14 + ~uVar25,(ulong)bVar7)) &&
        uVar14 != uVar25 + !bVar7) {
      uVar8 = 0xfffffff2;
      local_68 = 0;
    }
    else {
      if (((ulong)puVar2 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar2 = (ushort *)0x0;
      }
      uVar8 = 0;
      local_68 = (ulong)*puVar2 << 0x20;
    }
    lVar16 = sp_el0;
    puVar2 = (ushort *)(param_3 + 0xc);
    bVar7 = (ushort *)0xfffffffffffffffd < puVar2;
    uVar14 = (long)param_3 + 0x32;
    uVar25 = 0;
    if (!bVar7 || uVar14 == 0) {
      uVar25 = *(ulong *)(lVar16 + 8);
    }
    if (bVar7) {
      uVar14 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar14,~uVar25) && !CARRY8(uVar14 + ~uVar25,(ulong)bVar7) ||
        uVar14 == uVar25 + !bVar7) {
      if (((ulong)puVar2 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar2 = (ushort *)0x0;
      }
      uVar19 = 0;
      local_20 = (ulong)*puVar2;
      goto LAB_ffffff8008228df8;
    }
  }
  else {
    bVar7 = (undefined4 *)0xffffffffffffffa7 < param_3;
    puVar4 = param_3 + 0x16;
    uVar25 = 0;
    if (!bVar7 || puVar4 == (undefined4 *)0x0) {
      uVar25 = uVar14;
    }
    if (bVar7) {
      puVar4 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar4,~uVar25) || CARRY8((long)puVar4 + ~uVar25,(ulong)bVar7)) &&
        puVar4 != (undefined4 *)(uVar25 + !bVar7)) {
      return -0xe;
    }
    puVar3 = param_3 + 1;
    bVar7 = (uint *)0xfffffffffffffffb < puVar3;
    puVar4 = param_3 + 2;
    uVar25 = 0;
    if (!bVar7 || puVar4 == (undefined4 *)0x0) {
      uVar25 = uVar14;
    }
    if (bVar7) {
      puVar4 = (undefined4 *)0xffffffffffffffff;
    }
    uVar9 = 0xfffffff2;
    if (!CARRY8((ulong)puVar4,~uVar25) && !CARRY8((long)puVar4 + ~uVar25,(ulong)bVar7) ||
        puVar4 == (undefined4 *)(uVar25 + !bVar7)) {
      if (((ulong)puVar3 & (uVar14 ^ 0xffffffffffffffff)) != 0) {
        puVar3 = (uint *)0x0;
      }
      uVar9 = 0;
      local_78 = (ulong)*puVar3 << 0x20;
    }
    lVar16 = sp_el0;
    puVar3 = param_3 + 2;
    bVar7 = (uint *)0xfffffffffffffffb < puVar3;
    puVar4 = param_3 + 3;
    uVar14 = 0;
    if (!bVar7 || puVar4 == (undefined4 *)0x0) {
      uVar14 = *(ulong *)(lVar16 + 8);
    }
    if (bVar7) {
      puVar4 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar4,~uVar14) || CARRY8((long)puVar4 + ~uVar14,(ulong)bVar7)) &&
        puVar4 != (undefined4 *)(uVar14 + !bVar7)) {
      uVar8 = 0xfffffff2;
      local_70 = 0;
    }
    else {
      if (((ulong)puVar3 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar3 = (uint *)0x0;
      }
      uVar8 = 0;
      local_70 = (ulong)*puVar3;
    }
    lVar16 = sp_el0;
    puVar2 = (ushort *)(param_3 + 5);
    uVar9 = uVar9 | uVar8;
    bVar7 = (ushort *)0xfffffffffffffffd < puVar2;
    uVar14 = (long)param_3 + 0x16;
    uVar25 = 0;
    if (!bVar7 || uVar14 == 0) {
      uVar25 = *(ulong *)(lVar16 + 8);
    }
    if (bVar7) {
      uVar14 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar14,~uVar25) || CARRY8(uVar14 + ~uVar25,(ulong)bVar7)) &&
        uVar14 != uVar25 + !bVar7) {
      uVar8 = 0xfffffff2;
      local_68 = 0;
    }
    else {
      if (((ulong)puVar2 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar2 = (ushort *)0x0;
      }
      uVar8 = 0;
      local_68 = (ulong)*puVar2 << 0x20;
    }
    lVar16 = sp_el0;
    puVar3 = param_3 + 0x11;
    bVar7 = (uint *)0xfffffffffffffffb < puVar3;
    param_3 = param_3 + 0x12;
    uVar14 = 0;
    if (!bVar7 || param_3 == (undefined4 *)0x0) {
      uVar14 = *(ulong *)(lVar16 + 8);
    }
    if (bVar7) {
      param_3 = (undefined4 *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)param_3,~uVar14) && !CARRY8((long)param_3 + ~uVar14,(ulong)bVar7) ||
        param_3 == (undefined4 *)(uVar14 + !bVar7)) {
      if (((ulong)puVar3 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar3 = (uint *)0x0;
      }
      uVar19 = 0;
      local_20 = (ulong)*puVar3;
      goto LAB_ffffff8008228df8;
    }
  }
  uVar19 = 0xfffffff2;
  local_20 = 0;
LAB_ffffff8008228df8:
  uVar9 = uVar8 | uVar19 | uVar9;
  if (uVar9 == 0) {
    uVar15 = FUN_ffffff80080b3400(0x78);
    lVar16 = sp_el0;
    bVar7 = 0xffffffffffffff87 < uVar15;
    uVar14 = uVar15 + 0x78;
    uVar25 = 0;
    if (!bVar7 || uVar14 == 0) {
      uVar25 = *(ulong *)(lVar16 + 8);
    }
    if (bVar7) {
      uVar14 = 0xffffffffffffffff;
    }
    if (((CARRY8(uVar14,~uVar25) || CARRY8(uVar14 + ~uVar25,(ulong)bVar7)) &&
         uVar14 != uVar25 + !bVar7) ||
       (lVar16 = FUN_ffffff800826fd00(uVar15,&local_78,0x78), lVar16 != 0)) {
      return -0xe;
    }
    uVar9 = FUN_ffffff800822cba0(param_1,1,uVar15);
  }
  return (long)(int)uVar9;
}

