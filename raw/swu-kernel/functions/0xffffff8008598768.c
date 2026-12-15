// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008598768
// address: 0xffffff8008598768
// body: available
// range: 0xffffff8008598768-0xffffff8008598853 inclusive
// range: 0xffffff8008598858-0xffffff800859890b inclusive
// range: 0xffffff8008598910-0xffffff8008598abb inclusive
// range: 0xffffff8008598ac0-0xffffff8008598af3 inclusive
// range: 0xffffff8008598af8-0xffffff8008598b23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008598768(long param_1,uint param_2)

{
  undefined8 uVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  ulong uVar6;
  int *piVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  undefined4 local_40;
  undefined4 uStack_3c;
  byte local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  long lStack_18;
  long local_10;
  code *local_8;
  
  FUN_ffffff8008014090();
  uVar12 = *(ulong *)(param_1 + 0x58);
  plVar5 = *(long **)((uVar12 & 0xfffffffffffffffe) + 0x48);
  lVar14 = *plVar5;
  if ((int)param_2 < 1) goto LAB_ffffff8008598910;
  do {
    lVar11 = *(long *)((uVar12 & 0xfffffffffffffffe) + 0x18);
    uVar10 = (uint)*(ushort *)(lVar11 + 0x24c);
    iVar8 = (((uint)*(ushort *)(lVar11 + 0x246) + (uint)*(ushort *)(lVar11 + 0x24a) & 0xfffffff0) +
             0x10 + (uint)*(ushort *)((uVar12 & 0xfffffffffffffffe) + 0x68)) -
            ((int)*(undefined8 *)(param_1 + 200) - (int)*(undefined8 *)(param_1 + 0xc0));
    if (*(int *)(param_1 + 0x7c) == 0) {
      uVar10 = (uint)*(ushort *)(lVar11 + 0x24c) -
               (*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8));
      if (iVar8 < 1) goto LAB_ffffff8008598a48;
      if ((int)uVar10 < 0) {
        uVar10 = 0;
      }
LAB_ffffff8008598814:
      uVar10 = FUN_ffffff80084ccbc8(param_1,iVar8,uVar10,0x2080020);
      uVar12 = (ulong)uVar10;
      if (uVar10 != 0) goto LAB_ffffff8008598828;
    }
    else {
      if (0 < iVar8) goto LAB_ffffff8008598814;
LAB_ffffff8008598a48:
      iVar8 = 0;
      if (0 < (int)uVar10) goto LAB_ffffff8008598814;
    }
    *(uint *)(param_1 + 0xa4) =
         (*(uint *)(param_1 + 0xa4) ^ *(uint *)(plVar5 + 0x1e)) & *(uint *)((long)plVar5 + 0xf4) ^
         *(uint *)(param_1 + 0xa4);
    uVar10 = (**(code **)(plVar5[0x57] + 0x18))(plVar5,param_1);
    uVar12 = (ulong)uVar10;
    if (uVar10 != 0) goto LAB_ffffff8008598828;
    lVar11 = (long)plVar5 + 0x3c;
    FUN_ffffff8008683ea0(lVar11);
    if ((char)plVar5[0x17] != '\x02') {
      uVar12 = 0xffffffea;
LAB_ffffff8008598ab0:
      FUN_ffffff80086842b0(lVar11);
LAB_ffffff8008598828:
      FUN_ffffff80084c9b70(param_1);
      if ((int)uVar12 == -0x73) {
        return 0;
      }
      return uVar12;
    }
    uVar10 = FUN_ffffff8008596878(plVar5);
    uVar12 = (ulong)uVar10;
    if (uVar10 != 0) goto LAB_ffffff8008598ab0;
    uVar10 = (**(code **)(plVar5[0x35] + 0x20))(plVar5,param_1);
    uVar12 = (ulong)uVar10;
    if (uVar10 != 0) goto LAB_ffffff8008598ab0;
    plVar5[0x40] = plVar5[0x40] + (ulong)*(uint *)(param_1 + 0x78);
    plVar5[0x41] = plVar5[0x41] + 1;
    FUN_ffffff80086842b0(lVar11);
    if (((*(ulong *)(param_1 + 0x58) & 1) != 0) &&
       (uVar12 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe, uVar12 != 0)) {
      *(ulong *)(param_1 + 0x58) = uVar12;
      piVar7 = (int *)(uVar12 + 0x80);
      Hint_Prefetch(piVar7,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = *piVar7 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
    *(byte *)(param_1 + 0x8a) = *(byte *)(param_1 + 0x8a) & 0xfe;
    param_2 = (**(code **)(plVar5[0x54] + 0x30))(plVar5,param_1);
    if (param_2 == 0xffffff8d) {
      return 0;
    }
LAB_ffffff8008598910:
    uVar12 = (ulong)param_2;
    if (param_2 != 0) goto LAB_ffffff8008598828;
    uVar9 = *(ulong *)(param_1 + 0x58);
    uVar6 = uVar9 & 0xfffffffffffffffe;
    uVar12 = *(ulong *)(uVar6 + 0x10);
    if (uVar12 == 0) {
      if (uVar9 == 0) goto LAB_ffffff8008598ae4;
      if ((uVar9 & 1) != 0) {
        *(undefined8 *)(param_1 + 0x58) = 0;
        goto LAB_ffffff8008598ae4;
      }
LAB_ffffff8008598ad0:
      FUN_ffffff80084ec600(uVar6);
      *(undefined8 *)(param_1 + 0x58) = 0;
      if (uVar12 == 0) {
LAB_ffffff8008598ae4:
        FUN_ffffff80084c9b70(param_1);
        return 0xffffff8f;
      }
    }
    else {
      piVar7 = (int *)(uVar12 + 0x80);
      Hint_Prefetch(piVar7,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = *piVar7 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      uVar9 = *(ulong *)(param_1 + 0x58);
      if ((uVar9 != 0) && (uVar6 = uVar9 & 0xfffffffffffffffe, (uVar9 & 1) == 0))
      goto LAB_ffffff8008598ad0;
    }
    *(ulong *)(param_1 + 0x58) = uVar12;
    plVar5 = *(long **)(uVar12 + 0x48);
    if ((plVar5 == (long *)0x0) || ((*(uint *)(plVar5[0x57] + 0x34) & 1) != 0)) {
      piVar7 = *(int **)(param_1 + 0x70);
      if (piVar7 != (int *)0x0) {
        Hint_Prefetch(piVar7,2,0,1);
        do {
          iVar8 = *piVar7;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar4) {
            *piVar7 = iVar8 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar8 + -1 == 0) {
          FUN_ffffff8008515508();
        }
        uVar12 = *(ulong *)(param_1 + 0x58);
      }
      *(undefined8 *)(param_1 + 0x70) = 0;
      uVar10 = (**(code **)(*(long *)((uVar12 & 0xfffffffffffffffe) + 0x20) + 0x60))
                         (lVar14,*(undefined8 *)(param_1 + 0x18),param_1);
      if (uVar10 != 1) {
        return (ulong)uVar10;
      }
      uVar12 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
      if (*(long *)(uVar12 + 0x48) == 0) {
        uVar12 = (**(code **)(uVar12 + 0x58))(lVar14,*(undefined8 *)(param_1 + 0x18),param_1);
        return uVar12;
      }
      uVar1 = *(undefined8 *)(uVar12 + 0x18);
      uVar13 = *(undefined8 *)(param_1 + 0x18);
      bVar2 = **(byte **)(uVar12 + 0x20);
      FUN_ffffff8008086b80();
      lVar11 = *(long *)(lVar14 + (ulong)bVar2 * 0x40 + 0xc20);
      if (lVar11 == 0) {
        FUN_ffffff8008086d88();
      }
      else {
        local_40 = 4;
        uStack_3c = 0x80000000;
        local_30 = 0;
        local_8 = FUN_ffffff8008598b28;
        local_38 = bVar2;
        uStack_28 = uVar1;
        local_20 = uVar13;
        lStack_18 = lVar14;
        local_10 = lVar11;
        uVar10 = FUN_ffffff8008515c00(param_1,&local_40);
        FUN_ffffff8008086d88();
        if (uVar10 != 1) {
          return (ulong)uVar10;
        }
      }
      uVar12 = *(ulong *)(param_1 + 0x58);
      plVar5 = *(long **)((uVar12 & 0xfffffffffffffffe) + 0x48);
    }
  } while( true );
}

