// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085aded8
// address: 0xffffff80085aded8
// body: available
// range: 0xffffff80085aded8-0xffffff80085ae0bb inclusive
// range: 0xffffff80085ae0c0-0xffffff80085ae0e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085aded8(long param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  int *piVar6;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  iVar3 = FUN_ffffff80084f3220();
  if (iVar3 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_ipv6_addrconf_c_ffffff80087ea5b8,0x46f);
    FUN_ffffff8008271810();
  }
  FUN_ffffff8008683ea0(param_1 + 0x20);
  iVar3 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x24) = 4;
  FUN_ffffff80086842b0(param_1 + 0x20);
  if (iVar3 != 4) {
    FUN_ffffff8008683ea0(0xffffff8008adb978);
    plVar4 = *(long **)(param_1 + 0xb8);
    if (plVar4 != (long *)0x0) {
      lVar5 = *(long *)(param_1 + 0xb0);
      *plVar4 = lVar5;
      if (lVar5 != 0) {
        *(long **)(lVar5 + 8) = plVar4;
      }
      *(undefined8 *)(param_1 + 0xb8) = 0;
    }
    FUN_ffffff80086842b0(0xffffff8008adb978);
    FUN_ffffff8008683f60(*(long *)(param_1 + 0xa0) + 0xe8);
    if ((*(uint *)(param_1 + 0x28) & 1) != 0) {
      lVar5 = *(long *)(param_1 + 0xd0);
      plVar4 = *(long **)(param_1 + 0xd8);
      *(long **)(lVar5 + 8) = plVar4;
      *plVar4 = lVar5;
      *(undefined1 **)(param_1 + 0xd0) = &DAT_dead000000000100;
      *(undefined1 **)(param_1 + 0xd8) = &DAT_dead000000000200;
      if (*(long *)(param_1 + 0xe0) != 0) {
        piVar6 = (int *)(*(long *)(param_1 + 0xe0) + 0x1c);
        Hint_Prefetch(piVar6,2,0,1);
        do {
          iVar3 = *piVar6;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar2) {
            *piVar6 = iVar3 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar3 + -1 == 0) {
          FUN_ffffff80085ab910();
        }
        *(undefined8 *)(param_1 + 0xe0) = 0;
      }
      piVar6 = (int *)(param_1 + 0x1c);
      Hint_Prefetch(piVar6,2,0,1);
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar2) {
          *piVar6 = *piVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    piVar6 = (int *)(param_1 + 0x1c);
    iVar3 = 0;
    if ((*(uint *)(param_1 + 0x28) & 0x280) == 0x80) {
      iVar3 = FUN_ffffff80085a79a0(param_1,&local_8);
    }
    lVar5 = *(long *)(param_1 + 0xc0);
    plVar4 = *(long **)(param_1 + 200);
    *(long **)(lVar5 + 8) = plVar4;
    *plVar4 = lVar5;
    *(long *)(param_1 + 0xc0) = param_1 + 0xc0;
    *(long *)(param_1 + 200) = param_1 + 0xc0;
    Hint_Prefetch(piVar6,2,0,1);
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = *piVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    FUN_ffffff8008684338(*(long *)(param_1 + 0xa0) + 0xe8);
    FUN_ffffff80085a9608(param_1);
    FUN_ffffff80085ad378(0x15,param_1);
    FUN_ffffff80085ddb08(2,param_1);
    if (iVar3 != 0) {
      FUN_ffffff80085ade40(param_1,local_8,iVar3 == 1);
    }
    FUN_ffffff80085b7720(param_1);
  }
  piVar6 = (int *)(param_1 + 0x1c);
  Hint_Prefetch(piVar6,2,0,1);
  do {
    iVar3 = *piVar6;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
    if (bVar2) {
      *piVar6 = iVar3 + -1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar3 + -1 == 0) {
    FUN_ffffff80085ab910(param_1);
  }
  return;
}

