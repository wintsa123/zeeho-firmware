// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008229b70
// address: 0xffffff8008229b70
// body: available
// range: 0xffffff8008229b70-0xffffff8008229bdb inclusive
// range: 0xffffff8008229be0-0xffffff8008229c23 inclusive
// range: 0xffffff8008229c28-0xffffff8008229deb inclusive
// range: 0xffffff8008229df0-0xffffff800822a2c3 inclusive
// range: 0xffffff800822a2c8-0xffffff800822a803 inclusive
// range: 0xffffff800822a808-0xffffff800822a8fb inclusive
// range: 0xffffff800822a900-0xffffff800822adc3 inclusive
// range: 0xffffff800822adc8-0xffffff800822adfb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008229b70(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  uint *puVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  undefined2 uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  ulong uVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  long lVar34;
  ushort *puVar35;
  ulong local_b8;
  undefined4 local_b0;
  undefined4 local_a8;
  undefined4 local_a0;
  undefined4 local_98;
  undefined4 local_90;
  undefined8 local_70;
  undefined8 local_68;
  ulong local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar10 = param_2 & 0xfffffeff;
  FUN_ffffff8008014090();
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  switch(uVar10) {
  case 0:
  case 0xb:
  case 0xc:
    iVar12 = FUN_ffffff80082314f0(param_1,uVar10,param_3);
    return (long)iVar12;
  case 1:
    lVar34 = sp_el0;
    uVar14 = *(ulong *)(lVar34 + 8);
    if ((param_2 & 0x100) == 0) {
      bVar8 = &DAT_ffffffffffffffcf < param_3;
      puVar5 = param_3 + 0xc;
      uVar26 = 0;
      if (!bVar8 || puVar5 == (undefined4 *)0x0) {
        uVar26 = uVar14;
      }
      if (bVar8) {
        puVar5 = (undefined4 *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar5,~uVar26) || CARRY8((ulong)((long)puVar5 + ~uVar26),(ulong)bVar8)) &&
          puVar5 != (undefined4 *)(uVar26 + !bVar8)) {
        return -0xe;
      }
      puVar35 = (ushort *)(param_3 + 1);
      bVar8 = (ushort *)0xfffffffffffffffd < puVar35;
      puVar1 = (undefined1 *)((long)param_3 + 6);
      uVar26 = 0;
      if (!bVar8 || puVar1 == (undefined1 *)0x0) {
        uVar26 = uVar14;
      }
      if (bVar8) {
        puVar1 = (undefined1 *)0xffffffffffffffff;
      }
      uVar9 = 0xfffffff2;
      if (!CARRY8((ulong)puVar1,~uVar26) && !CARRY8((ulong)(puVar1 + ~uVar26),(ulong)bVar8) ||
          puVar1 == (undefined1 *)(uVar26 + !bVar8)) {
        if (((ulong)puVar35 & (uVar14 ^ 0xffffffffffffffff)) != 0) {
          puVar35 = (ushort *)0x0;
        }
        uVar9 = 0;
        local_70 = (ulong)*puVar35 << 0x20;
      }
      lVar34 = sp_el0;
      puVar35 = (ushort *)((long)param_3 + 6);
      bVar8 = (ushort *)0xfffffffffffffffd < puVar35;
      puVar5 = param_3 + 2;
      uVar14 = 0;
      if (!bVar8 || puVar5 == (undefined4 *)0x0) {
        uVar14 = *(ulong *)(lVar34 + 8);
      }
      if (bVar8) {
        puVar5 = (undefined4 *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar5,~uVar14) || CARRY8((ulong)((long)puVar5 + ~uVar14),(ulong)bVar8)) &&
          puVar5 != (undefined4 *)(uVar14 + !bVar8)) {
        uVar33 = 0xfffffff2;
        local_68 = 0;
      }
      else {
        if (((ulong)puVar35 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar35 = (ushort *)0x0;
        }
        uVar33 = 0;
        local_68 = (ulong)*puVar35;
      }
      lVar34 = sp_el0;
      uVar14 = *(ulong *)(lVar34 + 8);
      puVar35 = (ushort *)(param_3 + 3);
    }
    else {
      bVar8 = (undefined4 *)0xffffffffffffffab < param_3;
      puVar5 = param_3 + 0x15;
      uVar26 = 0;
      if (!bVar8 || puVar5 == (undefined4 *)0x0) {
        uVar26 = uVar14;
      }
      if (bVar8) {
        puVar5 = (undefined4 *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar5,~uVar26) || CARRY8((ulong)((long)puVar5 + ~uVar26),(ulong)bVar8)) &&
          puVar5 != (undefined4 *)(uVar26 + !bVar8)) {
        return -0xe;
      }
      puVar3 = param_3 + 1;
      bVar8 = (uint *)0xfffffffffffffffb < puVar3;
      puVar5 = param_3 + 2;
      uVar26 = 0;
      if (!bVar8 || puVar5 == (undefined4 *)0x0) {
        uVar26 = uVar14;
      }
      if (bVar8) {
        puVar5 = (undefined4 *)0xffffffffffffffff;
      }
      uVar33 = 0xfffffff2;
      if (!CARRY8((ulong)puVar5,~uVar26) && !CARRY8((ulong)((long)puVar5 + ~uVar26),(ulong)bVar8) ||
          puVar5 == (undefined4 *)(uVar26 + !bVar8)) {
        if (((ulong)puVar3 & (uVar14 ^ 0xffffffffffffffff)) != 0) {
          puVar3 = (uint *)0x0;
        }
        uVar33 = 0;
        local_70 = (ulong)*puVar3 << 0x20;
      }
      lVar34 = sp_el0;
      puVar3 = param_3 + 2;
      bVar8 = (uint *)0xfffffffffffffffb < puVar3;
      puVar5 = param_3 + 3;
      uVar14 = 0;
      if (!bVar8 || puVar5 == (undefined4 *)0x0) {
        uVar14 = *(ulong *)(lVar34 + 8);
      }
      if (bVar8) {
        puVar5 = (undefined4 *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar5,~uVar14) || CARRY8((ulong)((long)puVar5 + ~uVar14),(ulong)bVar8)) &&
          puVar5 != (undefined4 *)(uVar14 + !bVar8)) {
        uVar9 = 0xfffffff2;
        local_68 = 0;
      }
      else {
        if (((ulong)puVar3 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar3 = (uint *)0x0;
        }
        uVar9 = 0;
        local_68 = (ulong)*puVar3;
      }
      lVar34 = sp_el0;
      puVar35 = (ushort *)(param_3 + 5);
      uVar14 = *(ulong *)(lVar34 + 8);
    }
    bVar8 = (ushort *)0xfffffffffffffffd < puVar35;
    puVar4 = puVar35 + 1;
    uVar26 = 0;
    if (!bVar8 || puVar4 == (ushort *)0x0) {
      uVar26 = uVar14;
    }
    if (bVar8) {
      puVar4 = (ushort *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar4,~uVar26) || CARRY8((ulong)((long)puVar4 + ~uVar26),(ulong)bVar8)) &&
        puVar4 != (ushort *)(uVar26 + !bVar8)) {
      uVar10 = 0xfffffff2;
      local_60 = 0;
    }
    else {
      if (((ulong)puVar35 & (uVar14 ^ 0xffffffffffffffff)) != 0) {
        puVar35 = (ushort *)0x0;
      }
      uVar10 = 0;
      local_60 = (ulong)*puVar35 << 0x20;
    }
    uVar10 = uVar9 | uVar33 | uVar10;
    if (uVar10 != 0) goto LAB_ffffff800822a030;
    uVar13 = FUN_ffffff80080b3400(0x70);
    lVar34 = sp_el0;
    bVar8 = 0xffffffffffffff8f < uVar13;
    uVar14 = uVar13 + 0x70;
    uVar26 = 0;
    if (!bVar8 || uVar14 == 0) {
      uVar26 = *(ulong *)(lVar34 + 8);
    }
    if (bVar8) {
      uVar14 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar14,~uVar26) || CARRY8(uVar14 + ~uVar26,(ulong)bVar8)) &&
        uVar14 != uVar26 + !bVar8) {
      return -0xe;
    }
    lVar34 = FUN_ffffff800826fd00(uVar13,&local_70,0x70);
    if (lVar34 != 0) {
      return -0xe;
    }
    iVar12 = FUN_ffffff80082314f0(param_1,1,uVar13);
    lVar34 = (long)iVar12;
    break;
  case 2:
  case 0xd:
    uVar14 = FUN_ffffff80080b3400(0x70);
    uVar10 = FUN_ffffff80082314f0(param_1,uVar10,uVar14);
    if (-1 < (int)uVar10) {
      lVar34 = sp_el0;
      bVar8 = 0xffffffffffffff8f < uVar14;
      uVar26 = uVar14 + 0x70;
      uVar13 = 0;
      if (!bVar8 || uVar26 == 0) {
        uVar13 = *(ulong *)(lVar34 + 8);
      }
      if (bVar8) {
        uVar26 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar26,~uVar13) || CARRY8(uVar26 + ~uVar13,(ulong)bVar8)) &&
          uVar26 != uVar13 + !bVar8) {
        return -0xe;
      }
      lVar15 = FUN_ffffff800826f680(&local_70,uVar14,0x70);
      if (lVar15 != 0) {
        return -0xe;
      }
      uVar7 = (undefined2)(local_60 >> 0x20);
      if ((param_2 & 0x100) == 0) {
        uVar26 = *(ulong *)(lVar34 + 8);
        bVar8 = &DAT_ffffffffffffffcf < param_3;
        puVar5 = param_3 + 0xc;
        uVar14 = 0;
        if (!bVar8 || puVar5 == (undefined4 *)0x0) {
          uVar14 = uVar26;
        }
        if (bVar8) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar5,~uVar14) || CARRY8((ulong)((long)puVar5 + ~uVar14),(ulong)bVar8))
            && puVar5 != (undefined4 *)(uVar14 + !bVar8)) {
          return -0xe;
        }
        bVar8 = (undefined4 *)0xfffffffffffffffb < param_3;
        puVar5 = param_3 + 1;
        uVar14 = 0;
        if (!bVar8 || puVar5 == (undefined4 *)0x0) {
          uVar14 = uVar26;
        }
        if (bVar8) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        uVar33 = 0xfffffff2;
        if (!CARRY8((ulong)puVar5,~uVar14) && !CARRY8((ulong)((long)puVar5 + ~uVar14),(ulong)bVar8)
            || puVar5 == (undefined4 *)(uVar14 + !bVar8)) {
          puVar5 = param_3;
          if (((ulong)param_3 & (uVar26 ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined4 *)0x0;
          }
          uVar33 = 0;
          *puVar5 = (undefined4)local_70;
        }
        uVar16 = (short)(local_70 >> 0x20);
        if ((local_70 & 0xffff000000000000) != 0) {
          uVar16 = (undefined2)DAT_ffffff80089cda98;
        }
        lVar34 = sp_el0;
        puVar5 = param_3 + 1;
        bVar8 = (undefined4 *)0xfffffffffffffffd < puVar5;
        puVar1 = (undefined1 *)((long)param_3 + 6);
        uVar14 = 0;
        if (!bVar8 || puVar1 == (undefined1 *)0x0) {
          uVar14 = *(ulong *)(lVar34 + 8);
        }
        if (bVar8) {
          puVar1 = (undefined1 *)0xffffffffffffffff;
        }
        uVar9 = 0xfffffff2;
        if (!CARRY8((ulong)puVar1,~uVar14) && !CARRY8((ulong)(puVar1 + ~uVar14),(ulong)bVar8) ||
            puVar1 == (undefined1 *)(uVar14 + !bVar8)) {
          if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined4 *)0x0;
          }
          uVar9 = 0;
          *(undefined2 *)puVar5 = uVar16;
        }
        uVar16 = (short)local_68;
        if ((local_68 & 0xffff0000) != 0) {
          uVar16 = (undefined2)DAT_ffffff80089cda9c;
        }
        lVar34 = sp_el0;
        puVar2 = (undefined2 *)((long)param_3 + 6);
        bVar8 = (undefined2 *)0xfffffffffffffffd < puVar2;
        puVar5 = param_3 + 2;
        uVar14 = 0;
        if (!bVar8 || puVar5 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar34 + 8);
        }
        if (bVar8) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        uVar32 = 0xfffffff2;
        if (!CARRY8((ulong)puVar5,~uVar14) && !CARRY8((ulong)((long)puVar5 + ~uVar14),(ulong)bVar8)
            || puVar5 == (undefined4 *)(uVar14 + !bVar8)) {
          if (((ulong)puVar2 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar2 = (undefined2 *)0x0;
          }
          uVar32 = 0;
          *puVar2 = uVar16;
        }
        uVar16 = (short)(local_68 >> 0x20);
        if ((local_68 & 0xffff000000000000) != 0) {
          uVar16 = (undefined2)DAT_ffffff80089cda98;
        }
        lVar34 = sp_el0;
        puVar5 = param_3 + 2;
        bVar8 = (undefined4 *)0xfffffffffffffffd < puVar5;
        puVar1 = (undefined1 *)((long)param_3 + 10);
        uVar14 = 0;
        if (!bVar8 || puVar1 == (undefined1 *)0x0) {
          uVar14 = *(ulong *)(lVar34 + 8);
        }
        if (bVar8) {
          puVar1 = (undefined1 *)0xffffffffffffffff;
        }
        uVar19 = 0xfffffff2;
        if (!CARRY8((ulong)puVar1,~uVar14) && !CARRY8((ulong)(puVar1 + ~uVar14),(ulong)bVar8) ||
            puVar1 == (undefined1 *)(uVar14 + !bVar8)) {
          if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined4 *)0x0;
          }
          uVar19 = 0;
          *(undefined2 *)puVar5 = uVar16;
        }
        uVar16 = (short)local_60;
        if ((local_60 & 0xffff0000) != 0) {
          uVar16 = (undefined2)DAT_ffffff80089cda9c;
        }
        lVar34 = sp_el0;
        puVar2 = (undefined2 *)((long)param_3 + 10);
        bVar8 = (undefined2 *)0xfffffffffffffffd < puVar2;
        puVar5 = param_3 + 3;
        uVar14 = 0;
        if (!bVar8 || puVar5 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar34 + 8);
        }
        if (bVar8) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        uVar28 = 0xfffffff2;
        if (!CARRY8((ulong)puVar5,~uVar14) && !CARRY8((ulong)((long)puVar5 + ~uVar14),(ulong)bVar8)
            || puVar5 == (undefined4 *)(uVar14 + !bVar8)) {
          if (((ulong)puVar2 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar2 = (undefined2 *)0x0;
          }
          uVar28 = 0;
          *puVar2 = uVar16;
        }
        lVar34 = sp_el0;
        puVar5 = param_3 + 3;
        bVar8 = (undefined4 *)0xfffffffffffffffd < puVar5;
        puVar1 = (undefined1 *)((long)param_3 + 0xe);
        uVar14 = 0;
        if (!bVar8 || puVar1 == (undefined1 *)0x0) {
          uVar14 = *(ulong *)(lVar34 + 8);
        }
        if (bVar8) {
          puVar1 = (undefined1 *)0xffffffffffffffff;
        }
        uVar20 = 0xfffffff2;
        if (!CARRY8((ulong)puVar1,~uVar14) && !CARRY8((ulong)(puVar1 + ~uVar14),(ulong)bVar8) ||
            puVar1 == (undefined1 *)(uVar14 + !bVar8)) {
          if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined4 *)0x0;
          }
          uVar20 = 0;
          *(undefined2 *)puVar5 = uVar7;
        }
        lVar34 = sp_el0;
        puVar2 = (undefined2 *)((long)param_3 + 0xe);
        bVar8 = (undefined2 *)0xfffffffffffffffd < puVar2;
        puVar5 = param_3 + 4;
        uVar14 = 0;
        if (!bVar8 || puVar5 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar34 + 8);
        }
        if (bVar8) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        uVar29 = 0xfffffff2;
        if (!CARRY8((ulong)puVar5,~uVar14) && !CARRY8((ulong)((long)puVar5 + ~uVar14),(ulong)bVar8)
            || puVar5 == (undefined4 *)(uVar14 + !bVar8)) {
          if (((ulong)puVar2 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar2 = (undefined2 *)0x0;
          }
          uVar29 = 0;
          *puVar2 = (undefined2)local_58;
        }
        lVar34 = sp_el0;
        puVar5 = param_3 + 5;
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar5;
        puVar6 = param_3 + 6;
        uVar14 = 0;
        if (!bVar8 || puVar6 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar34 + 8);
        }
        if (bVar8) {
          puVar6 = (undefined4 *)0xffffffffffffffff;
        }
        uVar21 = 0xfffffff2;
        if (!CARRY8((ulong)puVar6,~uVar14) && !CARRY8((ulong)((long)puVar6 + ~uVar14),(ulong)bVar8)
            || puVar6 == (undefined4 *)(uVar14 + !bVar8)) {
          if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined4 *)0x0;
          }
          uVar21 = 0;
          *puVar5 = (int)local_38;
        }
        lVar34 = sp_el0;
        puVar5 = param_3 + 6;
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar5;
        puVar6 = param_3 + 7;
        uVar14 = 0;
        if (!bVar8 || puVar6 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar34 + 8);
        }
        if (bVar8) {
          puVar6 = (undefined4 *)0xffffffffffffffff;
        }
        uVar30 = 0xfffffff2;
        if (!CARRY8((ulong)puVar6,~uVar14) && !CARRY8((ulong)((long)puVar6 + ~uVar14),(ulong)bVar8)
            || puVar6 == (undefined4 *)(uVar14 + !bVar8)) {
          if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined4 *)0x0;
          }
          uVar30 = 0;
          *puVar5 = (int)local_30;
        }
        lVar34 = sp_el0;
        puVar5 = param_3 + 7;
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar5;
        puVar6 = param_3 + 8;
        uVar14 = 0;
        if (!bVar8 || puVar6 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar34 + 8);
        }
        if (bVar8) {
          puVar6 = (undefined4 *)0xffffffffffffffff;
        }
        uVar22 = 0xfffffff2;
        if (!CARRY8((ulong)puVar6,~uVar14) && !CARRY8((ulong)((long)puVar6 + ~uVar14),(ulong)bVar8)
            || puVar6 == (undefined4 *)(uVar14 + !bVar8)) {
          if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined4 *)0x0;
          }
          uVar22 = 0;
          *puVar5 = (int)local_28;
        }
        lVar34 = sp_el0;
        puVar5 = param_3 + 4;
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar5;
        puVar6 = param_3 + 5;
        uVar14 = 0;
        if (!bVar8 || puVar6 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar34 + 8);
        }
        if (bVar8) {
          puVar6 = (undefined4 *)0xffffffffffffffff;
        }
        uVar31 = 0xfffffff2;
        if (!CARRY8((ulong)puVar6,~uVar14) && !CARRY8((ulong)((long)puVar6 + ~uVar14),(ulong)bVar8)
            || puVar6 == (undefined4 *)(uVar14 + !bVar8)) {
          if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined4 *)0x0;
          }
          uVar31 = 0;
          *puVar5 = (int)local_40;
        }
        lVar34 = sp_el0;
        puVar5 = param_3 + 9;
        bVar8 = (undefined4 *)0xfffffffffffffffd < puVar5;
        puVar1 = (undefined1 *)((long)param_3 + 0x26);
        uVar14 = 0;
        if (!bVar8 || puVar1 == (undefined1 *)0x0) {
          uVar14 = *(ulong *)(lVar34 + 8);
        }
        if (bVar8) {
          puVar1 = (undefined1 *)0xffffffffffffffff;
        }
        uVar23 = 0xfffffff2;
        if (!CARRY8((ulong)puVar1,~uVar14) && !CARRY8((ulong)(puVar1 + ~uVar14),(ulong)bVar8) ||
            puVar1 == (undefined1 *)(uVar14 + !bVar8)) {
          if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined4 *)0x0;
          }
          uVar23 = 0;
          *(short *)puVar5 = (short)local_18;
        }
        lVar34 = sp_el0;
        puVar5 = param_3 + 8;
        uVar33 = uVar31 | uVar23 |
                 uVar30 | uVar22 |
                 uVar29 | uVar21 | uVar28 | uVar20 | uVar32 | uVar19 | uVar33 | uVar9;
        bVar8 = (undefined4 *)0xfffffffffffffffd < puVar5;
        puVar1 = (undefined1 *)((long)param_3 + 0x22);
        uVar14 = 0;
        if (!bVar8 || puVar1 == (undefined1 *)0x0) {
          uVar14 = *(ulong *)(lVar34 + 8);
        }
        if (bVar8) {
          puVar1 = (undefined1 *)0xffffffffffffffff;
        }
        iVar12 = -0xe;
        if (!CARRY8((ulong)puVar1,~uVar14) && !CARRY8((ulong)(puVar1 + ~uVar14),(ulong)bVar8) ||
            puVar1 == (undefined1 *)(uVar14 + !bVar8)) {
          if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined4 *)0x0;
          }
          iVar12 = 0;
          *(short *)puVar5 = (short)local_20;
        }
        lVar34 = sp_el0;
        puVar2 = (undefined2 *)((long)param_3 + 0x22);
        bVar8 = (undefined2 *)0xfffffffffffffffd < puVar2;
        param_3 = param_3 + 9;
        uVar14 = 0;
        if (!bVar8 || param_3 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar34 + 8);
        }
        if (bVar8) {
          param_3 = (undefined4 *)0xffffffffffffffff;
        }
        iVar11 = -0xe;
        if (!CARRY8((ulong)param_3,~uVar14) &&
            !CARRY8((ulong)((long)param_3 + ~uVar14),(ulong)bVar8) ||
            param_3 == (undefined4 *)(uVar14 + !bVar8)) {
          if (((ulong)puVar2 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar2 = (undefined2 *)0x0;
          }
          iVar11 = 0;
          *puVar2 = (short)((ulong)local_20 >> 0x20);
        }
      }
      else {
        uVar26 = *(ulong *)(lVar34 + 8);
        bVar8 = (undefined4 *)0xffffffffffffffab < param_3;
        puVar5 = param_3 + 0x15;
        uVar14 = 0;
        if (!bVar8 || puVar5 == (undefined4 *)0x0) {
          uVar14 = uVar26;
        }
        if (bVar8) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar5,~uVar14) || CARRY8((ulong)((long)puVar5 + ~uVar14),(ulong)bVar8))
            && puVar5 != (undefined4 *)(uVar14 + !bVar8)) {
          return -0xe;
        }
        bVar8 = (undefined4 *)0xfffffffffffffffb < param_3;
        puVar5 = param_3 + 1;
        uVar14 = 0;
        if (!bVar8 || puVar5 == (undefined4 *)0x0) {
          uVar14 = uVar26;
        }
        if (bVar8) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        uVar33 = 0xfffffff2;
        if (!CARRY8((ulong)puVar5,~uVar14) && !CARRY8((ulong)((long)puVar5 + ~uVar14),(ulong)bVar8)
            || puVar5 == (undefined4 *)(uVar14 + !bVar8)) {
          puVar5 = param_3;
          if (((ulong)param_3 & (uVar26 ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined4 *)0x0;
          }
          uVar33 = 0;
          *puVar5 = (undefined4)local_70;
        }
        lVar34 = sp_el0;
        puVar5 = param_3 + 1;
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar5;
        puVar6 = param_3 + 2;
        uVar14 = 0;
        if (!bVar8 || puVar6 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar34 + 8);
        }
        if (bVar8) {
          puVar6 = (undefined4 *)0xffffffffffffffff;
        }
        uVar9 = 0xfffffff2;
        if (!CARRY8((ulong)puVar6,~uVar14) && !CARRY8((ulong)((long)puVar6 + ~uVar14),(ulong)bVar8)
            || puVar6 == (undefined4 *)(uVar14 + !bVar8)) {
          if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined4 *)0x0;
          }
          uVar9 = 0;
          *puVar5 = local_70._4_4_;
        }
        lVar34 = sp_el0;
        puVar5 = param_3 + 2;
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar5;
        puVar6 = param_3 + 3;
        uVar14 = 0;
        if (!bVar8 || puVar6 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar34 + 8);
        }
        if (bVar8) {
          puVar6 = (undefined4 *)0xffffffffffffffff;
        }
        uVar32 = 0xfffffff2;
        if (!CARRY8((ulong)puVar6,~uVar14) && !CARRY8((ulong)((long)puVar6 + ~uVar14),(ulong)bVar8)
            || puVar6 == (undefined4 *)(uVar14 + !bVar8)) {
          if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined4 *)0x0;
          }
          uVar32 = 0;
          *puVar5 = (undefined4)local_68;
        }
        lVar34 = sp_el0;
        puVar5 = param_3 + 3;
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar5;
        puVar6 = param_3 + 4;
        uVar14 = 0;
        if (!bVar8 || puVar6 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar34 + 8);
        }
        if (bVar8) {
          puVar6 = (undefined4 *)0xffffffffffffffff;
        }
        uVar19 = 0xfffffff2;
        if (!CARRY8((ulong)puVar6,~uVar14) && !CARRY8((ulong)((long)puVar6 + ~uVar14),(ulong)bVar8)
            || puVar6 == (undefined4 *)(uVar14 + !bVar8)) {
          if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined4 *)0x0;
          }
          uVar19 = 0;
          *puVar5 = local_68._4_4_;
        }
        lVar34 = sp_el0;
        puVar5 = param_3 + 4;
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar5;
        puVar6 = param_3 + 5;
        uVar14 = 0;
        if (!bVar8 || puVar6 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar34 + 8);
        }
        if (bVar8) {
          puVar6 = (undefined4 *)0xffffffffffffffff;
        }
        uVar28 = 0xfffffff2;
        if (!CARRY8((ulong)puVar6,~uVar14) && !CARRY8((ulong)((long)puVar6 + ~uVar14),(ulong)bVar8)
            || puVar6 == (undefined4 *)(uVar14 + !bVar8)) {
          if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined4 *)0x0;
          }
          uVar28 = 0;
          *puVar5 = (undefined4)local_60;
        }
        lVar34 = sp_el0;
        puVar5 = param_3 + 5;
        bVar8 = (undefined4 *)0xfffffffffffffffd < puVar5;
        puVar1 = (undefined1 *)((long)param_3 + 0x16);
        uVar14 = 0;
        if (!bVar8 || puVar1 == (undefined1 *)0x0) {
          uVar14 = *(ulong *)(lVar34 + 8);
        }
        if (bVar8) {
          puVar1 = (undefined1 *)0xffffffffffffffff;
        }
        uVar20 = 0xfffffff2;
        if (!CARRY8((ulong)puVar1,~uVar14) && !CARRY8((ulong)(puVar1 + ~uVar14),(ulong)bVar8) ||
            puVar1 == (undefined1 *)(uVar14 + !bVar8)) {
          if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined4 *)0x0;
          }
          uVar20 = 0;
          *(undefined2 *)puVar5 = uVar7;
        }
        lVar34 = sp_el0;
        puVar5 = param_3 + 6;
        bVar8 = (undefined4 *)0xfffffffffffffffd < puVar5;
        puVar1 = (undefined1 *)((long)param_3 + 0x1a);
        uVar14 = 0;
        if (!bVar8 || puVar1 == (undefined1 *)0x0) {
          uVar14 = *(ulong *)(lVar34 + 8);
        }
        if (bVar8) {
          puVar1 = (undefined1 *)0xffffffffffffffff;
        }
        uVar29 = 0xfffffff2;
        if (!CARRY8((ulong)puVar1,~uVar14) && !CARRY8((ulong)(puVar1 + ~uVar14),(ulong)bVar8) ||
            puVar1 == (undefined1 *)(uVar14 + !bVar8)) {
          if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined4 *)0x0;
          }
          uVar29 = 0;
          *(undefined2 *)puVar5 = (undefined2)local_58;
        }
        lVar34 = sp_el0;
        puVar5 = param_3 + 10;
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar5;
        puVar6 = param_3 + 0xb;
        uVar14 = 0;
        if (!bVar8 || puVar6 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar34 + 8);
        }
        if (bVar8) {
          puVar6 = (undefined4 *)0xffffffffffffffff;
        }
        uVar21 = 0xfffffff2;
        if (!CARRY8((ulong)puVar6,~uVar14) && !CARRY8((ulong)((long)puVar6 + ~uVar14),(ulong)bVar8)
            || puVar6 == (undefined4 *)(uVar14 + !bVar8)) {
          if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined4 *)0x0;
          }
          uVar21 = 0;
          *puVar5 = (int)local_38;
        }
        lVar34 = sp_el0;
        puVar5 = param_3 + 0xc;
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar5;
        puVar6 = param_3 + 0xd;
        uVar14 = 0;
        if (!bVar8 || puVar6 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar34 + 8);
        }
        if (bVar8) {
          puVar6 = (undefined4 *)0xffffffffffffffff;
        }
        uVar30 = 0xfffffff2;
        if (!CARRY8((ulong)puVar6,~uVar14) && !CARRY8((ulong)((long)puVar6 + ~uVar14),(ulong)bVar8)
            || puVar6 == (undefined4 *)(uVar14 + !bVar8)) {
          if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined4 *)0x0;
          }
          uVar30 = 0;
          *puVar5 = (int)local_30;
        }
        lVar34 = sp_el0;
        puVar5 = param_3 + 0xe;
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar5;
        puVar6 = param_3 + 0xf;
        uVar14 = 0;
        if (!bVar8 || puVar6 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar34 + 8);
        }
        if (bVar8) {
          puVar6 = (undefined4 *)0xffffffffffffffff;
        }
        uVar22 = 0xfffffff2;
        if (!CARRY8((ulong)puVar6,~uVar14) && !CARRY8((ulong)((long)puVar6 + ~uVar14),(ulong)bVar8)
            || puVar6 == (undefined4 *)(uVar14 + !bVar8)) {
          if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined4 *)0x0;
          }
          uVar22 = 0;
          *puVar5 = (int)local_28;
        }
        lVar34 = sp_el0;
        puVar5 = param_3 + 9;
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar5;
        puVar6 = param_3 + 10;
        uVar14 = 0;
        if (!bVar8 || puVar6 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar34 + 8);
        }
        if (bVar8) {
          puVar6 = (undefined4 *)0xffffffffffffffff;
        }
        uVar31 = 0xfffffff2;
        if (!CARRY8((ulong)puVar6,~uVar14) && !CARRY8((ulong)((long)puVar6 + ~uVar14),(ulong)bVar8)
            || puVar6 == (undefined4 *)(uVar14 + !bVar8)) {
          if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined4 *)0x0;
          }
          uVar31 = 0;
          *puVar5 = (int)local_40;
        }
        lVar34 = sp_el0;
        puVar5 = param_3 + 0x12;
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar5;
        puVar6 = param_3 + 0x13;
        uVar14 = 0;
        if (!bVar8 || puVar6 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar34 + 8);
        }
        if (bVar8) {
          puVar6 = (undefined4 *)0xffffffffffffffff;
        }
        uVar23 = 0xfffffff2;
        if (!CARRY8((ulong)puVar6,~uVar14) && !CARRY8((ulong)((long)puVar6 + ~uVar14),(ulong)bVar8)
            || puVar6 == (undefined4 *)(uVar14 + !bVar8)) {
          if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined4 *)0x0;
          }
          uVar23 = 0;
          *puVar5 = (int)local_18;
        }
        lVar34 = sp_el0;
        puVar5 = param_3 + 0x10;
        uVar33 = uVar31 | uVar23 |
                 uVar30 | uVar22 |
                 uVar29 | uVar21 | uVar28 | uVar20 | uVar32 | uVar19 | uVar33 | uVar9;
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar5;
        puVar6 = param_3 + 0x11;
        uVar14 = 0;
        if (!bVar8 || puVar6 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar34 + 8);
        }
        if (bVar8) {
          puVar6 = (undefined4 *)0xffffffffffffffff;
        }
        iVar12 = -0xe;
        if (!CARRY8((ulong)puVar6,~uVar14) && !CARRY8((ulong)((long)puVar6 + ~uVar14),(ulong)bVar8)
            || puVar6 == (undefined4 *)(uVar14 + !bVar8)) {
          if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined4 *)0x0;
          }
          iVar12 = 0;
          *puVar5 = (undefined4)local_20;
        }
        lVar34 = sp_el0;
        puVar5 = param_3 + 0x11;
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar5;
        param_3 = param_3 + 0x12;
        uVar14 = 0;
        if (!bVar8 || param_3 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar34 + 8);
        }
        if (bVar8) {
          param_3 = (undefined4 *)0xffffffffffffffff;
        }
        iVar11 = -0xe;
        if (!CARRY8((ulong)param_3,~uVar14) &&
            !CARRY8((ulong)((long)param_3 + ~uVar14),(ulong)bVar8) ||
            param_3 == (undefined4 *)(uVar14 + !bVar8)) {
          if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined4 *)0x0;
          }
          iVar11 = 0;
          *puVar5 = local_20._4_4_;
        }
      }
      if ((iVar12 != 0 || iVar11 != 0) || uVar33 != 0) {
        return -0xe;
      }
    }
    goto LAB_ffffff800822a030;
  case 3:
    uVar14 = FUN_ffffff80080b3400(0x48);
    uVar10 = FUN_ffffff80082314f0(param_1,3,uVar14);
    if (-1 < (int)uVar10) {
      lVar34 = sp_el0;
      bVar8 = 0xffffffffffffffb7 < uVar14;
      uVar26 = uVar14 + 0x48;
      uVar13 = 0;
      if (!bVar8 || uVar26 == 0) {
        uVar13 = *(ulong *)(lVar34 + 8);
      }
      if (bVar8) {
        uVar26 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar26,~uVar13) || CARRY8(uVar26 + ~uVar13,(ulong)bVar8)) &&
          uVar26 != uVar13 + !bVar8) {
        return -0xe;
      }
      lVar15 = FUN_ffffff800826f680(&local_b8,uVar14,0x48);
      if (lVar15 != 0) {
        return -0xe;
      }
      if ((param_2 & 0x100) == 0) {
        bVar8 = (undefined4 *)0xffffffffffffffeb < param_3;
        puVar5 = param_3 + 5;
        uVar14 = 0;
        if (!bVar8 || puVar5 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar34 + 8);
        }
        if (bVar8) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar5,~uVar14) || CARRY8((ulong)((long)puVar5 + ~uVar14),(ulong)bVar8))
            && puVar5 != (undefined4 *)(uVar14 + !bVar8)) {
          return -0xe;
        }
      }
      else {
        bVar8 = (undefined4 *)0xffffffffffffffdb < param_3;
        puVar5 = param_3 + 9;
        uVar14 = 0;
        if (!bVar8 || puVar5 == (undefined4 *)0x0) {
          uVar14 = *(ulong *)(lVar34 + 8);
        }
        if (bVar8) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar5,~uVar14) || CARRY8((ulong)((long)puVar5 + ~uVar14),(ulong)bVar8))
            && puVar5 != (undefined4 *)(uVar14 + !bVar8)) {
          return -0xe;
        }
      }
      if (0x7fffffff < local_b8) {
        local_b8 = 0x7fffffff;
      }
      lVar34 = sp_el0;
      bVar8 = (undefined4 *)0xfffffffffffffffb < param_3;
      puVar5 = param_3 + 1;
      uVar14 = 0;
      if (!bVar8 || puVar5 == (undefined4 *)0x0) {
        uVar14 = *(ulong *)(lVar34 + 8);
      }
      if (bVar8) {
        puVar5 = (undefined4 *)0xffffffffffffffff;
      }
      iVar12 = -0xe;
      if (!CARRY8((ulong)puVar5,~uVar14) && !CARRY8((ulong)((long)puVar5 + ~uVar14),(ulong)bVar8) ||
          puVar5 == (undefined4 *)(uVar14 + !bVar8)) {
        puVar5 = param_3;
        if (((ulong)param_3 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar5 = (undefined4 *)0x0;
        }
        iVar12 = 0;
        *puVar5 = (int)local_b8;
      }
      lVar34 = sp_el0;
      puVar5 = param_3 + 1;
      bVar8 = (undefined4 *)0xfffffffffffffffb < puVar5;
      puVar6 = param_3 + 2;
      uVar14 = 0;
      if (!bVar8 || puVar6 == (undefined4 *)0x0) {
        uVar14 = *(ulong *)(lVar34 + 8);
      }
      if (bVar8) {
        puVar6 = (undefined4 *)0xffffffffffffffff;
      }
      iVar11 = -0xe;
      if (!CARRY8((ulong)puVar6,~uVar14) && !CARRY8((ulong)((long)puVar6 + ~uVar14),(ulong)bVar8) ||
          puVar6 == (undefined4 *)(uVar14 + !bVar8)) {
        if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar5 = (undefined4 *)0x0;
        }
        iVar11 = 0;
        *puVar5 = local_b0;
      }
      lVar34 = sp_el0;
      puVar5 = param_3 + 2;
      bVar8 = (undefined4 *)0xfffffffffffffffb < puVar5;
      puVar6 = param_3 + 3;
      uVar14 = 0;
      if (!bVar8 || puVar6 == (undefined4 *)0x0) {
        uVar14 = *(ulong *)(lVar34 + 8);
      }
      if (bVar8) {
        puVar6 = (undefined4 *)0xffffffffffffffff;
      }
      iVar27 = -0xe;
      if (!CARRY8((ulong)puVar6,~uVar14) && !CARRY8((ulong)((long)puVar6 + ~uVar14),(ulong)bVar8) ||
          puVar6 == (undefined4 *)(uVar14 + !bVar8)) {
        if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar5 = (undefined4 *)0x0;
        }
        iVar27 = 0;
        *puVar5 = local_a8;
      }
      lVar34 = sp_el0;
      puVar5 = param_3 + 3;
      bVar8 = (undefined4 *)0xfffffffffffffffb < puVar5;
      puVar6 = param_3 + 4;
      uVar14 = 0;
      if (!bVar8 || puVar6 == (undefined4 *)0x0) {
        uVar14 = *(ulong *)(lVar34 + 8);
      }
      if (bVar8) {
        puVar6 = (undefined4 *)0xffffffffffffffff;
      }
      iVar17 = -0xe;
      if (!CARRY8((ulong)puVar6,~uVar14) && !CARRY8((ulong)((long)puVar6 + ~uVar14),(ulong)bVar8) ||
          puVar6 == (undefined4 *)(uVar14 + !bVar8)) {
        if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar5 = (undefined4 *)0x0;
        }
        iVar17 = 0;
        *puVar5 = local_a0;
      }
      lVar34 = sp_el0;
      puVar5 = param_3 + 4;
      bVar8 = (undefined4 *)0xfffffffffffffffb < puVar5;
      param_3 = param_3 + 5;
      uVar14 = 0;
      if (!bVar8 || param_3 == (undefined4 *)0x0) {
        uVar14 = *(ulong *)(lVar34 + 8);
      }
      if (bVar8) {
        param_3 = (undefined4 *)0xffffffffffffffff;
      }
      iVar24 = -0xe;
      if (!CARRY8((ulong)param_3,~uVar14) && !CARRY8((ulong)((long)param_3 + ~uVar14),(ulong)bVar8)
          || param_3 == (undefined4 *)(uVar14 + !bVar8)) {
        if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar5 = (undefined4 *)0x0;
        }
        iVar24 = 0;
        *puVar5 = local_98;
      }
      if (iVar24 != 0 || ((iVar27 != 0 || iVar17 != 0) || (iVar12 != 0 || iVar11 != 0))) {
        return -0xe;
      }
    }
