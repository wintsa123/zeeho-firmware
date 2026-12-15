// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081377f0
// address: 0xffffff80081377f0
// body: available
// range: 0xffffff80081377f0-0xffffff800813795b inclusive
// range: 0xffffff8008137960-0xffffff8008137993 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80081377f0(long *param_1,long param_2,int param_3)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  code *pcVar8;
  
  FUN_ffffff8008014090();
  if (((param_1[0x12] == 0) || (pcVar8 = *(code **)(param_1[0x12] + 0x10), pcVar8 == (code *)0x0))
     || (uVar5 = (*pcVar8)(param_1,param_2), (int)uVar5 == 0)) {
    plVar6 = (long *)FUN_ffffff8008150870(_DAT_ffffff8008a9f930,0x24000c0);
    if (plVar6 == (long *)0x0) {
      uVar5 = 0xfffffff4;
    }
    else {
      FUN_ffffff8008270300(plVar6,param_1,0xb0);
      plVar6[0xf] = (long)(plVar6 + 0xf);
      plVar6[0x10] = (long)(plVar6 + 0xf);
      if (param_3 == 0) {
        lVar7 = *param_1;
        *plVar6 = param_2;
        plVar6[0x13] = plVar6[0x13] + ((ulong)(param_2 - lVar7) >> 0xc);
      }
      else {
        plVar6[1] = param_2;
      }
      uVar4 = FUN_ffffff800813d968(plVar6,param_1);
      if (uVar4 == 0) {
        if (plVar6[0x14] != 0) {
          plVar1 = (long *)(plVar6[0x14] + 0x38);
          Hint_Prefetch(plVar1,2,0,1);
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar3) {
              *plVar1 = *plVar1 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
        if (((undefined8 *)plVar6[0x12] != (undefined8 *)0x0) &&
           (pcVar8 = *(code **)plVar6[0x12], pcVar8 != (code *)0x0)) {
          (*pcVar8)(plVar6);
        }
        if (param_3 == 0) {
          uVar4 = FUN_ffffff8008137220(param_1,*param_1,param_2,param_1[0x13],plVar6,0);
        }
        else {
          uVar4 = FUN_ffffff8008137220
                            (param_1,param_2,param_1[1],
                             param_1[0x13] + ((ulong)(param_2 - *plVar6) >> 0xc),plVar6,0);
        }
        if (uVar4 == 0) {
          return 0;
        }
        if ((plVar6[0x12] != 0) && (pcVar8 = *(code **)(plVar6[0x12] + 8), pcVar8 != (code *)0x0)) {
          (*pcVar8)(plVar6);
        }
        if (plVar6[0x14] != 0) {
          FUN_ffffff800815d7d8();
        }
        FUN_ffffff800813d768(plVar6);
      }
      uVar5 = (ulong)uVar4;
      FUN_ffffff80081518f0(_DAT_ffffff8008a9f930,plVar6);
    }
  }
  return uVar5;
}

