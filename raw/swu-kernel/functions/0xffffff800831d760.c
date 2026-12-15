// 功能：功能未能确认；函数体调用了 FUN_ffffff800831e818、FUN_ffffff8008681820。
// rea decompile_all
// name: FUN_ffffff800831d760
// address: 0xffffff800831d760
// body: available
// range: 0xffffff800831d760-0xffffff800831d89b inclusive
// range: 0xffffff800831d8a0-0xffffff800831d933 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800831d760(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  if ((*(long *)(param_1 + 0x230) == 0) ||
     (uVar5 = FUN_ffffff800831e818(*(long *)(param_1 + 0x230),param_2), uVar5 == 0)) {
    uVar5 = 0;
    FUN_ffffff8008681820(&DAT_ffffff8008a404e8);
    puVar7 = (undefined8 *)*DAT_ffffff8008a404d8;
    puVar3 = DAT_ffffff8008a404d8;
    if ((undefined8 **)DAT_ffffff8008a404d8 != &DAT_ffffff8008a404d8) {
LAB_ffffff800831d800:
      do {
        puVar2 = puVar7;
        if (0 < *(int *)(puVar3 + 3)) {
          puVar7 = (undefined8 *)puVar3[4];
          lVar8 = *(long *)(param_1 + 0x50);
          puVar1 = puVar7 + ((ulong)(*(int *)(puVar3 + 3) - 1) + 1) * 3;
          do {
            lVar6 = lVar8;
            if (lVar8 == 0) {
              lVar6 = *(long *)(param_1 + 0x10);
            }
            iVar4 = FUN_ffffff8008270830(*puVar7,lVar6);
            if ((iVar4 == 0) && (iVar4 = FUN_ffffff8008270830(puVar7[1],param_2), iVar4 == 0)) {
              if (puVar7 != (undefined8 *)0x0) {
                local_8 = 0;
                FUN_ffffff800826f480(0xb,&local_8);
                uVar5 = FUN_ffffff800831c990(puVar3 + -3,&local_8,puVar3[2],puVar7[2]);
                if (uVar5 < 0xfffffffffffff001) goto LAB_ffffff800831d8ec;
              }
              break;
            }
            puVar7 = puVar7 + 3;
          } while (puVar1 != puVar7);
        }
        puVar7 = (undefined8 *)*puVar2;
        puVar3 = puVar2;
        if ((undefined8 **)puVar2 == &DAT_ffffff8008a404d8) {
LAB_ffffff800831d8ec:
          FUN_ffffff8008681908(&DAT_ffffff8008a404e8);
          if (uVar5 == 0) {
            uVar5 = 0xfffffffffffffdfb;
          }
          return uVar5;
        }
      } while( true );
    }
    uVar5 = 0xfffffffffffffdfb;
    FUN_ffffff8008681908(&DAT_ffffff8008a404e8);
  }
  else if ((0xfffffffffffff000 < uVar5) && (uVar5 != 0xfffffffffffffdfb)) {
    FUN_ffffff8008681820(&DAT_ffffff8008a404e8);
    puVar7 = (undefined8 *)*DAT_ffffff8008a404d8;
    puVar3 = DAT_ffffff8008a404d8;
    if ((undefined8 **)DAT_ffffff8008a404d8 != &DAT_ffffff8008a404d8) goto LAB_ffffff800831d800;
    FUN_ffffff8008681908(&DAT_ffffff8008a404e8);
  }
  return uVar5;
}

