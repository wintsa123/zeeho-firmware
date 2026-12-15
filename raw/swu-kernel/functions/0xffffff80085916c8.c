// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085916c8
// address: 0xffffff80085916c8
// body: available
// range: 0xffffff80085916c8-0xffffff80085917e3 inclusive
// range: 0xffffff80085917e8-0xffffff80085918db inclusive
// range: 0xffffff80085918e0-0xffffff8008591933 inclusive
// range: 0xffffff8008591938-0xffffff8008591943 inclusive
// range: 0xffffff8008591948-0xffffff80085919eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085916c8(undefined8 *param_1)

{
  long *****ppppplVar1;
  long *****ppppplVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long ****pppplVar6;
  int *piVar7;
  long lVar8;
  long *****ppppplVar9;
  undefined8 uVar10;
  ulong uVar11;
  long ****pppplVar12;
  long *****local_68;
  long *****local_60;
  int local_58;
  undefined1 auStack_50 [80];
  
  lVar8 = (long)param_1 + 0x144;
  ppppplVar2 = (long *****)(param_1 + 0x26);
  FUN_ffffff8008014090();
  uVar10 = *param_1;
  FUN_ffffff8008683b40(lVar8);
  ppppplVar9 = (long *****)param_1[0x26];
  if (ppppplVar9 == (long *****)0x0 || ppppplVar2 == ppppplVar9) {
    FUN_ffffff8008683fb8(lVar8);
  }
  else {
    pppplVar12 = ppppplVar9[3];
    uVar11 = (ulong)ppppplVar9[0xb] & 0xfffffffffffffffe;
    FUN_ffffff800858dcf8(ppppplVar9,auStack_50,**(undefined2 **)(uVar11 + 0x20),0);
    FUN_ffffff8008683fb8(lVar8);
    piVar7 = (int *)(*(long *)(uVar11 + 0x38) + 0x80);
    Hint_Prefetch(piVar7,2,0,1);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = *piVar7 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    uVar11 = FUN_ffffff80085912e0(uVar10,*(undefined8 *)(uVar11 + 0x38),auStack_50,pppplVar12,0);
    if (0xfffffffffffff000 < uVar11) {
LAB_ffffff80085918f4:
      param_1[0x2f] = 0;
      FUN_ffffff80084c9e50(ppppplVar2);
      piVar7 = (int *)((long)param_1 + 0x2c);
      Hint_Prefetch(piVar7,2,0,1);
      do {
        iVar5 = *piVar7 + -1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = iVar5;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      goto joined_r0xffffff800859191c;
    }
    if ((*(ushort *)(uVar11 + 0x60) >> 8 & 1) == 0) {
      FUN_ffffff80084ec600();
      local_58 = 0;
      local_68 = (long *****)&local_68;
      local_60 = (long *****)&local_68;
      FUN_ffffff8008683b40(lVar8);
      param_1[0x2f] = 0;
      ppppplVar9 = (long *****)param_1[0x26];
      if (ppppplVar2 != ppppplVar9) {
        pppplVar12 = (long ****)param_1[0x27];
        ppppplVar9[1] = (long ****)&local_68;
        *pppplVar12 = (long ***)local_68;
        ppppplVar1 = local_68 + 1;
        local_68 = ppppplVar9;
        *ppppplVar1 = pppplVar12;
        param_1[0x26] = ppppplVar2;
        local_58 = local_58 + *(int *)(param_1 + 0x28);
        param_1[0x27] = ppppplVar2;
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
      FUN_ffffff8008683fb8(lVar8);
      while ((long ******)local_68 != &local_68) {
        while( true ) {
          ppppplVar2 = local_68;
          if (local_68 != (long *****)0x0) {
            pppplVar12 = *local_68;
            pppplVar6 = local_68[1];
            *local_68 = (long ****)0x0;
            local_68[1] = (long ****)0x0;
            pppplVar12[1] = (long ***)pppplVar6;
            *pppplVar6 = (long ***)pppplVar12;
            local_58 = local_58 + -1;
          }
          FUN_ffffff800858dcf8
                    (local_68,auStack_50,
                     **(undefined2 **)(((ulong)local_68[0xb] & 0xfffffffffffffffe) + 0x20),0);
          piVar7 = (int *)(*(long *)(((ulong)ppppplVar2[0xb] & 0xfffffffffffffffe) + 0x38) + 0x80);
          Hint_Prefetch(piVar7,2,0,1);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar4) {
              *piVar7 = *piVar7 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          pppplVar12 = (long ****)
                       FUN_ffffff80085912e0
                                 (uVar10,*(undefined8 *)
                                          (((ulong)ppppplVar2[0xb] & 0xfffffffffffffffe) + 0x38),
                                  auStack_50,ppppplVar2[3],0);
          if (pppplVar12 < (long ****)0xfffffffffffff001) break;
          FUN_ffffff80084c9b70(ppppplVar2);
          if ((long ******)local_68 == &local_68) goto LAB_ffffff8008591960;
        }
        pppplVar6 = ppppplVar2[0xe];
        if (pppplVar6 != (long ****)0x0) {
          Hint_Prefetch(pppplVar6,2,0,1);
          do {
            iVar5 = *(int *)pppplVar6;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(pppplVar6,0x10);
            if (bVar4) {
              *(int *)pppplVar6 = iVar5 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar5 + -1 == 0) {
            FUN_ffffff8008515508();
          }
        }
        pppplVar6 = ppppplVar2[0xb];
        ppppplVar2[0xe] = (long ****)0x0;
        if ((pppplVar6 != (long ****)0x0) && (((ulong)pppplVar6 & 1) == 0)) {
          FUN_ffffff80084ec600((ulong)pppplVar6 & 0xfffffffffffffffe);
        }
        ppppplVar2[0xb] = pppplVar12;
        (**(code **)(((ulong)pppplVar12 & 0xfffffffffffffffe) + 0x58))
                  (uVar10,ppppplVar2[3],ppppplVar2);
      }
    }
    else {
      FUN_ffffff80084ec600();
      if (14999 < (ulong)param_1[0x2f]) goto LAB_ffffff80085918f4;
      lVar8 = param_1[0x2f] * 2;
      param_1[0x2f] = lVar8;
      iVar5 = FUN_ffffff8008092968(param_1 + 0x29,lVar8 + DAT_ffffff80089b6a80);
      piVar7 = (int *)((long)param_1 + 0x2c);
      if (iVar5 == 0 && param_1 != (undefined8 *)0x0) {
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
    }
  }
LAB_ffffff8008591960:
  piVar7 = (int *)((long)param_1 + 0x2c);
  Hint_Prefetch(piVar7,2,0,1);
  do {
    iVar5 = *piVar7 + -1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
    if (bVar4) {
      *piVar7 = iVar5;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
joined_r0xffffff800859191c:
  if (iVar5 == 0) {
    FUN_ffffff800858e680(param_1);
    return;
  }
  return;
}

