// 功能：功能未能确认；检查 uVar10 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80081711c0
// address: 0xffffff80081711c0
// body: available
// range: 0xffffff80081711c0-0xffffff80081715b3 inclusive
// range: 0xffffff80081715b8-0xffffff800817160b inclusive
// range: 0xffffff8008171610-0xffffff80081717a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081711c0(ulong param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  uint uVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong *puVar16;
  uint uVar17;
  long lVar18;
  code *pcVar19;
  long lVar20;
  long lVar21;
  int iVar22;
  long lVar23;
  uint uVar24;
  ulong uVar25;
  ulong uVar26;
  int iVar27;
  ulong uVar28;
  int iVar29;
  uint uVar30;
  long local_330;
  undefined8 local_320;
  long *local_318;
  ulong local_2b0;
  ulong local_2a8;
  ulong local_2a0;
  long local_278;
  code *local_270;
  ulong local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined4 local_250;
  int local_24c;
  undefined4 local_248;
  
  FUN_ffffff8008014090();
  uVar30 = (uint)(DAT_ffffff80089bf830 != 0) << 0xf;
  FUN_ffffff8008086b80();
  lVar18 = sp_el0;
  uVar9 = ~(-1L << (param_1 & 0x3f));
  uVar15 = (ulong)(long)(int)param_1 >> 6;
  lVar18 = *(long *)(*(long *)(*(long *)(lVar18 + 0x600) + 0x20) + 0x18);
  puVar16 = (ulong *)(lVar18 + uVar15 * 8);
  if (uVar9 != 0) {
    lVar20 = *param_2;
    lVar12 = param_2[1];
    lVar21 = param_2[2];
    uVar9 = (*(ulong *)(lVar20 + uVar15 * 8) | *(ulong *)(lVar12 + uVar15 * 8) |
            *(ulong *)(lVar21 + uVar15 * 8)) & uVar9;
    if (uVar9 != 0) {
      if ((uVar9 & (*(ulong *)(lVar18 + uVar15 * 8) ^ 0xffffffffffffffff)) == 0)
      goto LAB_ffffff80081712a4;
LAB_ffffff800817158c:
      FUN_ffffff8008086d88();
      return -9;
    }
  }
  if (uVar15 == 0) {
    FUN_ffffff8008086d88();
    iVar29 = 0;
  }
  else {
    iVar29 = 0;
    lVar20 = *param_2;
    lVar12 = param_2[1];
    lVar21 = param_2[2];
    do {
      while( true ) {
        uVar15 = uVar15 - 1;
        puVar16 = puVar16 + -1;
        uVar9 = *(ulong *)(lVar20 + uVar15 * 8) | *(ulong *)(lVar12 + uVar15 * 8) |
                *(ulong *)(lVar21 + uVar15 * 8);
        if (uVar9 != 0) break;
LAB_ffffff8008171578:
        if (uVar15 == 0) goto LAB_ffffff80081712bc;
      }
      if ((uVar9 & (*puVar16 ^ 0xffffffffffffffff)) != 0) goto LAB_ffffff800817158c;
      if (iVar29 != 0) goto LAB_ffffff8008171578;
LAB_ffffff80081712a4:
      iVar29 = 0;
      do {
        uVar9 = uVar9 >> 1;
        iVar29 = iVar29 + 1;
      } while (uVar9 != 0);
      iVar29 = iVar29 + (int)uVar15 * 0x40;
    } while (uVar15 != 0);
LAB_ffffff80081712bc:
    FUN_ffffff8008086d88();
    if (iVar29 < 0) {
      return iVar29;
    }
  }
  uStack_258 = sp_el0;
  local_260 = 0;
  local_270 = FUN_ffffff8008170b90;
  local_268 = 0xffffffffffffffff;
  local_250 = 0;
  local_24c = 0;
  local_248 = 0;
  if (param_3 == (long *)0x0) {
    bVar4 = 0;
    local_320 = 0;
    bVar6 = false;
  }
  else if ((*param_3 == 0) && (param_3[1] == 0)) {
    local_320 = 0;
    local_270 = (code *)0x0;
    bVar4 = 1;
    bVar6 = true;
  }
  else {
    lVar18 = sp_el0;
    if (*(int *)(lVar18 + 0x68) < 100) {
      local_320 = 0;
      bVar6 = false;
      bVar4 = 1;
    }
    else {
      bVar6 = false;
      bVar4 = 1;
      local_320 = FUN_ffffff8008170fb0(param_3);
    }
  }
  local_330 = 0;
  local_318 = (long *)0x0;
  do {
    lVar12 = *param_2;
    lVar21 = param_2[1];
    lVar13 = param_2[2];
    lVar14 = param_2[3];
    lVar18 = param_2[4];
    lVar20 = param_2[5];
    if (iVar29 == 0) {
      iVar8 = 0;
      bVar3 = false;
    }
    else {
      lVar23 = 0;
      iVar27 = 0;
      iVar8 = 0;
      bVar3 = false;
      do {
        while( true ) {
          uVar15 = *(ulong *)(lVar12 + lVar23);
          uVar25 = *(ulong *)(lVar21 + lVar23);
          uVar9 = *(ulong *)(lVar13 + lVar23);
          uVar26 = uVar15 | uVar25 | uVar9;
          if (uVar26 != 0) break;
          iVar27 = iVar27 + 0x40;
LAB_ffffff800817138c:
          lVar23 = lVar23 + 8;
          if (iVar29 <= iVar27) goto LAB_ffffff800817151c;
        }
        if (iVar29 <= iVar27) goto LAB_ffffff800817138c;
        local_2b0 = 0;
        local_2a8 = 0;
        uVar28 = 1;
        local_2a0 = 0;
        iVar5 = iVar27;
        do {
          iVar22 = iVar5;
          if ((uVar28 & uVar26) != 0) {
            uVar10 = FUN_ffffff800817c7b8(iVar22);
            uVar1 = uVar10 & 0xfffffffffffffffc;
            if (uVar1 != 0) {
              pcVar19 = *(code **)(*(long *)(uVar1 + 0x28) + 0x40);
              if (pcVar19 == (code *)0x0) {
                if ((uVar10 & 1) != 0) {
                  uVar11 = 0;
                  uVar24 = 0x104;
                  uVar17 = 0x41;
                  uVar7 = 0;
                  goto LAB_ffffff8008171628;
                }
                if ((uVar28 & uVar15) != 0) {
                  uVar11 = 0;
                  uVar24 = 0x104;
                  uVar7 = 0;
                  goto LAB_ffffff80081715e4;
                }
                uVar7 = 0;
                if ((uVar28 & uVar25) != 0) {
                  uVar11 = 0;
                  goto LAB_ffffff80081715c0;
                }
              }
              else {
                if ((uVar28 & uVar15) == 0) {
                  uVar11 = uVar30 | 2;
                }
                else {
                  uVar11 = uVar30 | 0xdb;
                }
                local_268 = (ulong)uVar11;
                if ((uVar28 & uVar25) != 0) {
                  local_268 = local_268 | 0x30c;
                }
                uVar7 = (*pcVar19)(uVar1,&local_270);
                uVar2 = uVar7 & 0xd9;
                uVar17 = uVar7 & 0xd9;
                if ((uVar10 & 1) == 0) {
                  uVar24 = uVar7 & 0x30c;
                  uVar11 = uVar7 & 2;
                }
                else {
                  uVar24 = uVar7 & 0x30c;
                  uVar11 = uVar7 & 2;
LAB_ffffff8008171628:
                  FUN_ffffff800815d7d8(uVar1);
                  uVar2 = uVar17;
                }
                if ((uVar2 != 0) && ((uVar28 & uVar15) != 0)) {
LAB_ffffff80081715e4:
                  iVar8 = iVar8 + 1;
                  local_270 = (code *)0x0;
                  local_2a0 = local_2a0 | uVar28;
                }
                if ((uVar24 != 0) && ((uVar28 & uVar25) != 0)) {
LAB_ffffff80081715c0:
                  iVar8 = iVar8 + 1;
                  local_270 = (code *)0x0;
                  local_2a8 = local_2a8 | uVar28;
                }
                if ((uVar11 != 0) && ((uVar28 & uVar9) != 0)) {
                  iVar8 = iVar8 + 1;
                  local_270 = (code *)0x0;
                  local_2b0 = local_2b0 | uVar28;
                }
              }
              if (iVar8 == 0) {
                if ((uVar7 & uVar30) != 0) {
                  bVar3 = true;
                }
              }
              else {
                uVar30 = 0;
                bVar3 = false;
              }
            }
          }
          if (iVar27 + 0x40 == iVar22 + 1) break;
          uVar28 = uVar28 << 1;
          iVar5 = iVar22 + 1;
        } while (iVar22 + 1 != iVar29);
        iVar27 = iVar22 + 1;
        if (local_2a0 != 0) {
          *(ulong *)(lVar14 + lVar23) = local_2a0;
        }
        if (local_2a8 != 0) {
          *(ulong *)(lVar18 + lVar23) = local_2a8;
        }
        if (local_2b0 == 0) goto LAB_ffffff800817138c;
        *(ulong *)(lVar20 + lVar23) = local_2b0;
        lVar23 = lVar23 + 8;
      } while (iVar27 < iVar29);
    }
LAB_ffffff800817151c:
    local_270 = (code *)0x0;
    if (bVar6 || iVar8 != 0) goto LAB_ffffff800817171c;
    puVar16 = (ulong *)sp_el0;
    if ((*puVar16 & 1) != 0) {
      iVar8 = 0;
LAB_ffffff800817171c:
      FUN_ffffff8008170c90(&local_270);
      return iVar8;
    }
    iVar8 = local_24c;
    if (local_24c != 0) goto LAB_ffffff800817171c;
    if ((bVar3) && (((uint)*puVar16 >> 1 & 1) == 0)) {
      if (local_330 == 0) {
        uVar9 = FUN_ffffff80080a3b20();
        bVar6 = false;
        local_330 = (ulong)DAT_ffffff80089bf830 + (uVar9 >> 10);
      }
      else {
        uVar9 = FUN_ffffff80080a3b20();
        if ((long)(local_330 - (uVar9 >> 10)) < 0) goto LAB_ffffff800817168c;
        bVar6 = false;
      }
    }
    else {
LAB_ffffff800817168c:
      if ((bool)(bVar4 & local_318 == (long *)0x0)) {
        if (*param_3 < 0x225c17d04) {
          local_278 = param_3[1] + *param_3 * 1000000000;
        }
        else {
          local_278 = 0x7fffffffffffffff;
        }
        local_318 = &local_278;
      }
      uVar30 = 0;
      iVar8 = FUN_ffffff8008170d50(&local_270,1,local_318,local_320);
      bVar6 = iVar8 == 0;
    }
  } while( true );
}

