// 功能：功能未能确认；可见计算前导零位数、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80081cc78c
// address: 0xffffff80081cc78c
// body: available
// range: 0xffffff80081cc78c-0xffffff80081cc78f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80081cc78c
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,int param_5)

{
  int *piVar1;
  char cVar2;
  ulong uVar3;
  char cVar4;
  byte bVar5;
  bool bVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  ulong uVar15;
  long lVar16;
  undefined8 uVar17;
  long lVar18;
  long lVar19;
  char *pcVar20;
  long *plVar21;
  byte bVar22;
  long lVar23;
  long lStack_d0;
  long lStack_c8;
  undefined8 uStack_c0;
  ulong uStack_b8;
  ulong uStack_b0;
  long lStack_a8;
  long lStack_a0;
  long lStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  long lStack_40;
  int iStack_34;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  FUN_ffffff8008014090();
  if (*(long *)(param_4 + 0x18) == 0x200) {
    pcVar20 = s_S__sleeping__ffffff800879ac78;
  }
  else {
    uVar9 = (*(uint *)(param_4 + 0x3a4) | (uint)*(undefined8 *)(param_4 + 0x18)) & 0x3f;
    if (uVar9 == 0) {
      pcVar20 = s_R__running__ffffff800879ac88;
    }
    else {
      pcVar20 = (&PTR_DAT_ffffff80086afc20)[0x20 - (int)LZCOUNT(uVar9)];
    }
  }
  cVar2 = *pcVar20;
  bVar7 = FUN_ffffff800802caa8(param_4,0xd);
  lVar12 = FUN_ffffff800801c678(param_4);
  if (lVar12 == 0) {
    uStack_68 = 0;
    uStack_58 = 0;
    uStack_50 = 0;
  }
  else {
    uStack_68 = FUN_ffffff80081c50f0();
    if (((bVar7 != 0) && ((*(uint *)(param_4 + 0x2c) >> 9 & 1) != 0)) &&
       (iVar8 = *(int *)(param_4 + 0x7f8), iVar8 != 0)) {
      piVar1 = (int *)(param_4 + 0x7f8);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar10 = *piVar1;
        if (*piVar1 != iVar8) goto LAB_ffffff80081ccea4;
        cVar4 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar8 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      iVar10 = iVar8;
LAB_ffffff80081ccea4:
      if (iVar8 != iVar10) {
        do {
          if (iVar10 == 0) goto LAB_ffffff80081cc824;
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar8 = *piVar1;
            if (*piVar1 != iVar10) goto LAB_ffffff80081cced4;
            cVar4 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar6) {
              *piVar1 = iVar10 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
          iVar8 = iVar10;
LAB_ffffff80081cced4:
          bVar6 = iVar8 != iVar10;
          iVar10 = iVar8;
        } while (bVar6);
      }
      lVar13 = *(long *)(param_4 + 0x20);
      if (lVar13 != 0) {
        uStack_50 = *(undefined8 *)(lVar13 + 0x3fc0);
        if ((*(ulong *)(lVar13 + 0x3fc8) & 0x1f) == 0x10) {
          uStack_58 = *(undefined8 *)(lVar13 + 0x3f28);
        }
        else {
          uStack_58 = *(undefined8 *)(lVar13 + 0x3fb8);
        }
        FUN_ffffff800801d1c0(param_4);
        goto LAB_ffffff80081cc828;
      }
    }
LAB_ffffff80081cc824:
    uStack_58 = 0;
    uStack_50 = 0;
  }
LAB_ffffff80081cc828:
  FUN_ffffff8008162238(auStack_10,0x10,param_4);
  uStack_28 = 0;
  uStack_20 = 0;
  lVar13 = FUN_ffffff8008030698(param_4,&uStack_18);
  if (lVar13 == 0) {
    lVar23 = 0;
    lVar13 = 0;
    uStack_c0 = 0;
    uStack_b8 = 0;
    lStack_d0 = -1;
    lStack_c8 = 0;
    uStack_b0 = 0;
    lStack_a8 = 0;
    lStack_a0 = -1;
    lStack_98 = -1;
    uStack_90 = 0;
    uStack_88 = 0;
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    lStack_48 = 0;
    lStack_40 = 0;
    iStack_34 = 0;
  }
  else {
    lVar23 = *(long *)(param_4 + 0x610);
    if (*(long *)(lVar23 + 0x180) == 0) {
      lStack_d0 = -1;
      lStack_c8 = 0;
      lVar13 = lVar23;
    }
    else {
      uVar14 = FUN_ffffff800832f320();
      iVar8 = FUN_ffffff800803fd98(uVar14,param_2);
      FUN_ffffff800803fee0(uVar14);
      lStack_d0 = (long)iVar8;
      uVar9 = FUN_ffffff800832f448(*(undefined8 *)(lVar23 + 0x180));
      lStack_c8 = (long)(int)((uVar9 & 0xfff00) << 0xc | (uVar9 >> 0x14) << 8 | uVar9 & 0xff);
      lVar13 = *(long *)(param_4 + 0x610);
    }
    iStack_34 = *(int *)(lVar13 + 8);
    uStack_b8 = 0;
    uStack_b0 = 0;
    plVar21 = (long *)(*(long *)(param_4 + 0x618) + 8);
    uVar15 = 0;
    do {
      while( true ) {
        if (*plVar21 != 1) break;
        uVar3 = uVar15 & 0x3f;
        uVar9 = (int)uVar15 + 1;
        uVar15 = (ulong)uVar9;
        uStack_b0 = uStack_b0 | 1L << uVar3;
        plVar21 = plVar21 + 4;
        if (uVar9 == 0x40) goto LAB_ffffff80081cc910;
      }
      if (*plVar21 != 0) {
        uStack_b8 = uStack_b8 | 1L << (uVar15 & 0x3f);
      }
      uVar9 = (int)uVar15 + 1;
      uVar15 = (ulong)uVar9;
      plVar21 = plVar21 + 4;
    } while (uVar9 != 0x40);
LAB_ffffff80081cc910:
    uStack_c0 = *(undefined8 *)(lVar23 + 0x2a8);
    uStack_70 = *(undefined8 *)(lVar23 + 0x210);
    uStack_78 = *(undefined8 *)(lVar23 + 0x218);
    uStack_80 = *(undefined8 *)(lVar23 + 0x1a8);
    uStack_88 = *(undefined8 *)(lVar23 + 0x1b0);
    uStack_90 = *(undefined8 *)(lVar23 + 0x1c0);
    if (param_5 == 0) {
      lVar13 = 0;
      lStack_48 = 0;
      lStack_40 = 0;
    }
    else {
      lVar13 = 0;
      lStack_48 = 0;
      lStack_40 = 0;
      lVar16 = param_4;
      do {
        lStack_40 = lStack_40 + *(long *)(lVar16 + 0x558);
        lStack_48 = lStack_48 + *(long *)(lVar16 + 0x560);
        lVar13 = lVar13 + *(long *)(lVar16 + 0x508);
        lVar16 = *(long *)(lVar16 + 0x4b0) + -0x4b0;
      } while (param_4 != lVar16);
      lStack_40 = lStack_40 + *(long *)(lVar23 + 0x200);
      lStack_48 = lStack_48 + *(long *)(lVar23 + 0x208);
      FUN_ffffff80080564d8(param_4,&uStack_28,&uStack_20);
      lVar13 = lVar13 + *(long *)(lVar23 + 0x1b8);
    }
    uStack_b0 = uStack_b0 & 0x7fffffff;
    uStack_b8 = uStack_b8 & 0x7fffffff;
    iVar8 = FUN_ffffff80080400d8(param_4,2,param_2);
    lStack_98 = (long)iVar8;
    iVar8 = FUN_ffffff80080400d8(*(undefined8 *)(param_4 + 0x410),4,param_2);
    lVar23 = (long)iVar8;
    iVar8 = FUN_ffffff80080400d8(param_4,1,param_2);
    lStack_a0 = (long)iVar8;
    FUN_ffffff8008684008(*(long *)(param_4 + 0x618) + 0x808,uStack_18);
    lStack_a8 = (long)iStack_34;
  }
  if (bVar7 == 0) {
    lVar16 = 0;
LAB_ffffff80081ccf60:
    if (param_5 == 0) {
      lStack_40 = *(long *)(param_4 + 0x558);
      lStack_48 = *(long *)(param_4 + 0x560);
      FUN_ffffff8008055ee8(param_4,&uStack_28,&uStack_20);
      lVar13 = *(long *)(param_4 + 0x508);
    }
  }
  else {
    lVar16 = 0;
    if (param_5 == 0 || iStack_34 < 2) {
      lVar16 = FUN_ffffff8008005f08(param_4);
      goto LAB_ffffff80081ccf60;
    }
  }
  iVar10 = FUN_ffffff8008051b98(param_4);
  iVar8 = *(int *)(param_4 + 0x6c);
  uVar14 = FUN_ffffff800808fc68(*(undefined8 *)(param_4 + 0x550));
  uVar11 = FUN_ffffff800803fd98(param_3,param_2);
  FUN_ffffff8008184a18(param_1,s__d___s___c_ffffff800879ac98,uVar11,auStack_10,cVar2);
  FUN_ffffff8008184f78(param_1,&DAT_ffffff80087bfeb8,lVar23);
  FUN_ffffff8008184f78(param_1,&DAT_ffffff80087bfeb8,lStack_a0);
  FUN_ffffff8008184f78(param_1,&DAT_ffffff80087bfeb8,lStack_98);
  FUN_ffffff8008184f78(param_1,&DAT_ffffff80087bfeb8,lStack_c8);
  FUN_ffffff8008184f78(param_1,&DAT_ffffff80087bfeb8,lStack_d0);
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,*(undefined4 *)(param_4 + 0x2c));
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,lStack_40);
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uStack_70);
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,lStack_48);
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uStack_78);
  uVar17 = FUN_ffffff800808f488(uStack_28);
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uVar17);
  uVar17 = FUN_ffffff800808f488(uStack_20);
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uVar17);
  uVar17 = FUN_ffffff800808f488(uStack_80);
  FUN_ffffff8008184f78(param_1,&DAT_ffffff80087bfeb8,uVar17);
  uVar17 = FUN_ffffff800808f488(uStack_88);
  FUN_ffffff8008184f78(param_1,&DAT_ffffff80087bfeb8,uVar17);
  FUN_ffffff8008184f78(param_1,&DAT_ffffff80087bfeb8,(long)iVar10);
  FUN_ffffff8008184f78(param_1,&DAT_ffffff80087bfeb8,(long)(iVar8 + -0x78));
  FUN_ffffff8008184f78(param_1,&DAT_ffffff80087bfeb8,lStack_a8);
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,0);
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uVar14);
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uStack_68);
  if (lVar12 == 0) {
    FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,0);
    FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uStack_c0);
    FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,0);
    uVar14 = 0;
