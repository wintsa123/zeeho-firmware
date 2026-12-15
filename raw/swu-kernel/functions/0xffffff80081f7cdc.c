// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081f7cdc
// address: 0xffffff80081f7cdc
// body: available
// range: 0xffffff80081f7cdc-0xffffff80081f7dc3 inclusive
// range: 0xffffff80081f7dc8-0xffffff80081f7e5b inclusive
// range: 0xffffff80081f7e60-0xffffff80081f7e83 inclusive
// range: 0xffffff80081f7e88-0xffffff80081f7ec3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80081f7cdc
               (undefined8 param_1,long *param_2,long param_3,uint param_4,uint param_5,
               undefined8 *param_6)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  lVar6 = *param_2;
  param_3 = param_3 + (ulong)param_4;
  lVar8 = *(long *)(lVar6 + 0x48);
  lVar7 = *(long *)(*(long *)(lVar6 + 0x28) + 0x458);
  if (param_5 < param_4 && param_4 == 0x1000) {
    if (lVar8 < param_3) {
      if ((*(byte *)(lVar6 + 0x244) & 1) == 0) {
        FUN_ffffff800820e178(lVar7,lVar6);
      }
      FUN_ffffff8008681908(lVar6 + 0x248);
    }
    if (((uint)*param_6 >> 0xd & 1) == 0) {
      if (((uint)*param_6 >> 10 & 1) == 0) {
        local_18 = 0;
        uStack_10 = 0;
        local_8 = *(undefined4 *)(lVar7 + 0xa30);
        FUN_ffffff800820dbc0(lVar7,&local_18);
      }
      else {
        local_8 = 0;
        uStack_10 = 0;
        local_18 = 6;
        FUN_ffffff800820dbc0(lVar7);
      }
    }
    FUN_ffffff800826f450(10,param_6);
    param_5 = FUN_ffffff80081f7968(param_6);
  }
  else {
    if (((uint)*param_6 >> 0xd & 1) == 0) {
      FUN_ffffff800826f480(0xd,param_6);
      plVar2 = (long *)(lVar7 + 0x9a8);
      Hint_Prefetch(plVar2,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar5) {
          *plVar2 = *plVar2 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      FUN_ffffff800810d350(param_6);
    }
    if (lVar8 < param_3) {
      *(long *)(lVar6 + 0x48) = param_3;
      *(long *)(lVar6 + 0x280) = param_3;
      FUN_ffffff800818ccc0(lVar6,2);
      if (*(int *)(lVar6 + 0x248) == 1) {
        lVar7 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_ubifs_write_end_ffffff80086b8a78,0x24f,
                   *(undefined4 *)(lVar7 + 0x408));
        FUN_ffffff8008271810();
      }
      FUN_ffffff8008681908(lVar6 + 0x248);
    }
  }
  FUN_ffffff80080fe170(param_6);
  if ((param_6[4] & 1) != 0) {
    param_6 = (undefined8 *)(param_6[4] - 1);
  }
  piVar1 = (int *)((long)param_6 + 0x1c);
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
  if (iVar3 + -1 == 0) {
    FUN_ffffff8008110880();
  }
  return param_5;
}

