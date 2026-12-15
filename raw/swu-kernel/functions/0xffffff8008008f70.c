// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008008f70
// address: 0xffffff8008008f70
// body: available
// range: 0xffffff8008008f70-0xffffff80080090e3 inclusive
// range: 0xffffff80080090e8-0xffffff80080092fb inclusive
// range: 0xffffff8008009300-0xffffff8008009663 inclusive
// range: 0xffffff8008009668-0xffffff800800967b inclusive
// range: 0xffffff8008009680-0xffffff80080096db inclusive
// range: 0xffffff80080096e0-0xffffff80080098fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008008f70(long *param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  long *plVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long *plVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  long lVar10;
  undefined8 uVar11;
  ulong *puVar12;
  bool bVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  long *plVar18;
  int iVar19;
  ulong uVar20;
  ulong uVar21;
  uint uVar22;
  long lVar23;
  ulong uVar24;
  undefined4 *puVar25;
  long local_a8;
  uint local_a0;
  long local_98;
  undefined1 auStack_88 [128];
  int local_8;
  
  FUN_ffffff8008014090();
  if ((int)param_1[0x23] < 0) {
    iVar14 = FUN_ffffff80080314e0(&local_a8);
    if (iVar14 == 0) {
      lVar23 = sp_el0;
      iVar14 = FUN_ffffff800826f4f0(0x14,lVar23);
      goto joined_r0xffffff8008009108;
    }
  }
  else {
    lVar10 = param_1[0x20];
    lVar23 = 4;
    if ((param_1[0x21] & 0x20U) != 0) {
      lVar23 = 2;
    }
    uVar15 = (uint)*param_1;
    param_1[0x23] = -1;
    lVar23 = lVar10 - lVar23;
    if ((uVar15 == 0xfffffdfc) || ((-0x205 < (int)uVar15 && (uVar15 + 0x202 < 3)))) {
      param_1[0x20] = lVar23;
      *param_1 = param_1[0x22];
      iVar14 = FUN_ffffff80080314e0(&local_a8);
    }
    else {
      iVar14 = FUN_ffffff80080314e0(&local_a8);
    }
    if (iVar14 == 0) {
      if (lVar23 == param_1[0x20]) {
        if (uVar15 == 0xfffffdfc) {
          puVar1 = (undefined8 *)sp_el0;
          if (((uint)*puVar1 >> 0x16 & 1) == 0) {
            param_1[8] = 0x80;
          }
          else {
            FUN_ffffff8008013bc8(param_1);
          }
        }
        uVar11 = sp_el0;
        FUN_ffffff8008004b20(uVar11);
      }
      lVar23 = sp_el0;
      iVar14 = FUN_ffffff800826f4f0(0x14,lVar23);
joined_r0xffffff8008009108:
      if (iVar14 == 0) {
        return;
      }
      FUN_ffffff8008031d00(lVar23 + 0x630);
      return;
    }
    if ((lVar23 == param_1[0x20]) &&
       (((uVar15 & 0xfffffffd) == 0xfffffdfc ||
        ((uVar15 == 0xfffffe00 && ((local_a0 >> 0x1c & 1) == 0)))))) {
      param_1[0x20] = lVar10;
      *param_1 = -4;
    }
  }
  puVar12 = (ulong *)sp_el0;
  puVar4 = puVar12 + 0xc4;
  if ((*puVar12 & 0x100000) != 0) {
    puVar4 = puVar12 + 0xc6;
  }
  if (((uint)*puVar12 >> 0x16 & 1) == 0) {
    uVar20 = param_1[0x1f];
    if ((((local_a0 >> 0x1b & 1) != 0) && (puVar12[0xcb] != 0)) &&
       (((int)puVar12[0xcc] < 0 ||
        ((uVar20 <= puVar12[0xca] || (puVar12[0xcb] < uVar20 - puVar12[0xca])))))) {
      lVar23 = sp_el0;
      uVar20 = *(long *)(lVar23 + 0x650) + *(long *)(lVar23 + 0x658);
    }
    lVar23 = sp_el0;
    uVar21 = *(ulong *)(lVar23 + 8);
    uVar24 = uVar20 - 0x1260 & 0xfffffffffffffff0;
    bVar13 = CARRY8(uVar24,uVar20 - uVar24);
    uVar20 = uVar24 + (uVar20 - uVar24);
    uVar6 = 0;
    if (!bVar13 || uVar20 == 0) {
      uVar6 = uVar21;
    }
    if (bVar13) {
      uVar20 = 0xffffffffffffffff;
    }
    if (((CARRY8(uVar20,~uVar6) || CARRY8(uVar20 + ~uVar6,(ulong)bVar13)) &&
         uVar20 != uVar6 + !bVar13) || (uVar24 == 0)) {
      uVar15 = 1;
      FUN_ffffff8008008308(param_1);
      goto LAB_ffffff80080090b8;
    }
    puVar1 = (undefined8 *)(uVar24 + 0x80);
    bVar13 = (undefined8 *)0xfffffffffffffff7 < puVar1;
    uVar20 = uVar24 + 0x88;
    uVar6 = 0;
    if (!bVar13 || uVar20 == 0) {
      uVar6 = uVar21;
    }
    if (bVar13) {
      uVar20 = 0xffffffffffffffff;
    }
    uVar22 = 0xfffffff2;
    if (!CARRY8(uVar20,~uVar6) && !CARRY8(uVar20 + ~uVar6,(ulong)bVar13) ||
        uVar20 == uVar6 + !bVar13) {
      puVar5 = puVar1;
      if (((ulong)puVar1 & (uVar21 ^ 0xffffffffffffffff)) != 0) {
        puVar5 = (undefined8 *)0x0;
      }
      uVar22 = 0;
      *puVar5 = 0;
    }
    lVar23 = sp_el0;
    puVar5 = (undefined8 *)(uVar24 + 0x88);
    bVar13 = (undefined8 *)0xfffffffffffffff7 < puVar5;
    uVar20 = uVar24 + 0x90;
    uVar6 = 0;
    if (!bVar13 || uVar20 == 0) {
      uVar6 = *(ulong *)(lVar23 + 8);
    }
    if (bVar13) {
      uVar20 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar20,~uVar6) || CARRY8(uVar20 + ~uVar6,(ulong)bVar13)) &&
        uVar20 != uVar6 + !bVar13) {
      uVar22 = 0xfffffff2;
    }
    else {
      if (((ulong)puVar5 & (*(ulong *)(lVar23 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar5 = (undefined8 *)0x0;
      }
      *puVar5 = 0;
    }
    puVar25 = (undefined4 *)(uVar24 + 0x250);
    plVar3 = (long *)(uVar24 + 0x1250);
    uVar16 = FUN_ffffff8008033670(uVar24 + 0x90,param_1[0x1f]);
    lVar23 = sp_el0;
    bVar13 = (long *)0xfffffffffffffff7 < plVar3;
    uVar20 = uVar24 + 0x1258;
    uVar6 = 0;
    if (!bVar13 || uVar20 == 0) {
      uVar6 = *(ulong *)(lVar23 + 8);
    }
    if (bVar13) {
      uVar20 = 0xffffffffffffffff;
    }
    uVar17 = 0xfffffff2;
    if (!CARRY8(uVar20,~uVar6) && !CARRY8(uVar20 + ~uVar6,(ulong)bVar13) ||
        uVar20 == uVar6 + !bVar13) {
      plVar18 = plVar3;
      if (((ulong)plVar3 & (*(ulong *)(lVar23 + 8) ^ 0xffffffffffffffff)) != 0) {
        plVar18 = (long *)0x0;
      }
      uVar17 = 0;
      *plVar18 = param_1[0x1d];
    }
    lVar23 = sp_el0;
    plVar18 = (long *)(uVar24 + 0x1258);
    bVar13 = (long *)0xfffffffffffffff7 < plVar18;
    uVar20 = uVar24 + 0x1260;
    uVar6 = 0;
    if (!bVar13 || uVar20 == 0) {
      uVar6 = *(ulong *)(lVar23 + 8);
    }
    if (bVar13) {
      uVar20 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar20,~uVar6) || CARRY8(uVar20 + ~uVar6,(ulong)bVar13)) &&
        uVar20 != uVar6 + !bVar13) {
      uVar17 = 0xfffffff2;
    }
    else {
      if (((ulong)plVar18 & (*(ulong *)(lVar23 + 8) ^ 0xffffffffffffffff)) != 0) {
        plVar18 = (long *)0x0;
      }
      *plVar18 = param_1[0x1e];
    }
    plVar18 = (long *)(uVar24 + 0x138);
    plVar2 = (long *)(uVar24 + 0x230);
    lVar23 = sp_el0;
    do {
      while( true ) {
        bVar13 = (long *)0xfffffffffffffff7 < plVar18;
        plVar7 = plVar18 + 1;
        uVar20 = 0;
        if (!bVar13 || plVar7 == (long *)0x0) {
          uVar20 = *(ulong *)(lVar23 + 8);
        }
        if (bVar13) {
          plVar7 = (long *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)plVar7,~uVar20) && !CARRY8((long)plVar7 + ~uVar20,(ulong)bVar13) ||
            plVar7 == (long *)(uVar20 + !bVar13)) break;
        plVar18 = plVar18 + 1;
        uVar17 = 0xfffffff2;
        if (plVar2 == plVar18) goto LAB_ffffff8008009364;
      }
      plVar7 = plVar18;
      if (((ulong)plVar18 & (*(ulong *)(lVar23 + 8) ^ 0xffffffffffffffff)) != 0) {
        plVar7 = (long *)0x0;
      }
      *plVar7 = *(long *)((long)param_1 + (long)plVar18 + (-0x138 - uVar24));
      plVar18 = plVar18 + 1;
    } while (plVar2 != plVar18);
