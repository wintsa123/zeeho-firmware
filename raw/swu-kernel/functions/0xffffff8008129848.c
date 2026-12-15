// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008129848
// address: 0xffffff8008129848
// body: available
// range: 0xffffff8008129848-0xffffff8008129aab inclusive
// range: 0xffffff8008129ab0-0xffffff8008129aef inclusive
// range: 0xffffff8008129b90-0xffffff8008129bbb inclusive
// range: 0xffffff8008129bc0-0xffffff8008129bf3 inclusive
// range: 0xffffff8008129bf8-0xffffff8008129c3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008129848(long param_1,ulong *param_2,ulong param_3,long param_4,byte param_5)

{
  uint uVar1;
  bool bVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 *puVar9;
  int iVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  int iVar14;
  byte local_9;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  local_9 = 0;
  uVar8 = *param_2;
  local_8 = 0;
  puVar12 = (undefined8 *)((uVar8 - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40 + -0x4100000000);
  if (uVar8 < param_3) {
    puVar9 = (undefined8 *)0x0;
    iVar10 = 0;
    iVar14 = 0;
    do {
      if (((uVar8 & 0x1f) == 0) &&
         (cVar4 = FUN_ffffff8008129788
                            (*(long *)(param_1 + 0x60) + 0x500,local_8,&local_9,param_1 + 0x48,
                             param_1 + 0x68), cVar4 != '\0')) break;
      iVar14 = iVar14 + 1;
      if (puVar9 == (undefined8 *)0x0) {
        puVar9 = puVar12;
      }
      if ((((uint)*puVar12 >> 0x10 & 1) == 0) && ((puVar12[4] & 1) == 0)) {
        if (*(int *)(puVar12 + 3) != -0x80) goto LAB_ffffff800812991c;
        if (local_9 == 0) {
          local_9 = FUN_ffffff80081296f0
                              (*(long *)(param_1 + 0x60) + 0x500,&local_8,
                               *(undefined4 *)(param_1 + 0x48),param_1 + 0x68);
          if (local_9 == 0) goto LAB_ffffff8008129938;
          if (*(int *)(puVar12 + 3) != -0x80) goto LAB_ffffff800812991c;
        }
        uVar6 = puVar12[6];
        iVar5 = FUN_ffffff8008108900(puVar12,uVar6 & 0xffffffff);
        if (iVar5 == 0) break;
        puVar12[6] = uVar6 & 0xffffffff;
        iVar10 = iVar10 + iVar5;
        *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + (long)iVar5;
        plVar7 = *(long **)(param_4 + 8);
        *(undefined8 **)(param_4 + 8) = puVar12 + 4;
        puVar12[4] = param_4;
        puVar12[5] = plVar7;
        *plVar7 = (long)(puVar12 + 4);
        if ((param_5 == 0) && (*(ulong *)(param_1 + 0x28) <= *(ulong *)(param_1 + 0x20))) {
          uVar8 = uVar8 + (long)iVar5;
          break;
        }
        puVar12 = puVar12 + (long)iVar5 * 8 + -8;
        uVar8 = uVar8 + (long)(iVar5 + -1);
      }
      else {
        if ((((uint)*puVar12 >> 0x10 & 1) != 0) &&
           (uVar1 = *(uint *)((long)puVar12 + 0x6c), uVar1 < 0xb)) {
          puVar12 = (undefined8 *)((long)puVar12 + (0x40L << ((ulong)uVar1 & 0x3f)) + -0x40);
          uVar8 = (uVar8 - 1) + (1L << ((ulong)uVar1 & 0x3f));
        }
LAB_ffffff800812991c:
        if (param_5 != 0) break;
      }
      uVar8 = uVar8 + 1;
      puVar12 = puVar12 + 8;
    } while (uVar8 < param_3);
    if (local_9 == 0) {
LAB_ffffff8008129938:
      lVar11 = (long)iVar14;
      lVar13 = (long)iVar10;
    }
    else {
      lVar11 = (long)iVar14;
      lVar13 = (long)iVar10;
      FUN_ffffff8008684008(*(long *)(param_1 + 0x60) + 0x500,local_8);
    }
  }
  else {
    lVar13 = 0;
    lVar11 = 0;
    puVar9 = (undefined8 *)0x0;
    iVar10 = 0;
  }
  uVar6 = param_3;
  if (uVar8 < param_3) {
    uVar6 = uVar8;
  }
  *param_2 = uVar6;
  if ((param_5 & uVar6 < param_3) != 0) {
    lVar13 = 0;
    iVar10 = 0;
  }
  if (param_3 == uVar6) {
    FUN_ffffff8008129408(param_1,puVar9,lVar13,0);
  }
  puVar12 = (undefined8 *)sp_el0;
  *(int *)(puVar12 + 2) = *(int *)(puVar12 + 2) + 1;
  lVar3 = tpidr_el1;
  plVar7 = (long *)(&DAT_ffffff8008981118 + lVar3);
  do {
    cVar4 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(plVar7,0x10);
    if (bVar2) {
      *plVar7 = *plVar7 + lVar11;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  iVar14 = *(int *)(puVar12 + 2);
  *(int *)(puVar12 + 2) = iVar14 + -1;
  if ((iVar14 + -1 == 0) && (((uint)*puVar12 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  if (iVar10 != 0) {
    puVar12 = (undefined8 *)sp_el0;
    *(int *)(puVar12 + 2) = *(int *)(puVar12 + 2) + 1;
    lVar11 = tpidr_el1;
    plVar7 = (long *)(&DAT_ffffff8008981120 + lVar11);
    do {
      cVar4 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar7,0x10);
      if (bVar2) {
        *plVar7 = *plVar7 + lVar13;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    iVar10 = *(int *)(puVar12 + 2);
    *(int *)(puVar12 + 2) = iVar10 + -1;
    if ((iVar10 + -1 == 0) && (((uint)*puVar12 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  return lVar13;
}

