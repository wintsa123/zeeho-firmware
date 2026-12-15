// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800852ae48
// address: 0xffffff800852ae48
// body: available
// range: 0xffffff800852ae48-0xffffff800852aecb inclusive
// range: 0xffffff800852aed0-0xffffff800852afab inclusive
// range: 0xffffff800852afb0-0xffffff800852b247 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800852ae48(long param_1,long param_2,long param_3,char param_4)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  uint local_24;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  long local_18;
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb2);
  local_24 = *(uint *)(lVar10 + 4);
  if (3 < (*(byte *)(lVar10 + 1) & 7)) {
    return;
  }
  uVar2 = *(uint *)(*(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4) + 0xc);
  if (uVar2 != *(uint *)(param_1 + 0xb0)) {
    return;
  }
  lVar10 = *(long *)(param_2 + 0x20);
  plVar8 = *(long **)(lVar10 + 0x2e0);
  if (plVar8 == (long *)0x0) {
    return;
  }
  if (local_24 == uVar2) {
    return;
  }
  if ((int)plVar8[0x19] == 0) {
    lVar6 = *plVar8;
    if (*(int *)(*(long *)(*(long *)(lVar6 + 0x498) + 0x2a8) + 0x14) == 0)
    goto LAB_ffffff800852af00;
  }
  else {
    lVar6 = *plVar8;
    if (*(int *)(*(long *)(*(long *)(lVar6 + 0x498) + 0x2a8) + 0x14) == 0) {
      return;
    }
LAB_ffffff800852af00:
    if (*(int *)((long)plVar8 + 0xd4) == 0) {
      return;
    }
  }
  if ((local_24 & 0xf0) == 0xe0 || local_24 == 0xffffffff) {
    return;
  }
  if ((local_24 & 0xff) == 0) {
    return;
  }
  lVar9 = *(long *)(lVar10 + 0x498);
  if ((*(int *)(*(long *)(*(long *)(lVar6 + 0x498) + 0x2a8) + 0x20) == 0) &&
     ((int)plVar8[0x1c] == 0)) {
    iVar5 = FUN_ffffff8008568cf0(plVar8);
    if (iVar5 == 0) {
      return;
    }
    if (((*(int *)(*(long *)(*(long *)(*plVar8 + 0x498) + 0x2a8) + 0x18) != 0) ||
        ((int)plVar8[0x1b] != 0)) && (iVar5 = FUN_ffffff80085748a8(local_24,lVar10), iVar5 != 0)) {
      return;
    }
  }
  else {
    iVar5 = FUN_ffffff8008572ca8(lVar9);
    if (iVar5 != 1) {
      return;
    }
  }
  lVar10 = sp_el0;
  lVar6 = *(long *)(param_1 + 0x18);
  *(int *)(lVar10 + 0x10) = *(int *)(lVar10 + 0x10) + 0x200;
  uVar2 = local_24;
  if ((*(uint *)(lVar6 + 0x230) & 0x18) != 0) {
    uVar2 = 0;
  }
  for (plVar8 = *(long **)(*DAT_ffffff8008a713b8 +
                          (ulong)((uVar2 ^ (uint)lVar6 ^ (uint)((ulong)lVar6 >> 0x20)) *
                                  *(int *)((long)DAT_ffffff8008a713b8 + 0xc) >>
                                 (ulong)(0x20U - (int)DAT_ffffff8008a713b8[1] & 0x1f)) * 8);
      plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
    if ((lVar6 == plVar8[0x29]) && (*(uint *)(plVar8 + 0x2a) == uVar2)) {
      iVar5 = *(int *)((long)plVar8 + 0x2c);
      if (iVar5 != 0) {
        piVar1 = (int *)((long)plVar8 + 0x2c);
        Hint_Prefetch(piVar1,2,0,1);
        goto LAB_ffffff800852afec;
      }
      break;
    }
  }
LAB_ffffff800852b0e0:
  FUN_ffffff8008026538(0xffffff800852b048,0x200);
  plVar8 = (long *)FUN_ffffff80084f0880
                             (&DAT_ffffff8008a711f0,&local_24,*(undefined8 *)(param_1 + 0x18),1);
  goto LAB_ffffff800852b078;
  while( true ) {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar5 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
    if (cVar3 == '\0') break;
LAB_ffffff800852afec:
    iVar7 = *piVar1;
    if (*piVar1 != iVar5) goto LAB_ffffff800852b008;
  }
  DataMemoryBarrier(2,3);
  iVar7 = iVar5;
LAB_ffffff800852b008:
  if (iVar5 != iVar7) {
    while (iVar7 != 0) {
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar5 = *piVar1;
        if (*piVar1 != iVar7) goto LAB_ffffff800852b040;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar7 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      iVar5 = iVar7;
LAB_ffffff800852b040:
      if (iVar5 == iVar7) goto LAB_ffffff800852b068;
      iVar7 = iVar5;
    }
    goto LAB_ffffff800852b0e0;
  }
LAB_ffffff800852b068:
  FUN_ffffff8008026538(0xffffff800852b048,0x200);
LAB_ffffff800852b078:
  if (0xfffffffffffff000 < plVar8) {
    return;
  }
  if ((*(byte *)((long)plVar8 + 0x8d) & 0xde) == 0) {
    if (DAT_ffffff80089b6a80 != *(long *)((long)plVar8 + 0x80)) {
      *(long *)((long)plVar8 + 0x80) = DAT_ffffff80089b6a80;
    }
    if ((*(byte *)((long)plVar8 + 0x8d) & 0xda) == 0) {
      FUN_ffffff80084f11c8(plVar8,0);
    }
    goto LAB_ffffff800852b0b4;
  }
  if (*(char *)(lVar9 + 0x2c0) == '\0') {
    FUN_ffffff8008086b80();
    local_1c = 0;
    if (*(long *)(lVar9 + 0x2c8) == 0) {
      lVar10 = *(long *)(lVar9 + 0x2d0);
      if (lVar10 != 0) {
LAB_ffffff800852b210:
        iVar5 = FUN_ffffff8008576a40(lVar10,param_3,auStack_20,1);
        goto LAB_ffffff800852b224;
      }
      iVar5 = -0x65;
    }
    else {
      iVar5 = FUN_ffffff8008576a40(*(long *)(lVar9 + 0x2c8),param_3,auStack_20,1);
      if (iVar5 != 0) {
        lVar10 = *(long *)(lVar9 + 0x2d0);
        if (lVar10 != 0) goto LAB_ffffff800852b210;
LAB_ffffff800852b224:
        if (iVar5 == -0xb) {
          iVar5 = -0x65;
        }
      }
    }
    FUN_ffffff8008086d88();
  }
  else {
    iVar5 = FUN_ffffff8008580f80(lVar9,param_3,auStack_20,1);
  }
  if (iVar5 == 0) {
    FUN_ffffff800852a2a0
              (local_18 + 0x68,*(undefined4 *)(param_3 + 0x2c),local_24,0,0,
               DAT_ffffff80089c1b5c + DAT_ffffff80089b6a80);
  }
  if (param_4 != '\0') {
    *(undefined2 *)(param_1 + 0x66) = 0xfffe;
  }
  FUN_ffffff80084ecdc0(1,plVar8);
LAB_ffffff800852b0b4:
  piVar1 = (int *)((long)plVar8 + 0x2c);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar5 = *piVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar5 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar5 + -1 == 0) {
    FUN_ffffff80084eff40(plVar8);
  }
  return;
}