LAB_ffffff800822a030:
    return (long)(int)uVar10;
  default:
    lVar34 = -0x16;
    break;
  case 0xe:
    uVar14 = FUN_ffffff80080b3400(0x30);
    iVar12 = FUN_ffffff80082314f0(param_1,0xe,uVar14);
    if (-1 < iVar12) {
      lVar34 = sp_el0;
      bVar8 = (undefined4 *)0xffffffffffffffe7 < param_3;
      puVar5 = param_3 + 6;
      uVar26 = 0;
      if (!bVar8 || puVar5 == (undefined4 *)0x0) {
        uVar26 = *(ulong *)(lVar34 + 8);
      }
      if (bVar8) {
        puVar5 = (undefined4 *)0xffffffffffffffff;
      }
      iVar11 = -0xe;
      if ((CARRY8((ulong)puVar5,~uVar26) || CARRY8((ulong)((long)puVar5 + ~uVar26),(ulong)bVar8)) &&
          puVar5 != (undefined4 *)(uVar26 + !bVar8)) {
        return -0xe;
      }
      bVar8 = 0xffffffffffffffcf < uVar14;
      uVar26 = uVar14 + 0x30;
      uVar13 = 0;
      if (!bVar8 || uVar26 == 0) {
        uVar13 = *(ulong *)(lVar34 + 8);
      }
      if (bVar8) {
        uVar26 = 0xffffffffffffffff;
      }
      if (((CARRY8(uVar26,~uVar13) || CARRY8(uVar26 + ~uVar13,(ulong)bVar8)) &&
           uVar26 != uVar13 + !bVar8) ||
         (lVar15 = FUN_ffffff800826f680(&local_b8,uVar14,0x30), lVar15 != 0)) {
        return -0xe;
      }
      bVar8 = (undefined4 *)0xfffffffffffffffb < param_3;
      puVar5 = param_3 + 1;
      uVar14 = 0;
      if (!bVar8 || puVar5 == (undefined4 *)0x0) {
        uVar14 = *(ulong *)(lVar34 + 8);
      }
      if (bVar8) {
        puVar5 = (undefined4 *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar5,~uVar14) && !CARRY8((ulong)((long)puVar5 + ~uVar14),(ulong)bVar8) ||
          puVar5 == (undefined4 *)(uVar14 + !bVar8)) {
        puVar5 = param_3;
        if (((ulong)param_3 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar5 = (undefined4 *)0x0;
        }
        iVar11 = 0;
        *puVar5 = (undefined4)local_b8;
      }
      lVar34 = sp_el0;
      puVar5 = param_3 + 1;
      bVar8 = (undefined4 *)0xfffffffffffffffb < puVar5;
      puVar6 = param_3 + 2;
      uVar14 = 0;
      if (!bVar8 || puVar6 == (undefined4 *)0x0) {
        uVar14 = *(ulong *)(lVar34 + 8);
      }
      if (bVar8) {
        puVar6 = (undefined4 *)0xffffffffffffffff;
      }
      iVar27 = -0xe;
      if (!CARRY8((ulong)puVar6,~uVar14) && !CARRY8((ulong)((long)puVar6 + ~uVar14),(ulong)bVar8) ||
          puVar6 == (undefined4 *)(uVar14 + !bVar8)) {
        if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar5 = (undefined4 *)0x0;
        }
        iVar27 = 0;
        *puVar5 = local_b0;
      }
      lVar34 = sp_el0;
      puVar5 = param_3 + 2;
      bVar8 = (undefined4 *)0xfffffffffffffffb < puVar5;
      puVar6 = param_3 + 3;
      uVar14 = 0;
      if (!bVar8 || puVar6 == (undefined4 *)0x0) {
        uVar14 = *(ulong *)(lVar34 + 8);
      }
      if (bVar8) {
        puVar6 = (undefined4 *)0xffffffffffffffff;
      }
      iVar17 = -0xe;
      if (!CARRY8((ulong)puVar6,~uVar14) && !CARRY8((ulong)((long)puVar6 + ~uVar14),(ulong)bVar8) ||
          puVar6 == (undefined4 *)(uVar14 + !bVar8)) {
        if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar5 = (undefined4 *)0x0;
        }
        iVar17 = 0;
        *puVar5 = local_a8;
      }
      lVar34 = sp_el0;
      puVar5 = param_3 + 3;
      bVar8 = (undefined4 *)0xfffffffffffffffb < puVar5;
      puVar6 = param_3 + 4;
      uVar14 = 0;
      if (!bVar8 || puVar6 == (undefined4 *)0x0) {
        uVar14 = *(ulong *)(lVar34 + 8);
      }
      if (bVar8) {
        puVar6 = (undefined4 *)0xffffffffffffffff;
      }
      iVar24 = -0xe;
      if (!CARRY8((ulong)puVar6,~uVar14) && !CARRY8((ulong)((long)puVar6 + ~uVar14),(ulong)bVar8) ||
          puVar6 == (undefined4 *)(uVar14 + !bVar8)) {
        if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar5 = (undefined4 *)0x0;
        }
        iVar24 = 0;
        *puVar5 = local_a0;
      }
      lVar34 = sp_el0;
      puVar5 = param_3 + 4;
      bVar8 = (undefined4 *)0xfffffffffffffffb < puVar5;
      puVar6 = param_3 + 5;
      uVar14 = 0;
      if (!bVar8 || puVar6 == (undefined4 *)0x0) {
        uVar14 = *(ulong *)(lVar34 + 8);
      }
      if (bVar8) {
        puVar6 = (undefined4 *)0xffffffffffffffff;
      }
      iVar25 = -0xe;
      if (!CARRY8((ulong)puVar6,~uVar14) && !CARRY8((ulong)((long)puVar6 + ~uVar14),(ulong)bVar8) ||
          puVar6 == (undefined4 *)(uVar14 + !bVar8)) {
        if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar5 = (undefined4 *)0x0;
        }
        iVar25 = 0;
        *puVar5 = local_98;
      }
      lVar34 = sp_el0;
      puVar5 = param_3 + 5;
      bVar8 = (undefined4 *)0xfffffffffffffffb < puVar5;
      param_3 = param_3 + 6;
      uVar14 = 0;
      if (!bVar8 || param_3 == (undefined4 *)0x0) {
        uVar14 = *(ulong *)(lVar34 + 8);
      }
      if (bVar8) {
        param_3 = (undefined4 *)0xffffffffffffffff;
      }
      iVar18 = -0xe;
      if (!CARRY8((ulong)param_3,~uVar14) && !CARRY8((ulong)((long)param_3 + ~uVar14),(ulong)bVar8)
          || param_3 == (undefined4 *)(uVar14 + !bVar8)) {
        if (((ulong)puVar5 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar5 = (undefined4 *)0x0;
        }
        iVar18 = 0;
        *puVar5 = local_90;
      }
      if ((iVar25 != 0 || iVar18 != 0) ||
          ((iVar17 != 0 || iVar24 != 0) || (iVar11 != 0 || iVar27 != 0))) {
        return -0xe;
      }
    }
    lVar34 = (long)iVar12;
  }
  return lVar34;
}

