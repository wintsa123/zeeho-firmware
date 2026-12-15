// 功能：功能未能确认；函数体调用了 FUN_ffffff8008071d20、FUN_ffffff8008683b40。
// rea decompile_all
// name: FUN_ffffff80081b3bd8
// address: 0xffffff80081b3bd8
// body: available
// range: 0xffffff80081b3bd8-0xffffff80081b3d53 inclusive
// range: 0xffffff80081b3d58-0xffffff80081b3d5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_ffffff80081b3bd8(long param_1)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined1 uVar6;
  long lVar7;
  undefined8 ***local_10;
  undefined8 ***pppuStack_8;
  
  FUN_ffffff8008014090();
  lVar7 = *(long *)(*(long *)(param_1 + 0x18) + 0x30);
  lVar5 = *(long *)(lVar7 + 0x158);
  if (lVar5 != 0) {
    lVar3 = *(long *)(lVar5 + 0x28);
    if ((lVar3 != lVar5 + 0x28) || (lVar3 != *(long *)(lVar3 + 8))) {
      lVar3 = sp_el0;
      *(int *)(lVar3 + 0x10) = *(int *)(lVar3 + 0x10) + 1;
      lVar3 = tpidr_el1;
      *(int *)(PTR_DAT_ffffff80089ea800 + lVar3) = *(int *)(PTR_DAT_ffffff80089ea800 + lVar3) + 1;
      local_10 = &local_10;
      pppuStack_8 = &local_10;
      if (DAT_ffffff80089ea7c0 != 0) {
        FUN_ffffff8008071d20(&DAT_ffffff80089ea7c0,0);
      }
      FUN_ffffff8008683b40(lVar5);
      FUN_ffffff80081b2a90(lVar7,&local_10);
      plVar4 = *(long **)(lVar5 + 0x28);
      do {
        if ((long *)(lVar5 + 0x28) == plVar4) {
          uVar6 = 2;
LAB_ffffff80081b3c80:
          FUN_ffffff8008683fb8(lVar5);
          if (DAT_ffffff80089ea7c0 == 0) {
            lVar5 = tpidr_el1;
            *(int *)(PTR_DAT_ffffff80089ea800 + lVar5) =
                 *(int *)(PTR_DAT_ffffff80089ea800 + lVar5) + -1;
          }
          else {
            FUN_ffffff8008071c90();
          }
          puVar2 = (undefined8 *)sp_el0;
          iVar1 = *(int *)(puVar2 + 2);
          *(int *)(puVar2 + 2) = iVar1 + -1;
          if ((iVar1 + -1 == 0) && (((uint)*puVar2 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          FUN_ffffff80081b0818(&local_10);
          return uVar6;
        }
        if (param_1 == plVar4[0xd]) {
          uVar6 = 2;
          if (((*(uint *)(plVar4 + 7) >> 9 & 1) == 0) &&
             (uVar6 = 0, (*(uint *)(plVar4 + 7) >> 8 & 1) == 0)) {
            uVar6 = *(undefined1 *)((long)plVar4 + 0x3c);
          }
          goto LAB_ffffff80081b3c80;
        }
        plVar4 = (long *)*plVar4;
      } while( true );
    }
  }
  return 2;
}