LAB_ffffff8008009364:
    lVar23 = sp_el0;
    bVar13 = (long *)0xfffffffffffffff7 < plVar2;
    uVar20 = uVar24 + 0x238;
    uVar6 = 0;
    if (!bVar13 || uVar20 == 0) {
      uVar6 = *(ulong *)(lVar23 + 8);
    }
    if (bVar13) {
      uVar20 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar20,~uVar6) || CARRY8(uVar20 + ~uVar6,(ulong)bVar13)) &&
        uVar20 != uVar6 + !bVar13) {
      uVar17 = 0xfffffff2;
    }
    else {
      if (((ulong)plVar2 & (*(ulong *)(lVar23 + 8) ^ 0xffffffffffffffff)) != 0) {
        plVar2 = (long *)0x0;
      }
      *plVar2 = param_1[0x1f];
    }
    lVar23 = sp_el0;
    plVar18 = (long *)(uVar24 + 0x238);
    bVar13 = (long *)0xfffffffffffffff7 < plVar18;
    uVar20 = uVar24 + 0x240;
    uVar6 = 0;
    if (!bVar13 || uVar20 == 0) {
      uVar6 = *(ulong *)(lVar23 + 8);
    }
    if (bVar13) {
      uVar20 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar20,~uVar6) || CARRY8(uVar20 + ~uVar6,(ulong)bVar13)) &&
        uVar20 != uVar6 + !bVar13) {
      uVar17 = 0xfffffff2;
    }
    else {
      if (((ulong)plVar18 & (*(ulong *)(lVar23 + 8) ^ 0xffffffffffffffff)) != 0) {
        plVar18 = (long *)0x0;
      }
      *plVar18 = param_1[0x20];
    }
    lVar23 = sp_el0;
    plVar18 = (long *)(uVar24 + 0x240);
    bVar13 = (long *)0xfffffffffffffff7 < plVar18;
    uVar20 = uVar24 + 0x248;
    uVar6 = 0;
    if (!bVar13 || uVar20 == 0) {
      uVar6 = *(ulong *)(lVar23 + 8);
    }
    if (bVar13) {
      uVar20 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar20,~uVar6) || CARRY8(uVar20 + ~uVar6,(ulong)bVar13)) &&
        uVar20 != uVar6 + !bVar13) {
      uVar17 = 0xfffffff2;
    }
    else {
      if (((ulong)plVar18 & (*(ulong *)(lVar23 + 8) ^ 0xffffffffffffffff)) != 0) {
        plVar18 = (long *)0x0;
      }
      *plVar18 = param_1[0x21];
    }
    lVar23 = sp_el0;
    puVar5 = (undefined8 *)(uVar24 + 0x130);
    bVar13 = (undefined8 *)0xfffffffffffffff7 < puVar5;
    uVar20 = uVar24 + 0x138;
    uVar6 = 0;
    if (!bVar13 || uVar20 == 0) {
      uVar6 = *(ulong *)(lVar23 + 8);
    }
    if (bVar13) {
      uVar20 = 0xffffffffffffffff;
    }
    uVar15 = 0xfffffff2;
    if (!CARRY8(uVar20,~uVar6) && !CARRY8(uVar20 + ~uVar6,(ulong)bVar13) ||
        uVar20 == uVar6 + !bVar13) {
      if (((ulong)puVar5 & (*(ulong *)(lVar23 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar5 = (undefined8 *)0x0;
      }
      *puVar5 = *(undefined8 *)(lVar23 + 0xaa0);
      uVar15 = uVar17;
    }
    lVar23 = sp_el0;
    uVar20 = uVar24 + 0xa8;
    if ((uVar20 & (*(ulong *)(lVar23 + 8) ^ 0xffffffffffffffff)) != 0) {
      uVar20 = 0;
    }
    uVar17 = FUN_ffffff800826fd00(uVar20,puVar4,8);
    uVar15 = uVar15 | uVar17;
    if (uVar15 == 0) {
      FUN_ffffff80080051e0();
      uVar20 = uVar24 + 0x260;
      if ((uVar20 & (*(ulong *)(lVar23 + 8) ^ 0xffffffffffffffff)) != 0) {
        uVar20 = 0;
      }
      iVar14 = FUN_ffffff800826fd00(uVar20,lVar23 + 0x880,0x200);
      puVar8 = (undefined4 *)(uVar24 + 600);
      bVar13 = (undefined4 *)0xfffffffffffffffb < puVar8;
      uVar20 = uVar24 + 0x25c;
      uVar6 = 0;
      if (!bVar13 || uVar20 == 0) {
        uVar6 = *(ulong *)(lVar23 + 8);
      }
      if (bVar13) {
        uVar20 = 0xffffffffffffffff;
      }
      iVar19 = -0xe;
      if (!CARRY8(uVar20,~uVar6) && !CARRY8(uVar20 + ~uVar6,(ulong)bVar13) ||
          uVar20 == uVar6 + !bVar13) {
        if (((ulong)puVar8 & (*(ulong *)(lVar23 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar8 = (undefined4 *)0x0;
        }
        *puVar8 = *(undefined4 *)(lVar23 + 0xa80);
        iVar19 = iVar14;
      }
      lVar10 = sp_el0;
      puVar8 = (undefined4 *)(uVar24 + 0x25c);
      bVar13 = (undefined4 *)0xfffffffffffffffb < puVar8;
      uVar20 = uVar24 + 0x260;
      uVar6 = 0;
      if (!bVar13 || uVar20 == 0) {
        uVar6 = *(ulong *)(lVar10 + 8);
      }
      if (bVar13) {
        uVar20 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar20,~uVar6) || CARRY8(uVar20 + ~uVar6,(ulong)bVar13)) &&
          uVar20 != uVar6 + !bVar13) {
        iVar19 = -0xe;
      }
      else {
        if (((ulong)puVar8 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar8 = (undefined4 *)0x0;
        }
        *puVar8 = *(undefined4 *)(lVar23 + 0xa84);
      }
      lVar23 = sp_el0;
      bVar13 = (undefined4 *)0xfffffffffffffffb < puVar25;
      uVar20 = uVar24 + 0x254;
      uVar6 = 0;
      if (!bVar13 || uVar20 == 0) {
        uVar6 = *(ulong *)(lVar23 + 8);
      }
      if (bVar13) {
        uVar20 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar20,~uVar6) || CARRY8(uVar20 + ~uVar6,(ulong)bVar13)) &&
          uVar20 != uVar6 + !bVar13) {
        iVar19 = -0xe;
      }
      else {
        if (((ulong)puVar25 & (*(ulong *)(lVar23 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar25 = (undefined4 *)0x0;
        }
        *puVar25 = 0x46508001;
      }
      lVar23 = sp_el0;
      puVar25 = (undefined4 *)(uVar24 + 0x254);
      bVar13 = (undefined4 *)0xfffffffffffffffb < puVar25;
      uVar20 = uVar24 + 600;
      uVar6 = 0;
      if (!bVar13 || uVar20 == 0) {
        uVar6 = *(ulong *)(lVar23 + 8);
      }
      if (bVar13) {
        uVar20 = 0xffffffffffffffff;
      }
      if (!CARRY8(uVar20,~uVar6) && !CARRY8(uVar20 + ~uVar6,(ulong)bVar13) ||
          uVar20 == uVar6 + !bVar13) {
        if (((ulong)puVar25 & (*(ulong *)(lVar23 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar25 = (undefined4 *)0x0;
        }
        *puVar25 = 0x210;
        if (iVar19 == 0) {
          puVar25 = (undefined4 *)(uVar24 + 0x460);
          goto LAB_ffffff80080094bc;
        }
      }
      uVar15 = 0xfffffff2;
      puVar25 = (undefined4 *)(uVar24 + 0x460);
    }
LAB_ffffff80080094bc:
    lVar23 = sp_el0;
    if (*(long *)(lVar23 + 0xaa8) != 0) {
      bVar13 = (undefined4 *)0xfffffffffffffffb < puVar25;
      puVar8 = puVar25 + 1;
      uVar20 = 0;
      if (!bVar13 || puVar8 == (undefined4 *)0x0) {
        uVar20 = *(ulong *)(lVar23 + 8);
      }
      if (bVar13) {
        puVar8 = (undefined4 *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar8,~uVar20) || CARRY8((long)puVar8 + ~uVar20,(ulong)bVar13)) &&
          puVar8 != (undefined4 *)(uVar20 + !bVar13)) {
        uVar15 = 0xfffffff2;
      }
      else {
        puVar8 = puVar25;
        if (((ulong)puVar25 & (*(ulong *)(lVar23 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar8 = (undefined4 *)0x0;
        }
        *puVar8 = 0x45535201;
      }
      lVar23 = sp_el0;
      puVar8 = puVar25 + 1;
      bVar13 = (undefined4 *)0xfffffffffffffffb < puVar8;
      puVar9 = puVar25 + 2;
      uVar20 = 0;
      if (!bVar13 || puVar9 == (undefined4 *)0x0) {
        uVar20 = *(ulong *)(lVar23 + 8);
      }
      if (bVar13) {
        puVar9 = (undefined4 *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar9,~uVar20) || CARRY8((long)puVar9 + ~uVar20,(ulong)bVar13)) &&
          puVar9 != (undefined4 *)(uVar20 + !bVar13)) {
        uVar15 = 0xfffffff2;
      }
      else {
        if (((ulong)puVar8 & (*(ulong *)(lVar23 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar8 = (undefined4 *)0x0;
        }
        *puVar8 = 0x10;
      }
      lVar23 = sp_el0;
      puVar5 = (undefined8 *)(puVar25 + 2);
      bVar13 = (undefined8 *)0xfffffffffffffff7 < puVar5;
      puVar8 = puVar25 + 4;
      uVar20 = 0;
      if (!bVar13 || puVar8 == (undefined4 *)0x0) {
        uVar20 = *(ulong *)(lVar23 + 8);
      }
      if (bVar13) {
        puVar8 = (undefined4 *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar8,~uVar20) || CARRY8((long)puVar8 + ~uVar20,(ulong)bVar13)) &&
          puVar8 != (undefined4 *)(uVar20 + !bVar13)) {
        uVar15 = 0xfffffff2;
        puVar25 = puVar25 + 4;
      }
      else {
        if (((ulong)puVar5 & (*(ulong *)(lVar23 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar5 = (undefined8 *)0x0;
        }
        *puVar5 = *(undefined8 *)(lVar23 + 0xaa8);
        puVar25 = puVar25 + 4;
      }
    }
    lVar23 = sp_el0;
    bVar13 = (undefined4 *)0xfffffffffffffffb < puVar25;
    puVar8 = puVar25 + 1;
    uVar20 = 0;
    if (!bVar13 || puVar8 == (undefined4 *)0x0) {
      uVar20 = *(ulong *)(lVar23 + 8);
    }
    if (bVar13) {
      puVar8 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar8,~uVar20) || CARRY8((long)puVar8 + ~uVar20,(ulong)bVar13)) &&
        puVar8 != (undefined4 *)(uVar20 + !bVar13)) {
      uVar15 = 0xfffffff2;
    }
    else {
      puVar8 = puVar25;
      if (((ulong)puVar25 & (*(ulong *)(lVar23 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar8 = (undefined4 *)0x0;
      }
      *puVar8 = 0;
    }
    lVar23 = sp_el0;
    puVar8 = puVar25 + 1;
    bVar13 = (undefined4 *)0xfffffffffffffffb < puVar8;
    puVar25 = puVar25 + 2;
    uVar20 = 0;
    if (!bVar13 || puVar25 == (undefined4 *)0x0) {
      uVar20 = *(ulong *)(lVar23 + 8);
    }
    if (bVar13) {
      puVar25 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar25,~uVar20) || CARRY8((long)puVar25 + ~uVar20,(ulong)bVar13)) &&
        puVar25 != (undefined4 *)(uVar20 + !bVar13)) {
      uVar15 = 0xfffffff2;
    }
    else {
      if (((ulong)puVar8 & (*(ulong *)(lVar23 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar8 = (undefined4 *)0x0;
      }
      *puVar8 = 0;
    }
    uVar15 = uVar16 | uVar22 | uVar15;
    if (uVar15 == 0) {
      *param_1 = (long)local_8;
      param_1[0x1d] = (long)plVar3;
      param_1[0x1f] = uVar24;
      param_1[0x20] = local_a8;
      if ((local_a0 >> 0x1a & 1) == 0) {
        lVar23 = sp_el0;
        local_98 = *(long *)(*(long *)(lVar23 + 0x358) + 0x2d8) + 0x6c0;
      }
      param_1[0x1e] = local_98;
      if ((local_a0 >> 2 & 1) != 0) {
        uVar15 = FUN_ffffff8008032228(uVar24,auStack_88);
        param_1[1] = uVar24;
        param_1[2] = (long)puVar1;
      }
    }
  }
  else if ((local_a0 >> 2 & 1) == 0) {
    uVar15 = FUN_ffffff8008013ac8(local_8);
  }
  else {
    uVar15 = FUN_ffffff8008013950(local_8,&local_a8,puVar4,param_1);
  }
  uVar11 = sp_el0;
  iVar14 = FUN_ffffff8008008308(param_1,uVar11);
  uVar15 = iVar14 == 0 | uVar15;
  if (uVar15 == 0) {
    FUN_ffffff8008004b60(puVar12);
  }
LAB_ffffff80080090b8:
  FUN_ffffff8008031da0(uVar15,&local_a8,0);
  return;
}

