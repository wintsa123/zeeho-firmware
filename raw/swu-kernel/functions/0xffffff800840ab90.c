// 功能：功能未能确认；可见将 param_1 写入 lVar5 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_ffffff800840ab90
// address: 0xffffff800840ab90
// body: available
// range: 0xffffff800840ab90-0xffffff800840ad73 inclusive
// range: 0xffffff800840ad78-0xffffff800840ad9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800840ab90(long param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  lVar5 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x2d8);
  if (lVar5 == 0) {
    iVar4 = -0xc;
  }
  else {
    puVar1 = param_2 + 0xc;
    FUN_ffffff80083701e0(puVar1,s_gadget_ffffff80087cc9b0);
    *param_2 = 0xfffffffe0;
    param_2[1] = param_2 + 1;
    param_2[2] = param_2 + 1;
    param_2[3] = FUN_ffffff800840a978;
    param_2[0xc] = param_1;
    if (param_3 == 0) {
      param_2[0x5e] = FUN_ffffff8008408af0;
    }
    else {
      param_2[0x5e] = param_3;
    }
    iVar4 = FUN_ffffff8008372390(puVar1);
    if (iVar4 == 0) {
      lVar2 = lVar5 + 0x10;
      FUN_ffffff8008370138(lVar2);
      *(long *)(lVar5 + 0x10) = param_1;
      uVar3 = _DAT_ffffff8008ad2040;
      uVar7 = *(undefined8 *)(param_1 + 0x10);
      *(code **)(lVar5 + 0x2a0) = FUN_ffffff800840a530;
      *(undefined8 *)(lVar5 + 0x290) = uVar3;
      *(undefined ***)(lVar5 + 0x298) = &PTR_DAT_ffffff8008a5c078;
      iVar4 = FUN_ffffff80083701e0(lVar2,s__02i__02i___s____s_ffffff80087de168 + 0x10,uVar7);
      if (iVar4 == 0) {
        param_2[4] = lVar5;
        *(undefined8 **)(lVar5 + 8) = param_2;
        FUN_ffffff8008681820(&DAT_ffffff8008a5c088);
        *(undefined8 **)(lVar5 + 0x2c0) = &DAT_ffffff8008a5c0b0;
        *(long **)(lVar5 + 0x2c8) = DAT_ffffff8008a5c0b8;
        plVar6 = (long *)(lVar5 + 0x2c0);
        *DAT_ffffff8008a5c0b8 = lVar5 + 0x2c0;
        DAT_ffffff8008a5c0b8 = plVar6;
        iVar4 = FUN_ffffff8008371e00(lVar2);
        if (iVar4 == 0) {
          *(undefined4 *)(param_2 + 10) = 0;
          FUN_ffffff800803bec0(4,DAT_ffffff80089bd8f0,param_2);
          *(undefined1 *)(lVar5 + 0x2d0) = 1;
          iVar4 = FUN_ffffff800840aab8(lVar5);
          if (iVar4 == 0) {
            FUN_ffffff8008681908(&DAT_ffffff8008a5c088);
            return 0;
          }
          FUN_ffffff8008370b40(lVar2);
        }
        lVar8 = *(long *)(lVar5 + 0x2c0);
        plVar6 = *(long **)(lVar5 + 0x2c8);
        *(long **)(lVar8 + 8) = plVar6;
        *plVar6 = lVar8;
        *(undefined1 **)(lVar5 + 0x2c0) = &DAT_dead000000000100;
        *(undefined1 **)(lVar5 + 0x2c8) = &DAT_dead000000000200;
        FUN_ffffff8008681908(&DAT_ffffff8008a5c088);
      }
      FUN_ffffff80083704c8(lVar2);
      FUN_ffffff8008370b40(puVar1);
    }
    FUN_ffffff80083704c8(puVar1);
    FUN_ffffff8008151e68(lVar5);
  }
  return iVar4;
}

