// 功能：功能未能确认；可见触发软件断点、使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008190d28
// address: 0xffffff8008190d28
// body: available
// range: 0xffffff8008190d28-0xffffff8008190f03 inclusive
// range: 0xffffff8008190f08-0xffffff8008190fb3 inclusive
// range: 0xffffff8008190fb8-0xffffff8008190fe7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008190d28(undefined8 param_1,ulong *param_2,long param_3,ulong param_4)

{
  int *piVar1;
  ulong uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  long lVar7;
  long lVar8;
  undefined1 *puVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  undefined8 uVar13;
  uint uVar14;
  ulong uVar15;
  long local_140;
  long local_138;
  ulong local_130;
  undefined1 auStack_128 [32];
  int local_108;
  undefined1 local_100 [256];
  
  FUN_ffffff8008014090();
  if (*(int *)(param_3 + 0x40) == *(int *)(param_3 + 0x48)) {
    return -0xb;
  }
  uVar12 = *param_2 & 0xfff;
  FUN_ffffff80082855b8(auStack_128,8,param_3,uVar12 + param_4);
  lVar7 = FUN_ffffff8008283e70(auStack_128,&local_140,uVar12 + param_4,&local_138);
  if (lVar7 < 1) {
    return -0xc;
  }
  if (local_138 != 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008190fcc);
    (*pcVar6)();
  }
  uVar15 = lVar7 + 0xfffU >> 0xc;
  uVar14 = (uint)uVar15;
  if (uVar14 < 0x11) {
    puVar9 = local_100;
LAB_ffffff8008190dcc:
    *(int *)(*(long *)(param_3 + 0x80) + (long)local_108 * 0x28 + 8) = (int)uVar12;
    lVar7 = *(long *)(param_3 + 0x80) + (long)local_108 * 0x28;
    *(int *)(lVar7 + 0xc) = *(int *)(lVar7 + 0xc) - (int)uVar12;
    if (uVar14 != 0) {
      uVar11 = 0;
      do {
        lVar7 = (long)(int)uVar11;
        uVar11 = uVar11 + 1;
        uVar2 = 0x1000 - uVar12;
        if (param_4 < 0x1000 - uVar12) {
          uVar2 = param_4;
        }
        lVar10 = lVar7 * 0x10;
        param_4 = param_4 - uVar2;
        lVar7 = ((*(ulong *)(local_140 + lVar7 * 8) & 0x40ffffffff) << 6 | 0xffffffc000000000) +
                uVar12;
        uVar12 = 0;
        *(long *)(puVar9 + lVar10) = lVar7;
        *(ulong *)(puVar9 + lVar10 + 8) = uVar2;
      } while (uVar11 != uVar14);
    }
    local_130 = *param_2;
    lVar7 = sp_el0;
    uVar13 = *(undefined8 *)(lVar7 + 8);
    *(undefined8 *)(lVar7 + 8) = 0xffffffffffffffff;
    FUN_ffffff800826f480(4,lVar7);
    DataSynchronizationBarrier(1,3,0);
    InstructionSynchronizationBarrier();
    lVar10 = FUN_ffffff800815b540(param_1,puVar9,uVar15 & 0xffffffff,&local_130,0);
    *(undefined8 *)(lVar7 + 8) = uVar13;
    FUN_ffffff800826f480(4,lVar7);
    DataSynchronizationBarrier(1,3,0);
    InstructionSynchronizationBarrier();
    if (lVar10 < 1) {
      lVar7 = 0;
    }
    else {
      *param_2 = *param_2 + lVar10;
      lVar7 = lVar10;
    }
    if (puVar9 != local_100) {
      FUN_ffffff8008151e68(puVar9);
    }
    if (uVar14 == 0) goto LAB_ffffff8008190f5c;
  }
  else {
    puVar9 = (undefined1 *)FUN_ffffff8008150d68((uVar15 & 0xffffffff) << 4,0x24000c0);
    if (puVar9 != (undefined1 *)0x0) goto LAB_ffffff8008190dcc;
    lVar10 = -0xc;
    lVar7 = 0;
  }
  uVar11 = 0;
  do {
    while( true ) {
      lVar8 = *(long *)(local_140 + (long)(int)uVar11 * 8);
      uVar12 = *(ulong *)(lVar8 + 0x20);
      if ((uVar12 & 1) != 0) {
        lVar8 = uVar12 - 1;
      }
      piVar1 = (int *)(lVar8 + 0x1c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar3 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar3 + -1 != 0) break;
      FUN_ffffff8008110880();
      uVar11 = uVar11 + 1;
      if (uVar11 == uVar14) goto LAB_ffffff8008190f5c;
    }
    uVar11 = uVar11 + 1;
  } while (uVar11 != uVar14);
LAB_ffffff8008190f5c:
  FUN_ffffff800811ede0(local_140);
  FUN_ffffff8008281928(auStack_128,lVar7);
  return lVar10;
}

