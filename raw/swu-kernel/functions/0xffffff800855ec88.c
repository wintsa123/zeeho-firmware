// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff800855ec88
// address: 0xffffff800855ec88
// body: available
// range: 0xffffff800855ec88-0xffffff800855ed03 inclusive
// range: 0xffffff800855ed08-0xffffff800855edfb inclusive
// range: 0xffffff800855ee00-0xffffff800855ee07 inclusive
// range: 0xffffff800855eeb0-0xffffff800855eeff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800855ec88(int *param_1,long param_2)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  if (*param_1 != 0) {
    if (param_1[0x21] != *(int *)(param_2 + 0x98)) {
      param_1[0x21] = *(int *)(param_2 + 0x98);
    }
    param_1[0x38] = *(int *)(param_2 + 0xa0);
    lVar7 = tpidr_el1;
    param_1[0x1f] = *(int *)(&DAT_ffffff8008978018 + lVar7);
  }
  iVar4 = FUN_ffffff80084c4748(param_1,param_2);
  if (-1 < iVar4) {
    return 0;
  }
  if (iVar4 == -0xc) {
    puVar6 = (undefined8 *)sp_el0;
    if ((char)param_1[0xdc] != '\0') {
      *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
      lVar7 = tpidr_el1;
      plVar1 = (long *)(*(long *)(*(long *)(param_1 + 0xc) + 0x1a0) + 0x28 + lVar7);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar3) {
          *plVar1 = *plVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      iVar4 = *(int *)(puVar6 + 2);
      *(int *)(puVar6 + 2) = iVar4 + -1;
      if ((iVar4 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      goto LAB_ffffff800855eddc;
    }
    *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
    lVar7 = tpidr_el1;
    plVar1 = (long *)(*(long *)(*(long *)(param_1 + 0xc) + 0x198) + 0x28 + lVar7);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = *plVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    iVar4 = *(int *)(puVar6 + 2);
    *(int *)(puVar6 + 2) = iVar4 + -1;
    if ((iVar4 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  else if ((char)param_1[0xdc] != '\0') {
LAB_ffffff800855eddc:
    puVar6 = (undefined8 *)sp_el0;
    *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
    lVar7 = tpidr_el1;
    lVar5 = *(long *)(*(long *)(param_1 + 0xc) + 0x1a0);
    goto LAB_ffffff800855ed34;
  }
  puVar6 = (undefined8 *)sp_el0;
  *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
  lVar7 = tpidr_el1;
  lVar5 = *(long *)(*(long *)(param_1 + 0xc) + 0x198);
LAB_ffffff800855ed34:
  plVar1 = (long *)(lVar5 + 0x18 + lVar7);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar3) {
      *plVar1 = *plVar1 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  iVar4 = *(int *)(puVar6 + 2);
  *(int *)(puVar6 + 2) = iVar4 + -1;
  if ((iVar4 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  FUN_ffffff80084c9b70(param_2);
  return 0xffffffff;
}

