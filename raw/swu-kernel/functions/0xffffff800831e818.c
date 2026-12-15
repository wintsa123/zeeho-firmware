// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800831e818
// address: 0xffffff800831e818
// body: available
// range: 0xffffff800831e818-0xffffff800831e9a3 inclusive
// range: 0xffffff800831e9a8-0xffffff800831ea37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff800831e818(long param_1,long param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  int iVar9;
  int local_64;
  undefined8 local_58;
  long local_50 [10];
  
  FUN_ffffff8008014090();
  if (param_1 == 0 || param_2 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b1320,s_of_dma_request_slave_channel_ffffff80086ddc70);
    lVar7 = -0x13;
  }
  else {
    lVar7 = FUN_ffffff800846b6f8(param_1,&DAT_ffffff80087b1348,0);
    if (lVar7 == 0) {
      return -0x13;
    }
    iVar4 = FUN_ffffff800846cbc8(param_1,s_dma_names_ffffff80087b1350,0,0,0);
    if (iVar4 < 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087b1360,s_of_dma_request_slave_channel_ffffff80086ddc70,
                 *(undefined8 *)(param_1 + 0x18));
      lVar7 = -0x13;
    }
    else {
      Hint_Prefetch(0xffffff8008acd018,2,0,1);
      do {
        iVar9 = _DAT_ffffff8008acd018 + 1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0xffffff8008acd018,0x10);
        if (bVar3) {
          cVar2 = ExclusiveMonitorsStatus();
          _DAT_ffffff8008acd018 = iVar9;
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar4 == 0) {
        return -0x13;
      }
      iVar1 = iVar4 + iVar9;
      local_64 = -0x13;
      do {
        iVar6 = 0;
        if (iVar4 != 0) {
          iVar6 = iVar9 / iVar4;
        }
        iVar6 = iVar9 - iVar6 * iVar4;
        iVar5 = FUN_ffffff800846cbc8(param_1,s_dma_names_ffffff80087b1350,&local_58,1,iVar6);
        if (((-1 < iVar5) && (iVar5 = FUN_ffffff8008270830(param_2,local_58), iVar5 == 0)) &&
           (iVar6 = FUN_ffffff800846e0c0
                              (param_1,&DAT_ffffff80087b1348,s__dma_cells_ffffff80087b1398,iVar6,
                               local_50), iVar6 == 0)) {
          FUN_ffffff8008681820(&DAT_ffffff8008a40640);
          puVar8 = DAT_ffffff8008a40668;
          if ((undefined8 **)DAT_ffffff8008a40668 != &DAT_ffffff8008a40668) {
            do {
              if (local_50[0] == puVar8[2]) {
                if (puVar8 != (undefined8 *)0x0) {
                  lVar7 = (*(code *)puVar8[3])(local_50);
                  FUN_ffffff8008681908(&DAT_ffffff8008a40640);
                  if (lVar7 != 0) {
                    return lVar7;
                  }
                  goto LAB_ffffff800831e978;
                }
                break;
              }
              puVar8 = (undefined8 *)*puVar8;
            } while ((undefined8 **)puVar8 != &DAT_ffffff8008a40668);
          }
          local_64 = -0x205;
          FUN_ffffff8008681908(&DAT_ffffff8008a40640);
        }
LAB_ffffff800831e978:
        iVar9 = iVar9 + 1;
      } while (iVar9 != iVar1);
      lVar7 = (long)local_64;
    }
  }
  return lVar7;
}

