// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008118690
// address: 0xffffff8008118690
// body: available
// range: 0xffffff8008118690-0xffffff800811885b inclusive
// range: 0xffffff8008118860-0xffffff8008118a57 inclusive
// range: 0xffffff8008118af8-0xffffff8008118b7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008118690(uint param_1,uint param_2)

{
  long *plVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  bool bVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  uint uVar17;
  long unaff_x25;
  long unaff_x26;
  long unaff_x28;
  long unaff_x29;
  
  uVar14 = 0;
  *(uint *)(unaff_x26 + 0x2c) = param_2 | param_1;
  FUN_ffffff800808de10();
  *(undefined4 *)(unaff_x28 + 0x1420) = 0;
  *(undefined4 *)(unaff_x28 + 0x1424) = 0;
  uVar15 = 0;
LAB_ffffff80081186b8:
  iVar5 = _DAT_ffffff8008aaaf38;
  *(undefined8 *)(unaff_x29 + 0x80) = 0;
  *(undefined8 *)(unaff_x29 + 0x88) = 0;
  uVar6 = sp_el0;
  *(long *)(unaff_x29 + 0x98) = unaff_x29 + 0x98;
  *(long *)(unaff_x29 + 0xa0) = unaff_x29 + 0x98;
  *(undefined8 *)(unaff_x29 + 0x88) = uVar6;
  *(code **)(unaff_x29 + 0x90) = FUN_ffffff800806e278;
  if (((iVar5 == 0) || (cVar2 = FUN_ffffff800808dca0(), cVar2 == '\0')) &&
     (cVar2 = FUN_ffffff8008042b98(), cVar2 == '\0')) {
    lVar16 = unaff_x28 + 0x13e8;
    FUN_ffffff800806dc18(lVar16,unaff_x29 + 0x80,1);
    cVar2 = FUN_ffffff8008114330();
    if (cVar2 == '\0') {
      cVar2 = FUN_ffffff8008114330();
      if (cVar2 != '\0') goto code_r0xffffff8008118c74;
LAB_ffffff8008118b58:
      puVar10 = (undefined8 *)sp_el0;
      *(int *)(puVar10 + 2) = *(int *)(puVar10 + 2) + 1;
      puVar7 = &DAT_ffffff80089810d8;
LAB_ffffff8008118b70:
      lVar12 = tpidr_el1;
      plVar1 = (long *)(puVar7 + lVar12);
      do {
        cVar2 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar13) {
          *plVar1 = *plVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      iVar5 = *(int *)(puVar10 + 2);
      *(int *)(puVar10 + 2) = iVar5 + -1;
      if ((iVar5 + -1 == 0) && (((uint)*puVar10 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    else {
      FUN_ffffff800812ab90();
      FUN_ffffff800812c390();
      lVar12 = FUN_ffffff8008682bc0(0x19);
      if (lVar12 != 0) {
        uVar17 = *(uint *)(unaff_x28 + 0x1424);
        if (*(uint *)(unaff_x28 + 0x1424) < uVar14) {
          uVar17 = uVar14;
        }
        *(uint *)(unaff_x28 + 0x1424) = uVar17;
        uVar14 = *(uint *)(unaff_x28 + 0x1420);
        if ((int)*(uint *)(unaff_x28 + 0x1420) < (int)uVar15) {
          uVar14 = uVar15;
        }
        *(uint *)(unaff_x28 + 0x1420) = uVar14;
        FUN_ffffff800806dd70(lVar16,unaff_x29 + 0x80);
        FUN_ffffff800806dc18(lVar16,unaff_x29 + 0x80,1);
        puVar10 = (undefined8 *)sp_el0;
        *(int *)(puVar10 + 2) = *(int *)(puVar10 + 2) + 1;
        puVar7 = &DAT_ffffff80089810d0;
        goto LAB_ffffff8008118b70;
      }
      FUN_ffffff800806dd70(lVar16,unaff_x29 + 0x80);
      FUN_ffffff800806dc18(lVar16,unaff_x29 + 0x80,1);
      cVar2 = FUN_ffffff8008114330();
      if (cVar2 == '\0') goto LAB_ffffff8008118b58;
code_r0xffffff8008118c74:
      FUN_ffffff8008121cb0();
      cVar2 = FUN_ffffff8008042b98();
      if (cVar2 == '\0') {
        FUN_ffffff800867fc20();
      }
      FUN_ffffff8008121cb0();
    }
    FUN_ffffff800806dd70(lVar16,unaff_x29 + 0x80);
  }
  iVar5 = _DAT_ffffff8008aaaf38;
  uVar15 = *(uint *)(unaff_x28 + 0x1420);
  uVar14 = *(uint *)(unaff_x28 + 0x1424);
  *(undefined4 *)(unaff_x28 + 0x1420) = 0;
  *(undefined4 *)(unaff_x28 + 0x1424) = 0;
  uVar6 = sp_el0;
  if ((iVar5 == 0) || (cVar2 = FUN_ffffff800808dca0(uVar6), cVar2 == '\0')) {
    cVar2 = FUN_ffffff8008042b98();
    if (cVar2 == '\0') goto code_r0xffffff800811877c;
  }
  else {
    cVar2 = FUN_ffffff800808dd00(0);
    cVar3 = FUN_ffffff8008042b98();
    if (cVar3 == '\0') goto code_r0xffffff8008118770;
  }
  *(uint *)(unaff_x26 + 0x2c) = *(uint *)(unaff_x26 + 0x2c) & 0xff7bf7ff;
  lVar16 = sp_el0;
  *(undefined8 *)(lVar16 + 0x6c0) = 0;
  return 0;
code_r0xffffff8008118770:
  if (cVar2 == '\0') {
code_r0xffffff800811877c:
    *(undefined8 *)(unaff_x29 + 0xa0) = 0;
    *(undefined8 *)(unaff_x29 + 0xa8) = 0;
    iVar5 = _DAT_ffffff8008ab111c;
    *(undefined8 *)(unaff_x29 + 0x80) = 0;
    *(undefined8 *)(unaff_x29 + 0x88) = 0;
    *(undefined8 *)(unaff_x29 + 0x90) = 0;
    *(undefined8 *)(unaff_x29 + 0x98) = 0;
    *(undefined8 *)(unaff_x29 + 0xb0) = 0;
    *(undefined8 *)(unaff_x29 + 0xb8) = 0;
    *(undefined4 *)(unaff_x29 + 0x88) = 0x24000c0;
    *(uint *)(unaff_x29 + 0x8c) = uVar15;
    *(undefined4 *)(unaff_x29 + 0xa0) = 0xc;
    *(byte *)(unaff_x29 + 0xa8) = *(byte *)(unaff_x29 + 0xa8) & 0xfe | iVar5 == 0 | 6;
    puVar10 = (undefined8 *)sp_el0;
    *(int *)(puVar10 + 2) = *(int *)(puVar10 + 2) + 1;
    lVar16 = tpidr_el1;
    plVar1 = (long *)(&DAT_ffffff80089810e0 + lVar16);
    do {
      cVar2 = '\x01';
      bVar13 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar13) {
        *plVar1 = *plVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    iVar5 = *(int *)(puVar10 + 2);
    *(int *)(puVar10 + 2) = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (((uint)*puVar10 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    *(long *)(unaff_x29 + 0x68) = unaff_x28 + 0x1488;
    lVar16 = *(long *)(unaff_x29 + 0xb8);
LAB_ffffff8008118820:
    iVar5 = _DAT_ffffff8008ab7d78;
    *(uint *)(unaff_x29 + 0xa4) = uVar14;
    if (iVar5 != 0) {
      if (*(long *)(unaff_x28 + 0xd50) == 0) {
        if (*(long *)(unaff_x28 + 0x6d0) == 0) {
          if (*(long *)(unaff_x28 + 0x50) == 0) goto LAB_ffffff800811884c;
          uVar4 = 0;
        }
        else {
          uVar4 = 1;
        }
      }
      else {
        uVar4 = 2;
      }
      *(undefined4 *)(unaff_x29 + 0xa4) = uVar4;
    }
LAB_ffffff800811884c:
    uVar17 = uVar14;
    if (-1 < (int)uVar14) {
      do {
        lVar12 = unaff_x28 + (long)(int)uVar17 * 0x680;
        uVar17 = uVar17 - 1;
        if ((*(long *)(lVar12 + 0x50) != 0) &&
           (cVar2 = FUN_ffffff80081142a0(lVar12,*(undefined4 *)(unaff_x29 + 0x8c),uVar14),
           cVar2 != '\0')) goto LAB_ffffff800811888c;
      } while (uVar17 != 0xffffffff);
    }
    if ((_DAT_ffffff8008ab2d90 != 0) &&
       (cVar2 = FUN_ffffff8008114468(*(undefined8 *)(unaff_x29 + 0x68),0,unaff_x29 + 0xa4),
       cVar2 != '\0')) {
      FUN_ffffff8008117648(0x20,*(undefined8 *)(unaff_x29 + 0x68),unaff_x29 + 0x80,1);
    }
    if (*(int *)(unaff_x29 + 0xa0) < 10) {
      *(byte *)(unaff_x29 + 0xa8) = *(byte *)(unaff_x29 + 0xa8) | 1;
    }
    bVar13 = false;
    lVar12 = 0;
    uVar17 = 0;
    *(undefined8 *)(unaff_x29 + 0x80) = 0;
    *(undefined8 *)(unaff_x29 + 0xb0) = 0;
    do {
      lVar8 = unaff_x28 + (long)(int)uVar17 * 0x680;
      uVar17 = uVar17 + 1;
      if (*(long *)(lVar8 + 0x50) != 0) {
        uVar9 = *(ulong *)(lVar8 + 0x10);
        bVar13 = true;
        if (uVar9 < 0x20) {
          uVar9 = 0x20;
        }
        lVar12 = lVar12 + uVar9;
      }
    } while (uVar17 <= *(uint *)(unaff_x29 + 0xa4));
    if (bVar13) {
      *(long *)(unaff_x29 + 0x80) = lVar12;
    }
    FUN_ffffff8008118018();
    if ((*(uint *)(unaff_x29 + 0x8c) != 0) &&
       ((ulong)(2L << ((ulong)*(uint *)(unaff_x29 + 0x8c) & 0x3f)) <= *(ulong *)(unaff_x29 + 0xb8)))
    {
      *(undefined4 *)(unaff_x29 + 0x8c) = 0;
    }
    uVar9 = *(ulong *)(unaff_x29 + 0x80);
    uVar11 = *(ulong *)(unaff_x29 + 0xb0);
    if (unaff_x25 != *(long *)(unaff_x28 + 0x1408)) {
      if ((0xf < *(int *)(unaff_x28 + 0x1428)) || (cVar2 = FUN_ffffff8008114c38(), cVar2 != '\0')) {
        FUN_ffffff800806db08(*(undefined8 *)(unaff_x29 + 0x60),3,0,0);
        goto LAB_ffffff8008118988;
      }
      uVar6 = sp_el0;
      if (_DAT_ffffff8008aaaf38 != 0) goto LAB_ffffff8008118a24;
LAB_ffffff8008118994:
      cVar2 = FUN_ffffff8008042b98();
      if (cVar2 != '\0') goto LAB_ffffff8008118a40;
      lVar12 = *(long *)(unaff_x29 + 0xb8);
      iVar5 = *(int *)(unaff_x29 + 0xa0);
      if (uVar11 < uVar9 || lVar16 == lVar12) {
        iVar5 = iVar5 + -1;
        *(int *)(unaff_x29 + 0xa0) = iVar5;
      }
      if (iVar5 < 1) goto LAB_ffffff8008118a44;
      lVar16 = lVar12;
      goto LAB_ffffff8008118820;
    }
LAB_ffffff8008118988:
    uVar6 = sp_el0;
    if (_DAT_ffffff8008aaaf38 == 0) goto LAB_ffffff8008118994;
LAB_ffffff8008118a24:
    cVar2 = FUN_ffffff800808dca0(uVar6);
    if ((cVar2 == '\0') || (cVar2 = FUN_ffffff800808dd00(0), cVar2 == '\0'))
    goto LAB_ffffff8008118994;
LAB_ffffff8008118a40:
    lVar12 = *(long *)(unaff_x29 + 0xb8);
LAB_ffffff8008118a44:
    if (lVar12 == 0) {
      *(int *)(unaff_x28 + 0x1428) = *(int *)(unaff_x28 + 0x1428) + 1;
    }
LAB_ffffff800811888c:
    bVar13 = uVar15 <= *(uint *)(unaff_x29 + 0x8c);
    uVar15 = *(uint *)(unaff_x29 + 0x8c);
    if (bVar13) {
      uVar15 = *(uint *)(unaff_x28 + 0x1420);
      uVar14 = *(uint *)(unaff_x28 + 0x1424);
    }
  }
  goto LAB_ffffff80081186b8;
}

