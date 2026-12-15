// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800854e498
// address: 0xffffff800854e498
// body: available
// range: 0xffffff800854e498-0xffffff800854e6f3 inclusive
// range: 0xffffff800854e6f8-0xffffff800854ea2b inclusive
// range: 0xffffff800854ea30-0xffffff800854ea53 inclusive
// range: 0xffffff800854ea58-0xffffff800854ea9b inclusive
// range: 0xffffff800854eaa0-0xffffff800854eaf3 inclusive
// range: 0xffffff800854eaf8-0xffffff800854eb03 inclusive
// range: 0xffffff800854eb08-0xffffff800854eb47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800854e498(long param_1,long *param_2,int param_3)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  uint uVar4;
  byte bVar5;
  ushort uVar6;
  bool bVar7;
  uint uVar8;
  undefined8 *puVar9;
  long *plVar10;
  code *pcVar11;
  char cVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uVar16;
  long lVar17;
  ulong uVar18;
  undefined4 uVar19;
  long *plVar20;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_1 + 0x464) != 0) {
    *(undefined4 *)(param_1 + 0x464) = 0;
  }
  uVar14 = *(int *)(param_1 + 0x14c) + (*(int *)(param_1 + 0x14c) >> 2);
  if (*(uint *)(param_1 + 0x128) < uVar14) {
    uVar14 = *(uint *)(param_1 + 0x128);
  }
  if (uVar14 < *(uint *)(param_1 + 0x120)) {
    return -0xb;
  }
  cVar12 = FUN_ffffff800854b1f0(param_1,param_2);
  if (cVar12 != '\0') {
    return -0x10;
  }
  iVar13 = *(int *)(param_1 + 0x500);
  if ((int)param_2[5] - iVar13 < 0) {
    if (*(int *)((long)param_2 + 0x2c) - iVar13 < 0) {
      if (DAT_ffffff8008a8b6cc == '\0') {
        DAT_ffffff8008a8b6cc = 1;
                    /* WARNING: Does not return */
        pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff800854eaf4);
        (*pcVar11)();
      }
      return -0x16;
    }
    iVar13 = FUN_ffffff800854b758(param_1,param_2,iVar13 - (int)param_2[5]);
    if (iVar13 != 0) {
      return -0xc;
    }
  }
  iVar13 = (**(code **)(*(long *)(param_1 + 0x428) + 0x10))(param_1);
  if (iVar13 != 0) {
    return -0x71;
  }
  uVar14 = FUN_ffffff800854ba08(param_1);
  if (-1 < (int)param_2[5] - (*(int *)(param_1 + 0x500) + *(int *)(param_1 + 0x564)) &&
      *(int *)(param_1 + 0x500) != (int)param_2[5]) {
    return -0xb;
  }
  uVar15 = *(uint *)(param_2 + 0xf);
  if (param_3 * uVar14 < uVar15) {
    iVar13 = FUN_ffffff800854b3e0(param_1,param_2,param_3 * uVar14,uVar14,0x2080020);
    if (iVar13 != 0) {
      return -0xc;
    }
LAB_ffffff800854e73c:
    bVar5 = *(byte *)((long)param_2 + 0x34);
    goto joined_r0xffffff800854e74c;
  }
  if (((*(byte *)((long)param_2 + 0x86) & 1) != 0) &&
     ((*(uint *)(param_2[0x18] + (ulong)*(uint *)((long)param_2 + 0xbc) + 0x20) & 0xffff) != 1)) {
    iVar13 = FUN_ffffff80084ccbc8(param_2,0,0,0x2080020);
    if (iVar13 != 0) {
      return -0xc;
    }
    uVar15 = *(uint *)(param_2 + 0xf);
  }
  uVar6 = *(ushort *)(param_2 + 6);
  if ((uVar14 < uVar15) && ((*(byte *)((long)param_2 + 0x89) & 3) != 0)) {
    *(short *)((long)param_2 + 0x32) = (short)uVar14;
    uVar8 = 0;
    if (uVar14 != 0) {
      uVar8 = ((uVar14 - 1) + uVar15) / uVar14;
    }
    *(short *)(param_2 + 6) = (short)uVar8;
    iVar13 = (uint)uVar6 - (uVar8 & 0xffff);
    if (iVar13 != 0) goto LAB_ffffff800854e790;
LAB_ffffff800854e5e4:
    uVar15 = *(uint *)(param_2 + 0xf);
    bVar5 = *(byte *)((long)param_2 + 0x34);
  }
  else {
    iVar13 = uVar6 - 1;
    *(undefined2 *)((long)param_2 + 0x32) = 0;
    *(undefined2 *)(param_2 + 6) = 1;
    if (iVar13 == 0) goto LAB_ffffff800854e5e4;
LAB_ffffff800854e790:
    FUN_ffffff800854a5e0(param_1,param_2,iVar13);
    uVar15 = *(uint *)(param_2 + 0xf);
    bVar5 = *(byte *)((long)param_2 + 0x34);
  }
  if (((((uVar15 < uVar14) && (DAT_ffffff80089c2c4c != 0)) && ((bVar5 >> 1 & 1) == 0)) &&
      ((plVar1 = (long *)(param_1 + 0x130), param_2 != plVar1 && (*(ushort *)(param_2 + 6) < 2))))
     && (lVar17 = param_2[0x18] + (ulong)*(uint *)((long)param_2 + 0xbc),
        *(char *)(param_2[0x18] + (ulong)*(uint *)((long)param_2 + 0xbc)) == '\0')) {
    bVar7 = true;
    bVar5 = *(byte *)((long)param_2 + 0x86);
    plVar3 = (long *)*param_2;
    plVar20 = param_2;
    do {
      plVar10 = plVar3;
      if ((((bVar5 & 1) != 0) && ((*(uint *)(lVar17 + 0x20) & 0xffff) != 1)) ||
         ((plVar20 == *(long **)(param_1 + 0x248) ||
          (((*(byte *)((long)plVar20 + 0x35) & 1) != 0 ||
           ((*(byte *)((long)param_2 + 0x37) >> 1 & 1) != 0)))))) goto LAB_ffffff800854e73c;
      uVar14 = uVar14 - *(uint *)(plVar20 + 0xf);
      if (!bVar7) {
        if ((int)uVar14 < 0) goto LAB_ffffff800854e73c;
        uVar15 = 0;
        if (*(int *)((long)param_2 + 0x7c) == 0) {
          uVar15 = (*(int *)((long)param_2 + 0xbc) - (int)param_2[0x17]) -
                   *(int *)((long)param_2 + 0xa4);
        }
        if ((uVar15 < *(uint *)(plVar20 + 0xf)) ||
           ((*(int *)(param_1 + 0x500) + *(int *)(param_1 + 0x564)) - *(int *)((long)plVar20 + 0x2c)
            < 0)) goto LAB_ffffff800854e73c;
        plVar20 = (long *)*param_2;
        if (plVar1 == plVar20) {
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff800854eb38);
          (*pcVar11)();
        }
        if (((short)param_2[6] != 1) || ((short)plVar20[6] != 1)) {
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff800854eb24);
          (*pcVar11)();
        }
        lVar17 = plVar20[0xf];
        uVar15 = *(uint *)(param_2 + 0xf);
        if (plVar20 == *(long **)(param_1 + 0x6d0)) {
          *(long **)(param_1 + 0x6d0) = param_2;
        }
        *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + -1;
        lVar2 = *plVar20;
        plVar3 = (long *)plVar20[1];
        *plVar20 = 0;
        plVar20[1] = 0;
        *(long **)(lVar2 + 8) = plVar3;
        *plVar3 = lVar2;
        uVar16 = FUN_ffffff80084cdec8(param_2,(int)lVar17);
        FUN_ffffff8008270300(uVar16,plVar20[0x19],(int)lVar17);
        if ((*(byte *)((long)plVar20 + 0x89) & 3) == 3) {
          *(byte *)((long)param_2 + 0x89) = *(byte *)((long)param_2 + 0x89) | 3;
        }
        if ((*(byte *)((long)param_2 + 0x89) & 3) != 3) {
          uVar4 = *(uint *)((long)plVar20 + 0x8c);
          uVar8 = uVar4 >> 8 | uVar4 << 0x18;
          if ((uVar15 & 1) == 0) {
            uVar8 = uVar4;
          }
          uVar15 = *(int *)((long)param_2 + 0x8c) + uVar8;
          if (uVar15 < uVar8) {
            uVar15 = uVar15 + 1;
          }
          *(uint *)((long)param_2 + 0x8c) = uVar15;
        }
        *(undefined4 *)((long)param_2 + 0x2c) = *(undefined4 *)((long)plVar20 + 0x2c);
        *(byte *)((long)param_2 + 0x34) =
             *(byte *)((long)param_2 + 0x34) | *(byte *)((long)plVar20 + 0x34);
        *(byte *)((long)param_2 + 0x35) =
             *(byte *)((long)plVar20 + 0x35) & 0x80 | *(byte *)((long)param_2 + 0x35);
        *(byte *)((long)param_2 + 0x37) =
             *(byte *)((long)param_2 + 0x37) & 0xfc |
             *(byte *)((long)param_2 + 0x37) & 1 | (*(byte *)((long)plVar20 + 0x37) >> 1 & 1) << 1;
        *(undefined8 *)(param_1 + 0x668) = 0;
        if (plVar20 == *(long **)(param_1 + 0x670)) {
          *(long **)(param_1 + 0x670) = param_2;
        }
        FUN_ffffff800854a5e0(param_1,plVar20,(short)plVar20[6]);
        FUN_ffffff800854e3e8(param_2,plVar20);
        *(ulong *)(param_1 + 0x60) = *(ulong *)(param_1 + 0x60) | 0x4000;
        *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) - (int)plVar20[0x1a];
        if ((*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) &&
           (iVar13 = (int)plVar20[0x1a] + *(int *)(param_1 + 0xd8),
           *(int *)(param_1 + 0xd8) = iVar13, 0x1fffff < iVar13)) {
          FUN_ffffff80084c3ca0(param_1,0x100000);
        }
        FUN_ffffff80084c9e18(plVar20);
      }
      if (((plVar1 == plVar10) || (1 < *(ushort *)(plVar10 + 6))) ||
         (lVar17 = plVar10[0x18] + (ulong)*(uint *)((long)plVar10 + 0xbc),
         *(char *)(plVar10[0x18] + (ulong)*(uint *)((long)plVar10 + 0xbc)) != '\0'))
      goto LAB_ffffff800854e73c;
      bVar7 = false;
      bVar5 = *(byte *)((long)plVar10 + 0x86);
      plVar3 = (long *)*plVar10;
      plVar20 = plVar10;
    } while( true );
  }
