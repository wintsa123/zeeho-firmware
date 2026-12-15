// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008118620
// address: 0xffffff8008118620
// body: available
// range: 0xffffff8008118620-0xffffff800811868f inclusive
// range: 0xffffff8008118bb4-0xffffff8008118bbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008118620(long param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  undefined4 uVar9;
  undefined *puVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined8 local_48;
  ulong uStack_40;
  undefined8 uStack_38;
  code *pcStack_30;
  undefined8 ******ppppppuStack_28;
  undefined8 uStack_20;
  ulong uStack_18;
  ulong uStack_10;
  ulong uStack_8;
  
  lVar3 = sp_el0;
  FUN_ffffff8008014090();
  local_48 = 0;
  if ((DAT_ffffff80089bd8c8 & 0xf) != 0) {
    FUN_ffffff800804fb98(lVar3,&DAT_ffffff80089bd8c8);
  }
  lVar12 = sp_el0;
  *(undefined8 **)(lVar12 + 0x6c0) = &local_48;
  uVar16 = 0;
  *(uint *)(lVar3 + 0x2c) = *(uint *)(lVar3 + 0x2c) | 0x840800;
  uVar17 = 0;
  FUN_ffffff800808de10();
  *(undefined4 *)(param_1 + 0x1420) = 0;
  *(undefined4 *)(param_1 + 0x1424) = 0;
  uVar18 = 0;
