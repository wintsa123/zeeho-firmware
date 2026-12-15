// 功能：功能未能确认；函数体调用了 FUN_ffffff8008379260、FUN_ffffff8008683b40。
// rea decompile_all
// name: FUN_ffffff800838f220
// address: 0xffffff800838f220
// body: available
// range: 0xffffff800838f220-0xffffff800838f2ab inclusive
// range: 0xffffff800838f2b0-0xffffff800838f37f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800838f220(undefined8 param_1)

{
  int iVar1;
  undefined8 ******ppppppuVar2;
  undefined8 *******pppppppuVar3;
  undefined8 *******pppppppuVar4;
  undefined8 *******pppppppuVar5;
  undefined8 *******local_10;
  undefined8 *******local_8;
  
  FUN_ffffff8008014090();
  local_10 = &local_10;
  local_8 = &local_10;
  FUN_ffffff8008379260
            (param_1,FUN_ffffff800838ef58,FUN_ffffff800838ecd8,&DAT_ffffff8008ad0148,
             FUN_ffffff800838ef10,&local_10);
  pppppppuVar3 = (undefined8 *******)*local_10;
  pppppppuVar5 = local_10;
  do {
    if ((undefined8 ********)pppppppuVar5 == &local_10) {
      return;
    }
    while( true ) {
      pppppppuVar4 = pppppppuVar3;
      ppppppuVar2 = pppppppuVar5[1];
      pppppppuVar4[1] = ppppppuVar2;
      *ppppppuVar2 = pppppppuVar4;
      *pppppppuVar5 = (undefined8 ******)&DAT_dead000000000100;
      pppppppuVar5[1] = (undefined8 ******)&DAT_dead000000000200;
      FUN_ffffff8008683b40(&DAT_ffffff8008ad0164);
      ppppppuVar2 = pppppppuVar5[2];
      iVar1 = FUN_ffffff800838ee20(ppppppuVar2);
      if (iVar1 == 0) break;
      FUN_ffffff800811e790(ppppppuVar2);
      FUN_ffffff8008151e68(pppppppuVar5);
      FUN_ffffff8008683fb8(&DAT_ffffff8008ad0164);
      pppppppuVar3 = (undefined8 *******)*pppppppuVar4;
      pppppppuVar5 = pppppppuVar4;
      if ((undefined8 ********)pppppppuVar4 == &local_10) {
        return;
      }
    }
    _DAT_ffffff8008ad0168[1] = pppppppuVar5;
    *pppppppuVar5 = _DAT_ffffff8008ad0168;
    pppppppuVar5[1] = (undefined8 ******)&DAT_ffffff8008ad0168;
    _DAT_ffffff8008ad0168 = pppppppuVar5;
    FUN_ffffff8008683fb8(&DAT_ffffff8008ad0164);
    if (pppppppuVar5 != (undefined8 *******)0x0) {
      FUN_ffffff8008046d60(FUN_ffffff800838fbd0,pppppppuVar5,&DAT_ffffff8008a4a260);
    }
    pppppppuVar3 = (undefined8 *******)*pppppppuVar4;
    pppppppuVar5 = pppppppuVar4;
  } while( true );
}