joined_r0xffffff800854e74c:
  if (((bVar5 & 0xc2) == 0xc2) && (*(int *)(*(long *)(param_1 + 0x30) + 0x5d8) != 0)) {
    *(byte *)((long)param_2 + 0x34) = bVar5 & 0x3f;
  }
  if (((param_2[0x19] & 3U) == 0) && ((uint)((int)param_2[0x19] - (int)param_2[0x18]) < 0xffff)) {
    iVar13 = FUN_ffffff800854bf38(param_1,param_2,1,0x2080020,*(undefined4 *)(param_1 + 0x4e0));
    if (iVar13 != 0) {
      return iVar13;
    }
  }
  else {
    lVar17 = FUN_ffffff80084ce1d8(param_2,0x110,0x2080020,0);
    if (lVar17 == 0) {
      return -0x69;
    }
    iVar13 = FUN_ffffff800854bf38(param_1,lVar17,0,0x2080020,*(undefined4 *)(param_1 + 0x4e0));
    if (iVar13 != 0) {
      return iVar13;
    }
    uVar18 = FUN_ffffff80080a3b20();
    uVar19 = (undefined4)DAT_ffffff80089b6a80;
    *(int *)(param_2 + 2) = (int)(uVar18 / 1000);
    *(undefined4 *)((long)param_2 + 0x14) = uVar19;
  }
  puVar9 = (undefined8 *)sp_el0;
  uVar6 = *(ushort *)(param_2 + 6);
  *(byte *)((long)param_2 + 0x35) = *(byte *)((long)param_2 + 0x35) | 0x80;
  *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
  lVar17 = tpidr_el1;
  plVar1 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 0x180) + 0x60 + lVar17);
  do {
    cVar12 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar7) {
      *plVar1 = *plVar1 + (ulong)uVar6;
      cVar12 = ExclusiveMonitorsStatus();
    }
  } while (cVar12 != '\0');
  iVar13 = *(int *)(puVar9 + 2);
  *(int *)(puVar9 + 2) = iVar13 + -1;
  if ((iVar13 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  if ((*(byte *)((long)param_2 + 0x34) >> 1 & 1) != 0) {
    lVar2 = tpidr_el1;
    lVar17 = *(long *)(*(long *)(param_1 + 0x30) + 400) + 0x330;
    *(long *)(lVar17 + lVar2) = *(long *)(lVar17 + lVar2) + 1;
  }
  *(uint *)(param_1 + 0x6f4) = *(int *)(param_1 + 0x6f4) + (uint)uVar6;
  return 0;
}

