// 功能：功能未能确认；可见将 0 写入 puVar4 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_ffffff80088717f8
// address: 0xffffff80088717f8
// body: available
// range: 0xffffff80088717f8-0xffffff8008871897 inclusive
// range: 0xffffff80088718b0-0xffffff8008871943 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80088717f8(void)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined2 *puVar4;
  long lVar5;
  long lVar6;
  long local_40;
  long lStack_38;
  
  puVar3 = (undefined8 *)FUN_ffffff800846d450(0,s_clk_ignore_unused_ffffff80088c25dc + 0x14,0);
  do {
    if (puVar3 == (undefined8 *)0x0) {
      return;
    }
    puVar4 = (undefined2 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x60);
    if (puVar4 != (undefined2 *)0x0) {
      iVar2 = FUN_ffffff8008471140(puVar3,0,&local_40);
      if (iVar2 == 0) {
        lVar6 = (lStack_38 + 1) - local_40;
        lVar5 = FUN_ffffff8008027cb8(&DAT_ffffff80089cb608,local_40,lVar6,*puVar3,0);
        if (lVar5 != 0) {
          uVar1 = 0xe8000000000f07;
          if ((_DAT_ffffff8008a9f4a8 & 0x10000) == 0) {
            uVar1 = 0xe8000000000707;
          }
          lVar5 = FUN_ffffff800801ab98(local_40,lVar6,uVar1);
          *(long *)(puVar4 + 4) = lVar5;
          if (lVar5 != 0) {
            *puVar4 = 0;
            puVar4[1] = 0;
            *(undefined **)(puVar4 + 8) = &DAT_ffffff80086e74e8;
            *(undefined8 *)(puVar4 + 0xc) = 0;
            *(undefined8 **)(puVar4 + 0x20) = puVar3;
            *(int *)(puVar4 + 0x2c) = (int)lVar6 << 5;
            FUN_ffffff800832e690(puVar4 + 8);
            goto LAB_ffffff80088718f4;
          }
        }
      }
      FUN_ffffff8008151e68(puVar4);
    }
LAB_ffffff80088718f4:
    puVar3 = (undefined8 *)
             FUN_ffffff800846d450(puVar3,s_clk_ignore_unused_ffffff80088c25dc + 0x14,0);
  } while( true );
}

