// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008529c30
// address: 0xffffff8008529c30
// body: available
// range: 0xffffff8008529c30-0xffffff8008529c8b inclusive
// range: 0xffffff8008529c90-0xffffff8008529e73 inclusive
// range: 0xffffff8008529e78-0xffffff800852a003 inclusive
// range: 0xffffff800852a008-0xffffff800852a01b inclusive
// range: 0xffffff800852a020-0xffffff800852a19b inclusive
// range: 0xffffff800852a1a0-0xffffff800852a1b3 inclusive
// range: 0xffffff800852a1b8-0xffffff800852a1bb inclusive
// range: 0xffffff800852a1c0-0xffffff800852a29b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008529c30(long param_1,uint *param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  short sVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  int *piVar16;
  ulong *puVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  undefined4 uVar20;
  int local_14c;
  ulong local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  ulong uStack_108;
  ulong local_100;
  ulong uStack_f8;
  ulong local_f0;
  ulong uStack_e8;
  ulong local_e0;
  ulong uStack_d8;
  undefined1 auStack_d0 [8];
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_50;
  long local_8;
  
  FUN_ffffff8008014090();
  if (*param_2 < 0x1c) {
    return 0xffffffea;
  }
  uVar19 = *(undefined8 *)(*(long *)(param_1 + 0x18) + 0x30);
  uVar8 = FUN_ffffff8008298710(auStack_d0,0x19,param_2 + 7,*param_2 - 0x1c,&DAT_ffffff80087068e8);
  if ((int)uVar8 < 0) {
    return (ulong)uVar8;
  }
  lVar12 = FUN_ffffff80084cc840(0xe80,0x24000c0,0,0xffffffff);
  if (lVar12 == 0) {
    return 0xffffff97;
  }
  uVar13 = *(long *)(lVar12 + 200) - *(long *)(lVar12 + 0xc0);
  uVar2 = (undefined2)uVar13;
  *(undefined2 *)(lVar12 + 0xb6) = uVar2;
  *(undefined2 *)(lVar12 + 0xb4) = uVar2;
  *(undefined1 *)(*(long *)(lVar12 + 0xc0) + (uVar13 & 0xffff) + 9) = 0x11;
  *(int *)(lVar12 + 0xb8) = *(int *)(lVar12 + 0xb8) + 0xa4;
  *(long *)(lVar12 + 200) = *(long *)(lVar12 + 200) + 0xa4;
  if (local_c0 == 0) {
    iVar11 = 0;
  }
  else {
    iVar11 = *(int *)(local_c0 + 4);
  }
  if (local_c8 == 0) {
    uVar20 = 0;
  }
  else {
    uVar20 = *(undefined4 *)(local_c8 + 4);
  }
  if (local_b8 == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = *(int *)(local_b8 + 4);
  }
  if (local_50 == 0) {
    uVar18 = 0;
  }
  else {
    uVar18 = *(undefined4 *)(local_50 + 4);
  }
  if (local_8 == 0) {
    uVar8 = 0xffffffff;
    if (iVar10 == 0) {
      lVar14 = sp_el0;
      local_8 = *(long *)(lVar14 + 0x5c0);
      goto LAB_ffffff8008529d4c;
    }
  }
  else {
LAB_ffffff8008529d4c:
    uVar8 = *(uint *)(local_8 + 4);
  }
  local_138 = 0;
  uStack_130 = 0;
  local_120 = CONCAT44(uVar20,iVar11);
  local_118 = 0;
  if (local_b0 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *(uint *)(local_b0 + 4);
  }
  local_148 = (ulong)uVar9;
  local_140 = (ulong)CONCAT14(*(undefined1 *)((long)param_2 + 0x13),uVar18);
  local_128 = (ulong)uVar8 << 0x20;
  if (iVar10 == 0) {
    uVar15 = FUN_ffffff8008529bc0(uVar19,&local_148,0);
    if (0xfffffffffffff000 < uVar15) {
      uVar13 = uVar15 & 0xffffffff;
      uVar8 = (uint)uVar15;
joined_r0xffffff8008529e48:
      if (uVar8 != 0) {
LAB_ffffff8008529e4c:
        FUN_ffffff80084c9b70(lVar12);
        return uVar13;
      }
    }
  }
  else {
    lVar14 = FUN_ffffff80084d8d08(uVar19);
    if (lVar14 == 0) {
      uVar13 = 0xffffffed;
      goto LAB_ffffff8008529e4c;
    }
    *(long *)(lVar12 + 0x20) = lVar14;
    *(undefined4 *)(lVar12 + 0xa4) = uVar18;
    *(undefined2 *)(lVar12 + 0xb0) = 8;
    lVar6 = sp_el0;
    *(int *)(lVar6 + 0x10) = *(int *)(lVar6 + 0x10) + 0x200;
    uVar1 = *(undefined1 *)((long)param_2 + 0x13);
    FUN_ffffff8008086b80();
    uVar8 = FUN_ffffff8008528c70(lVar12,uVar20,iVar11,uVar1,lVar14);
    uVar13 = (ulong)uVar8;
    if (((uVar8 == 0) && ((*(ulong *)(lVar12 + 0x58) & 1) != 0)) &&
       (uVar15 = *(ulong *)(lVar12 + 0x58) & 0xfffffffffffffffe, uVar15 != 0)) {
      *(ulong *)(lVar12 + 0x58) = uVar15;
      piVar16 = (int *)(uVar15 + 0x80);
      Hint_Prefetch(piVar16,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar16,0x10);
        if (bVar5) {
          *piVar16 = *piVar16 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
    FUN_ffffff8008086d88();
    FUN_ffffff8008026538(0xffffff8008529e1c,0x200);
    if (uVar8 != 0) goto LAB_ffffff8008529e4c;
    uVar15 = *(ulong *)(lVar12 + 0x58) & 0xfffffffffffffffe;
    if (*(short *)(uVar15 + 100) != 0) {
      uVar8 = -(int)*(short *)(uVar15 + 100);
      uVar13 = (ulong)uVar8;
      goto joined_r0xffffff8008529e48;
    }
  }
  *(ulong *)(lVar12 + 0x58) = uVar15;
  uVar8 = param_2[6];
  uVar13 = uVar15;
  if ((uVar8 >> 8 & 1) != 0) {
    *(uint *)(uVar15 + 0xa4) = *(uint *)(uVar15 + 0xa4) | 0x10000;
    uVar8 = param_2[6];
    uVar13 = *(ulong *)(lVar12 + 0x58);
  }
  uVar9 = 0xfe;
  if ((uVar8 >> 0xc & 1) != 0) {
    uVar9 = *(uint *)(uVar15 + 0xb8);
  }
  if (((*(int *)(lVar12 + 0x7c) != 0) || (*(int *)(lVar12 + 0xbc) - *(int *)(lVar12 + 0xb8) < 0x1c))
     || (piVar16 = (int *)FUN_ffffff800850eb20
                                    (lVar12,*(undefined4 *)(param_1 + 0x34),param_2[2],0x18,0xc,0),
        piVar16 == (int *)0x0)) goto LAB_ffffff8008529ff4;
  *(undefined1 *)(piVar16 + 4) = 2;
  *(undefined1 *)((long)piVar16 + 0x12) = 0;
  *(undefined1 *)((long)piVar16 + 0x11) = 0x20;
  *(undefined1 *)((long)piVar16 + 0x13) = local_140._4_1_;
  uVar8 = uVar9;
  if (0xff < uVar9) {
    uVar8 = 0xfc;
  }
  *(char *)(piVar16 + 5) = (char)uVar8;
  local_110 = CONCAT44(local_110._4_4_,uVar9);
  iVar10 = FUN_ffffff8008298b38(lVar12,0xf,4,&local_110);
  if (iVar10 == 0) {
    uVar13 = uVar13 & 0xfffffffffffffffe;
    uVar2 = *(undefined2 *)(uVar13 + 0xa8);
    *(undefined1 *)((long)piVar16 + 0x16) = 0;
    *(undefined1 *)((long)piVar16 + 0x15) = 0;
    *(char *)((long)piVar16 + 0x17) = (char)uVar2;
    uVar8 = *(uint *)(uVar13 + 0xa4) & 0xffff0000;
    piVar16[6] = uVar8 | 0x200;
    if ((*(uint *)(uVar13 + 0xa4) >> 0x10 & 1) != 0) {
      piVar16[6] = uVar8 | 0x300;
    }
    if ((*(ushort *)(lVar12 + 0x3c) >> 5 & 1) != 0) {
      piVar16[6] = piVar16[6] | 0x1000000;
    }
    local_110 = CONCAT44(local_110._4_4_,uVar20);
    iVar10 = FUN_ffffff8008298b38(lVar12,1,4,&local_110);
    if (iVar10 == 0) {
      if (iVar11 != 0) {
        *(undefined1 *)((long)piVar16 + 0x12) = 0x20;
        local_110 = CONCAT44(local_110._4_4_,iVar11);
        iVar10 = FUN_ffffff8008298b38(lVar12,2,4,&local_110);
        if (iVar10 != 0) goto LAB_ffffff8008529fdc;
      }
      if (*(long *)(uVar13 + 0x18) != 0) {
        local_110 = CONCAT44(local_110._4_4_,*(undefined4 *)(*(long *)(uVar13 + 0x18) + 0x128));
        iVar10 = FUN_ffffff8008298b38(lVar12,4,4,&local_110);
        if (iVar10 != 0) goto LAB_ffffff8008529fdc;
      }
      if ((*(char *)(uVar13 + 0xaa) == '\0') && (iVar11 != (int)local_120)) {
        local_110 = CONCAT44(local_110._4_4_,(int)local_120);
        iVar11 = FUN_ffffff8008298b38(lVar12,7,4,&local_110);
        if (iVar11 != 0) goto LAB_ffffff8008529fdc;
      }
      if (*(char *)(uVar13 + 0xab) != '\0') {
        local_110 = CONCAT44(local_110._4_4_,*(undefined4 *)(uVar13 + 0xb0));
        iVar11 = FUN_ffffff8008298b38(lVar12,5,4,&local_110);
        if (iVar11 != 0) goto LAB_ffffff8008529fdc;
      }
      lVar14 = *(long *)(uVar13 + 0x30);
      if ((lVar14 == 0) || (-1 < DAT_ffffff80089b6a80 - lVar14)) {
        lVar14 = 0;
        puVar17 = (ulong *)(*(ulong *)(uVar13 + 0x28) & 0xfffffffffffffffc);
        local_110 = *puVar17;
        uStack_108 = puVar17[1];
        local_100 = puVar17[2];
        uStack_f8 = puVar17[3];
        local_f0 = puVar17[4];
        uStack_e8 = puVar17[5];
        local_e0 = puVar17[6];
        uStack_d8 = puVar17[7];
      }
      else {
        lVar14 = lVar14 - DAT_ffffff80089b6a80;
        puVar17 = (ulong *)(*(ulong *)(uVar13 + 0x28) & 0xfffffffffffffffc);
        local_110 = *puVar17;
        uStack_108 = puVar17[1];
        local_100 = puVar17[2];
        uStack_f8 = puVar17[3];
        local_f0 = puVar17[4];
        uStack_e8 = puVar17[5];
        local_e0 = puVar17[6];
        uStack_d8 = puVar17[7];
        if (lVar14 != 0 && (*(uint *)(uVar13 + 0xb4) & 0xfffffffe) != 0) {
          local_110 = CONCAT44(*(uint *)(uVar13 + 0xb4) >> 1,(undefined4)local_110);
        }
        if ((lVar14 != 0 & *(byte *)(uVar13 + 0xb4)) != 0) {
          local_110 = local_110 | 4;
        }
      }
      iVar11 = FUN_ffffff80084f39f0(lVar12,&local_110);
      if (-1 < iVar11) {
        if ((int)local_140 != 0) {
          local_14c = (int)local_140;
          iVar11 = FUN_ffffff8008298b38(lVar12,0x10,4,&local_14c);
          if (iVar11 != 0) goto LAB_ffffff8008529fdc;
        }
        if (local_128._4_4_ != -1) {
          local_14c = local_128._4_4_;
          iVar11 = FUN_ffffff8008298b38(lVar12,0x19,4,&local_14c);
          if (iVar11 != 0) goto LAB_ffffff8008529fdc;
        }
        sVar3 = *(short *)(uVar13 + 100);
        if (*(char *)(uVar13 + 0xaa) != '\0') {
          local_14c = *(int *)(*(long *)(lVar12 + 0x20) + 0x128);
          iVar11 = FUN_ffffff8008298b38(lVar12,3,4,&local_14c);
          if (iVar11 != 0) goto LAB_ffffff8008529fdc;
        }
        iVar11 = FUN_ffffff80084f3bc0(lVar12,uVar13,0,lVar14,(int)sVar3);
        if (-1 < iVar11) {
          *piVar16 = ((int)*(undefined8 *)(lVar12 + 0xc0) + *(int *)(lVar12 + 0xb8)) - (int)piVar16;
          uVar13 = FUN_ffffff80084f38e0(lVar12,uVar19,*(undefined4 *)(param_1 + 0x34));
          return uVar13 & 0xffffffff;
        }
      }
    }
  }
LAB_ffffff8008529fdc:
  if (piVar16 < *(int **)(lVar12 + 200)) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800852a1bc);
    (*pcVar7)();
  }
  FUN_ffffff80084cc680(lVar12,(int)piVar16 - (int)*(int **)(lVar12 + 200));
LAB_ffffff8008529ff4:
  FUN_ffffff80084c9b70(lVar12);
  return 0xffffffa6;
}

