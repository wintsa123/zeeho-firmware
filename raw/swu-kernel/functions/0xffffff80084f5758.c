// 功能：功能未能确认；函数体调用了 FUN_ffffff8008298710、FUN_ffffff8008298810。
// rea decompile_all
// name: FUN_ffffff80084f5758
// address: 0xffffff80084f5758
// body: available
// range: 0xffffff80084f5758-0xffffff80084f580b inclusive
// range: 0xffffff80084f5810-0xffffff80084f58bb inclusive
// range: 0xffffff80084f58c0-0xffffff80084f5a27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80084f5758(long param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  ulong uVar17;
  long lVar18;
  long local_1d8;
  undefined1 auStack_1c8 [8];
  long local_1c0;
  undefined1 auStack_198 [56];
  undefined1 auStack_160 [80];
  long local_110;
  ushort *local_d0;
  long local_78;
  
  FUN_ffffff8008014090();
  uVar17 = param_2[9];
  iVar13 = (int)param_2[10];
  lVar12 = *(long *)(*(long *)(param_1 + 0x18) + 0x30);
  uVar14 = uVar17 & 0xffffffff;
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(lVar12 + 0x140);
  uVar1 = *(uint *)param_2[1];
  uVar2 = uVar1 - 0x10;
  uVar11 = 0x20;
  if (uVar2 < 0x10) {
    uVar11 = 0x11;
  }
  iVar7 = 0x10;
  if (uVar2 < 0x10) {
    iVar7 = 1;
  }
  if ((uVar1 < uVar11) ||
     (uVar11 = iVar7 + 3U & 0xfffffffc,
     iVar7 = FUN_ffffff8008298710
                       (auStack_160,0x2b,param_2[1] + (ulong)uVar11 + 0x10,uVar2 - uVar11,
                        &DAT_ffffff80087037e8), iVar7 < 0)) {
    iVar7 = 0;
    uVar15 = 2;
    lVar18 = 0;
    uVar16 = 0;
    goto LAB_ffffff80084f57e4;
  }
  if (local_78 == 0) {
    uVar16 = 0;
  }
  else {
    uVar16 = *(undefined4 *)(local_78 + 4);
  }
  if (local_110 == 0) {
    if (local_d0 != (ushort *)0x0) {
      bVar4 = false;
      iVar7 = 0;
      goto LAB_ffffff80084f597c;
    }
  }
  else {
    iVar7 = *(int *)(local_110 + 4);
    bVar4 = iVar7 != 0;
    if (local_d0 == (ushort *)0x0) {
      bVar5 = false;
      lVar18 = 0;
    }
    else {
LAB_ffffff80084f597c:
      iVar8 = FUN_ffffff8008298710(auStack_1c8,5,local_d0 + 2,*local_d0 - 4,&DAT_ffffff80087038a0);
      if ((iVar8 < 0) || (local_1c0 == 0)) {
        bVar5 = false;
        lVar18 = 0;
      }
      else {
        FUN_ffffff8008298810(auStack_198,local_1c0,0x38);
        lVar18 = FUN_ffffff80084f3660(auStack_198);
        bVar5 = lVar18 != 0;
      }
    }
    uVar15 = 0x22;
    if ((bool)(bVar5 | bVar4)) goto LAB_ffffff80084f57e4;
  }
  iVar7 = 0;
  uVar15 = 2;
  lVar18 = 0;
LAB_ffffff80084f57e4:
  iVar8 = (int)uVar17;
  if (iVar8 < 0x100) {
    do {
      local_1d8 = (long)(int)uVar14;
      iVar8 = 0;
      for (plVar9 = *(long **)(*(long *)(lVar12 + 0x138) + local_1d8 * 8); plVar9 != (long *)0x0;
          plVar9 = (long *)*plVar9) {
LAB_ffffff80084f5840:
        plVar3 = plVar9 + -0x70;
        if (plVar3 == (long *)0x0) break;
        if (iVar7 == 0) {
LAB_ffffff80084f5810:
          bVar4 = false;
          if (lVar18 != 0) {
            bVar4 = plVar9[0x82] != lVar18;
          }
          if (!bVar4 && iVar13 <= iVar8) {
            uVar17 = FUN_ffffff80084f4520
                               (param_1,plVar3,0x10,*(undefined4 *)(*param_2 + 0x34),
                                *(undefined4 *)(param_2[1] + 8),0,uVar15,uVar16);
            if ((int)uVar17 < 0) {
              uVar11 = *(uint *)(param_1 + 0x78);
              lVar12 = (long)iVar8;
              if (uVar11 != 0) goto LAB_ffffff80084f5890;
              goto LAB_ffffff80084f5894;
            }
            iVar6 = (int)param_2[8];
            if ((*(int *)((long)param_2 + 0x3c) != 0) && (*(int *)((long)param_2 + 0x3c) != iVar6))
            {
              *(ushort *)(*(long *)(param_1 + 200) + 6) =
                   *(ushort *)(*(long *)(param_1 + 200) + 6) | 0x10;
              iVar6 = (int)param_2[8];
            }
            *(int *)((long)param_2 + 0x3c) = iVar6;
          }
LAB_ffffff80084f5834:
          plVar9 = (long *)*plVar9;
          iVar8 = iVar8 + 1;
          if (plVar9 == (long *)0x0) break;
          goto LAB_ffffff80084f5840;
        }
        lVar10 = FUN_ffffff80084da4b8(plVar3);
        if (lVar10 == 0) goto LAB_ffffff80084f5834;
        if (iVar7 == *(int *)(lVar10 + 0x128)) goto LAB_ffffff80084f5810;
        iVar8 = iVar8 + 1;
      }
      uVar11 = (int)uVar14 + 1;
      uVar14 = (ulong)uVar11;
      iVar13 = 0;
    } while (uVar11 != 0x100);
    uVar11 = *(uint *)(param_1 + 0x78);
    lVar12 = (long)iVar8;
    local_1d8 = 0x100;
  }
  else {
    local_1d8 = (long)iVar8;
    lVar12 = 0;
    uVar11 = *(uint *)(param_1 + 0x78);
  }
LAB_ffffff80084f5890:
  uVar17 = (ulong)uVar11;
LAB_ffffff80084f5894:
  param_2[9] = local_1d8;
  param_2[10] = lVar12;
  return uVar17;
}