LAB_ffffff80081186b8:
  ppppppuStack_28 = &ppppppuStack_28;
  uStack_40 = 0;
  uStack_38 = sp_el0;
  pcStack_30 = FUN_ffffff800806e278;
  uStack_20 = ppppppuStack_28;
  if (((_DAT_ffffff8008aaaf38 == 0) || (cVar7 = FUN_ffffff800808dca0(), cVar7 == '\0')) &&
     (cVar7 = FUN_ffffff8008042b98(), cVar7 == '\0')) {
    lVar12 = param_1 + 0x13e8;
    FUN_ffffff800806dc18(lVar12,&uStack_40,1);
    cVar7 = FUN_ffffff8008114330(param_1,uVar18,uVar16);
    if (cVar7 == '\0') {
      cVar7 = FUN_ffffff8008114330(param_1,uVar18,uVar16);
      if (cVar7 == '\0') {
LAB_ffffff8008118b58:
        puVar14 = (undefined8 *)sp_el0;
        *(int *)(puVar14 + 2) = *(int *)(puVar14 + 2) + 1;
        puVar10 = &DAT_ffffff80089810d8;
        goto LAB_ffffff8008118b70;
      }
code_r0xffffff8008118c74:
      FUN_ffffff8008121cb0(param_1,FUN_ffffff80081219e8);
      cVar7 = FUN_ffffff8008042b98();
      if (cVar7 == '\0') {
        FUN_ffffff800867fc20();
      }
      FUN_ffffff8008121cb0(param_1,FUN_ffffff8008121990);
    }
    else {
      FUN_ffffff800812ab90(param_1);
      FUN_ffffff800812c390(param_1,uVar17,uVar16);
      lVar11 = FUN_ffffff8008682bc0(0x19);
      if (lVar11 == 0) {
        FUN_ffffff800806dd70(lVar12,&uStack_40);
        FUN_ffffff800806dc18(lVar12,&uStack_40,1);
        cVar7 = FUN_ffffff8008114330(param_1,uVar18,uVar16);
        if (cVar7 != '\0') goto code_r0xffffff8008118c74;
        goto LAB_ffffff8008118b58;
      }
      uVar17 = *(uint *)(param_1 + 0x1424);
      if (*(uint *)(param_1 + 0x1424) < uVar16) {
        uVar17 = uVar16;
      }
      *(uint *)(param_1 + 0x1424) = uVar17;
      uVar17 = *(uint *)(param_1 + 0x1420);
      if ((int)*(uint *)(param_1 + 0x1420) < (int)uVar18) {
        uVar17 = uVar18;
      }
      *(uint *)(param_1 + 0x1420) = uVar17;
      FUN_ffffff800806dd70(lVar12,&uStack_40);
      FUN_ffffff800806dc18(lVar12,&uStack_40,1);
      puVar14 = (undefined8 *)sp_el0;
      *(int *)(puVar14 + 2) = *(int *)(puVar14 + 2) + 1;
      puVar10 = &DAT_ffffff80089810d0;
LAB_ffffff8008118b70:
      lVar11 = tpidr_el1;
      plVar1 = (long *)(puVar10 + lVar11);
      do {
        cVar7 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar6) {
          *plVar1 = *plVar1 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      iVar2 = *(int *)(puVar14 + 2);
      *(int *)(puVar14 + 2) = iVar2 + -1;
      if ((iVar2 + -1 == 0) && (((uint)*puVar14 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    FUN_ffffff800806dd70(lVar12,&uStack_40);
  }
  iVar2 = _DAT_ffffff8008aaaf38;
  uVar17 = *(uint *)(param_1 + 0x1420);
  uVar16 = *(uint *)(param_1 + 0x1424);
  *(undefined4 *)(param_1 + 0x1420) = 0;
  *(undefined4 *)(param_1 + 0x1424) = 0;
  uVar4 = sp_el0;
  if ((iVar2 == 0) || (cVar7 = FUN_ffffff800808dca0(uVar4), cVar7 == '\0')) {
    cVar7 = FUN_ffffff8008042b98();
    if (cVar7 == '\0') goto code_r0xffffff800811877c;
  }
  else {
    cVar7 = FUN_ffffff800808dd00(0);
    cVar8 = FUN_ffffff8008042b98();
    if (cVar8 == '\0') goto code_r0xffffff8008118770;
  }
  *(uint *)(lVar3 + 0x2c) = *(uint *)(lVar3 + 0x2c) & 0xff7bf7ff;
  lVar3 = sp_el0;
  *(undefined8 *)(lVar3 + 0x6c0) = 0;
  return 0;
code_r0xffffff8008118770:
  uVar18 = uVar17;
  if (cVar7 == '\0') {
code_r0xffffff800811877c:
    uStack_40 = 0;
    pcStack_30 = (code *)0x0;
    ppppppuStack_28 = (undefined8 ******)0x0;
    uStack_10 = 0;
    uStack_8 = 0;
    uStack_38 = CONCAT44(uVar17,0x24000c0);
    uStack_20 = (undefined8 ******)0xc;
    uStack_18 = (ulong)(_DAT_ffffff8008ab111c == 0 | 6);
    puVar14 = (undefined8 *)sp_el0;
    *(int *)(puVar14 + 2) = *(int *)(puVar14 + 2) + 1;
    lVar12 = tpidr_el1;
    plVar1 = (long *)(&DAT_ffffff80089810e0 + lVar12);
    do {
      cVar7 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar6) {
        *plVar1 = *plVar1 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    iVar2 = *(int *)(puVar14 + 2);
    *(int *)(puVar14 + 2) = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (((uint)*puVar14 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    do {
      uVar5 = uStack_8;
      uStack_20 = (undefined8 ******)CONCAT44(uVar16,(uint)uStack_20);
      if (_DAT_ffffff8008ab7d78 != 0) {
        if (*(long *)(param_1 + 0xd50) == 0) {
          if (*(long *)(param_1 + 0x6d0) == 0) {
            if (*(long *)(param_1 + 0x50) == 0) goto LAB_ffffff800811884c;
            uVar9 = 0;
          }
          else {
            uVar9 = 1;
          }
        }
        else {
          uVar9 = 2;
        }
        uStack_20 = (undefined8 ******)CONCAT44(uVar9,(uint)uStack_20);
      }
LAB_ffffff800811884c:
      uVar18 = uVar16;
      if (-1 < (int)uVar16) {
        do {
          lVar12 = param_1 + (long)(int)uVar18 * 0x680;
          uVar18 = uVar18 - 1;
          if (*(long *)(lVar12 + 0x50) != 0) {
            cVar7 = FUN_ffffff80081142a0(lVar12,uStack_38._4_4_,uVar16);
            if (cVar7 != '\0') goto LAB_ffffff800811888c;
          }
        } while (uVar18 != 0xffffffff);
      }
      if ((_DAT_ffffff8008ab2d90 != 0) &&
         (cVar7 = FUN_ffffff8008114468(param_1 + 0x1488,0,(long)&uStack_20 + 4), cVar7 != '\0')) {
        FUN_ffffff8008117648(0x20,param_1 + 0x1488,&uStack_40,1);
      }
      if ((int)(uint)uStack_20 < 10) {
        uStack_18 = uStack_18 | 1;
      }
      bVar6 = false;
      uVar15 = 0;
      uVar18 = 0;
      uStack_40 = 0;
      uStack_10 = 0;
      do {
        lVar12 = param_1 + (long)(int)uVar18 * 0x680;
        uVar18 = uVar18 + 1;
        if (*(long *)(lVar12 + 0x50) != 0) {
          uVar13 = *(ulong *)(lVar12 + 0x10);
          bVar6 = true;
          if (uVar13 < 0x20) {
            uVar13 = 0x20;
          }
          uVar15 = uVar15 + uVar13;
        }
      } while (uVar18 <= uStack_20._4_4_);
      if (bVar6) {
        uStack_40 = uVar15;
      }
      FUN_ffffff8008118018(param_1,&uStack_40);
      if ((uStack_38._4_4_ != 0) && ((ulong)(2L << ((ulong)uStack_38._4_4_ & 0x3f)) <= uStack_8)) {
        uStack_38 = uStack_38 & 0xffffffff;
      }
      bVar6 = uStack_10 < uStack_40;
      if (param_1 + 0x1408 == *(long *)(param_1 + 0x1408)) {
LAB_ffffff8008118988:
        uVar4 = sp_el0;
      }
      else {
        if ((0xf < *(int *)(param_1 + 0x1428)) ||
           (cVar7 = FUN_ffffff8008114c38(param_1), cVar7 != '\0')) {
          FUN_ffffff800806db08(param_1 + 0x1400,3,0,0);
          goto LAB_ffffff8008118988;
        }
        uVar4 = sp_el0;
      }
      if ((((_DAT_ffffff8008aaaf38 != 0) && (cVar7 = FUN_ffffff800808dca0(uVar4), cVar7 != '\0')) &&
          (cVar7 = FUN_ffffff800808dd00(0), cVar7 != '\0')) ||
         (cVar7 = FUN_ffffff8008042b98(), cVar7 != '\0')) break;
      uVar18 = (uint)uStack_20;
      if (bVar6 || uVar5 == uStack_8) {
        uVar18 = (uint)uStack_20 - 1;
        uStack_20 = (undefined8 ******)(ulong)uVar18;
      }
    } while (0 < (int)uVar18);
    if (uStack_8 == 0) {
      *(int *)(param_1 + 0x1428) = *(int *)(param_1 + 0x1428) + 1;
    }
LAB_ffffff800811888c:
    uVar18 = uStack_38._4_4_;
    if (uVar17 <= uStack_38._4_4_) {
      uVar17 = *(uint *)(param_1 + 0x1420);
      uVar16 = *(uint *)(param_1 + 0x1424);
      uVar18 = uVar17;
    }
  }
  goto LAB_ffffff80081186b8;
}

