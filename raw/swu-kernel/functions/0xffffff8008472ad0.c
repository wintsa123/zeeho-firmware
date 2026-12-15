// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x2d8 处的操作。
// rea decompile_all
// name: FUN_ffffff8008472ad0
// address: 0xffffff8008472ad0
// body: available
// range: 0xffffff8008472ad0-0xffffff8008472b3b inclusive
// range: 0xffffff8008472b40-0xffffff8008472be3 inclusive
// range: 0xffffff8008472be8-0xffffff8008472cc7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008472ad0(long param_1,undefined8 param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  
  FUN_ffffff8008014090();
  cVar2 = FUN_ffffff800846bfd8(param_2);
  if (cVar2 == '\0') {
    uVar4 = 0xffffffed;
  }
  else {
    *(undefined8 *)(param_1 + 0x2d8) = param_2;
    *(undefined4 *)(param_1 + 0x458) = 0xffffffff;
    uVar4 = FUN_ffffff80083fba10(param_1,0);
    if ((int)uVar4 == 0) {
      bVar1 = false;
      lVar5 = FUN_ffffff800846c038(param_2,0);
      if (lVar5 != 0) {
        do {
          while (iVar3 = FUN_ffffff8008472348(param_1 + 0xa8,lVar5), iVar3 < 0) {
            bVar1 = true;
            lVar5 = FUN_ffffff800846c038(param_2,lVar5);
            if (lVar5 == 0) goto LAB_ffffff8008472bc4;
          }
          cVar2 = FUN_ffffff8008472a20(lVar5);
          if (cVar2 == '\0') {
            uVar6 = FUN_ffffff80083fbef8(param_1,iVar3,iVar3);
            if (uVar6 < 0xfffffffffffff001) {
              *(long *)(uVar6 + 0x230) = lVar5;
              iVar3 = FUN_ffffff80083fbfc0();
              if (iVar3 != 0) {
                FUN_ffffff80083fbe98(uVar6);
              }
            }
          }
          else {
            FUN_ffffff80084724c0(param_1,lVar5);
          }
          lVar5 = FUN_ffffff800846c038(param_2,lVar5);
        } while (lVar5 != 0);
LAB_ffffff8008472bc4:
        if (bVar1) {
          for (puVar7 = (undefined8 *)FUN_ffffff800846c038(param_2,0); puVar7 != (undefined8 *)0x0;
              puVar7 = (undefined8 *)FUN_ffffff800846c038(param_2,puVar7)) {
            lVar5 = FUN_ffffff800846b6f8(puVar7,&DAT_ffffff80087845c0,0);
            if (lVar5 == 0) {
              iVar3 = 0;
              do {
                cVar2 = FUN_ffffff80083fb368(param_1,iVar3);
                if (cVar2 == '\0') {
                  FUN_ffffff80083717d0
                            (param_1 + 0xa8,s_scan_phy__s_at_address__i_ffffff80087db058,*puVar7,
                             iVar3);
                  cVar2 = FUN_ffffff8008472a20(puVar7);
                  if (cVar2 != '\0') {
                    FUN_ffffff80084724c0(param_1,puVar7,iVar3);
                  }
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 != 0x20);
            }
          }
        }
      }
      return 0;
    }
  }
  return uVar4;
}

