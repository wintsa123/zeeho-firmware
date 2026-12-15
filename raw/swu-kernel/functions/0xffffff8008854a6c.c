// 功能：功能未能确认；函数体调用了 FUN_ffffff80081456b8、FUN_ffffff80081456e0。
// rea decompile_all
// name: FUN_ffffff8008854a6c
// address: 0xffffff8008854a6c
// body: available
// range: 0xffffff8008854a6c-0xffffff8008854bdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008854a6c(void)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long local_30;
  long lStack_28;
  undefined8 local_20;
  long local_18;
  long local_10;
  undefined8 local_8;
  
  lVar3 = FUN_ffffff80081456b8();
  uVar9 = lVar3 + 0xfffU >> 0xc;
  uVar4 = FUN_ffffff80081456e0();
  uVar4 = uVar4 >> 0xc;
  plVar5 = DAT_ffffff80089e5170;
  _DAT_ffffff8008ab1420 = uVar4;
  _DAT_ffffff8008ab1430 = uVar4;
  while( true ) {
    if (DAT_ffffff80089e5170 + _DAT_ffffff80089e5158 * 3 <= plVar5) break;
    lVar3 = *plVar5;
    plVar2 = plVar5 + 1;
    plVar5 = plVar5 + 3;
    FUN_ffffff8008865580(0,lVar3 + 0xfffU >> 0xc,(ulong)(lVar3 + *plVar2) >> 0xc);
  }
  FUN_ffffff8008865634(0);
  local_8 = 0;
  local_20 = 0;
  uVar7 = DAT_ffffff80087f04b8 >> 0xc;
  lStack_28 = uVar4 - uVar7;
  local_30 = uVar7 - uVar9;
  local_18 = local_30;
  local_10 = lStack_28;
  for (plVar5 = DAT_ffffff80089e5170; plVar5 < DAT_ffffff80089e5170 + _DAT_ffffff80089e5158 * 3;
      plVar5 = plVar5 + 3) {
    uVar8 = *plVar5 + 0xfffU >> 0xc;
    if (uVar8 < uVar4) {
      uVar6 = (ulong)(*plVar5 + plVar5[1]) >> 0xc;
      if (uVar8 < uVar7) {
        uVar1 = uVar7;
        if (uVar6 < uVar7) {
          uVar1 = uVar6;
        }
        local_18 = (uVar8 + local_18) - uVar1;
      }
      if (uVar7 < uVar6) {
        uVar1 = uVar7;
        if (uVar7 < uVar8) {
          uVar1 = uVar8;
        }
        uVar8 = uVar4;
        if (uVar6 < uVar4) {
          uVar8 = uVar6;
        }
        local_10 = (uVar1 + local_10) - uVar8;
      }
    }
  }
  FUN_ffffff8008889f78(0,&local_30,uVar9,&local_18);
  if (_DAT_ffffff8008ab1440 != 0) {
    FUN_ffffff8008145ba0();
  }
  return;
}