LAB_ffffff80081ccc5c:
    FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uVar14);
    uVar14 = 0;
    bVar5 = bVar7 & lVar12 != 0;
    bVar22 = lVar12 != 0;
  }
  else {
    lVar23 = *(long *)(lVar12 + 0x2a0);
    if (lVar23 < 0) {
      lVar23 = 0;
    }
    lVar18 = *(long *)(lVar12 + 0x2a8);
    if (lVar18 < 0) {
      lVar18 = 0;
    }
    lVar19 = *(long *)(lVar12 + 0x2b8);
    if (lVar19 < 0) {
      lVar19 = 0;
    }
    FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,lVar23 + lVar18 + lVar19);
    FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uStack_c0);
    if (bVar7 == 0) {
      FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,1);
      uVar14 = 1;
      goto LAB_ffffff80081ccc5c;
    }
    FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,*(undefined8 *)(lVar12 + 0xe8));
    FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,*(undefined8 *)(lVar12 + 0xf0));
    uVar14 = *(undefined8 *)(lVar12 + 0x118);
    bVar5 = bVar7;
    bVar22 = bVar7;
  }
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uVar14);
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uStack_58);
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uStack_50);
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,*(ulong *)(param_4 + 0x648) & 0x7fffffff);
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,*(ulong *)(param_4 + 0x620) & 0x7fffffff);
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uStack_b0);
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uStack_b8);
  if (lVar16 == 0) {
    FUN_ffffff8008184d80(param_1,s__s__Delayed_status_not_supported_ffffff80087cc410 + 0x30);
  }
  else {
    FUN_ffffff8008184d80(param_1,&DAT_ffffff800879aca8);
  }
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,0);
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,0);
  FUN_ffffff8008184f78(param_1,&DAT_ffffff80087bfeb8,(long)*(int *)(param_4 + 0x3ac));
  FUN_ffffff8008184f78(param_1,&DAT_ffffff80087bfeb8,*(undefined4 *)(param_4 + 0x44));
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,*(undefined4 *)(param_4 + 0x74));
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,*(undefined4 *)(param_4 + 0x2d8));
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,0);
  uVar14 = FUN_ffffff800808f488(lVar13);
  FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,uVar14);
  uVar14 = FUN_ffffff800808f488(uStack_90);
  FUN_ffffff8008184f78(param_1,&DAT_ffffff80087bfeb8,uVar14);
  if (bVar5 == 0) {
    FUN_ffffff8008184d80(param_1,s_0_0_0_0_0_0_0_ffffff800879acb0);
    if (bVar7 == 0) {
      FUN_ffffff8008184d80(param_1,s__s__Delayed_status_not_supported_ffffff80087cc410 + 0x30);
      goto LAB_ffffff80081cce2c;
    }
  }
  else {
    FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,*(undefined8 *)(lVar12 + 0xf8));
    FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,*(undefined8 *)(lVar12 + 0x100));
    FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,*(undefined8 *)(lVar12 + 0x108));
    FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,*(undefined8 *)(lVar12 + 0x120));
    FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,*(undefined8 *)(lVar12 + 0x128));
    FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,*(undefined8 *)(lVar12 + 0x130));
    FUN_ffffff8008184e88(param_1,&DAT_ffffff80087bfeb8,*(undefined8 *)(lVar12 + 0x138));
  }
  FUN_ffffff8008184f78(param_1,&DAT_ffffff80087bfeb8,(long)*(int *)(param_4 + 0x3a8));
LAB_ffffff80081cce2c:
  FUN_ffffff8008183af8(param_1,10);
  if (bVar22 != 0) {
    FUN_ffffff800801d400(lVar12);
  }
  return 0;
}

