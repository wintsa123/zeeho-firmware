// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2e0 处的操作。
// rea decompile_all
// name: FUN_ffffff8008456500
// address: 0xffffff8008456500
// body: available
// range: 0xffffff8008456500-0xffffff800845665b inclusive
// range: 0xffffff8008456660-0xffffff80084566d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff8008456500(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  int local_4;
  
  lVar4 = param_1 + -0x18;
  FUN_ffffff8008014090();
  iVar2 = FUN_ffffff800827bdb8
                    (param_3,s_3_data_growth__d_dd_growth__d_ffffff80087a15a9 + 0x1f,&local_4);
  if ((iVar2 == 0) || (local_4 != 0 && local_4 < 1000)) {
    return 0xffffffffffffffea;
  }
  if (local_4 == 0) {
    if (*(int *)(param_1 + 0x300) != 0) {
      FUN_ffffff8008681820(&DAT_ffffff8008a62ef0);
      puVar3 = DAT_ffffff8008a62f60 + -100;
      if ((undefined8 **)DAT_ffffff8008a62f60 != &DAT_ffffff8008a62f60) {
        do {
          while (iVar2 = FUN_ffffff8008270a20(s_Processor_ffffff80087d82d8,(long)puVar3 + 4,10),
                iVar2 == 0) {
            FUN_ffffff8008453c40(lVar4,0xffffffff,puVar3);
            puVar1 = puVar3 + 100;
            puVar3 = (undefined8 *)*puVar1 + -100;
            if ((undefined8 **)*puVar1 == &DAT_ffffff8008a62f60) goto LAB_ffffff800845661c;
          }
          puVar1 = puVar3 + 100;
          puVar3 = (undefined8 *)*puVar1 + -100;
        } while ((undefined8 **)*puVar1 != &DAT_ffffff8008a62f60);
      }
LAB_ffffff800845661c:
      FUN_ffffff8008681908(&DAT_ffffff8008a62ef0);
      *(undefined4 *)(param_1 + 0x2e0) = 0;
    }
  }
  else if (*(int *)(param_1 + 0x300) == 0) {
    FUN_ffffff8008681820(&DAT_ffffff8008a62ef0);
    puVar3 = DAT_ffffff8008a62f60 + -100;
    if ((undefined8 **)DAT_ffffff8008a62f60 != &DAT_ffffff8008a62f60) {
      do {
        while (iVar2 = FUN_ffffff8008270a20(s_Processor_ffffff80087d82d8,(long)puVar3 + 4,10),
              iVar2 == 0) {
          FUN_ffffff8008455318(lVar4,0xffffffff,puVar3,0xffffffff,0xffffffff,0);
          puVar1 = puVar3 + 100;
          puVar3 = (undefined8 *)*puVar1 + -100;
          if ((undefined8 **)*puVar1 == &DAT_ffffff8008a62f60) goto LAB_ffffff80084566b0;
        }
        puVar1 = puVar3 + 100;
        puVar3 = (undefined8 *)*puVar1 + -100;
      } while ((undefined8 **)*puVar1 != &DAT_ffffff8008a62f60);
    }
LAB_ffffff80084566b0:
    FUN_ffffff8008681908(&DAT_ffffff8008a62ef0);
    if (*(int *)(param_1 + 0x2e0) == 0) {
      *(undefined4 *)(param_1 + 0x2e0) = 1000;
    }
  }
  *(int *)(param_1 + 0x300) = local_4;
  if ((_DAT_ffffff8008ad28a8 == 0) && (*(long *)(*(long *)(param_1 + 0x308) + 0x10) != 0)) {
    FUN_ffffff8008454cb8(lVar4,0);
  }
  return param_4;
}

