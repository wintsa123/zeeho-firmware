// 功能：功能未能确认；函数体调用了 FUN_ffffff800808b420、FUN_ffffff8008683c10。
// rea decompile_all
// name: FUN_ffffff800808b508
// address: 0xffffff800808b508
// body: available
// range: 0xffffff800808b508-0xffffff800808b663 inclusive
// range: 0xffffff800808b668-0xffffff800808b6bb inclusive
// range: 0xffffff800808b6c0-0xffffff800808b6f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800808b508(undefined *param_1,code *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined *puVar7;
  ulong uVar8;
  
  FUN_ffffff8008014090();
  puVar7 = *(undefined **)(param_1 + (long)(DAT_ffffff80089bd998 + -1) * 8 + 0x280);
  if (puVar7 < param_1 + (long)DAT_ffffff80089bd99c * 0x280) {
    do {
      while( true ) {
        FUN_ffffff800808b420();
        uVar4 = FUN_ffffff8008683c10(puVar7);
        if (*(long *)(puVar7 + 0x18) != 0) break;
        if ((param_1 != &DAT_ffffff80089d3a00) || (*(long *)(puVar7 + 0x78) != 0))
        goto LAB_ffffff800808b58c;
        if ((*(long *)(puVar7 + 0x60) == 0) ||
           ((*(ulong *)(*(long *)(puVar7 + 0x60) + 0x18) & *(ulong *)(puVar7 + 0x48)) == 0)) break;
        FUN_ffffff800808a228(&DAT_ffffff80089d3a00,puVar7,uVar4);
LAB_ffffff800808b598:
        puVar7 = puVar7 + 0x280;
        if (param_1 + (long)DAT_ffffff80089bd99c * 0x280 <= puVar7) {
          return;
        }
      }
      iVar2 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)*(int *)(puVar7 + 0x50));
      if (*(int *)(puVar7 + 0x54) < iVar2) {
LAB_ffffff800808b58c:
        FUN_ffffff8008684008(puVar7,uVar4);
        goto LAB_ffffff800808b598;
      }
      uVar6 = 0;
      do {
        uVar8 = 1L << ((ulong)(uint)(iVar2 - *(int *)(puVar7 + 0x50)) & 0x3f);
        uVar5 = uVar6;
        if ((uVar8 & *(ulong *)(puVar7 + 0x18)) != 0) {
          iVar3 = (*param_2)(*(long *)(param_1 + 0x298) + (&DAT_ffffff80089be8c8)[iVar2],param_3,
                             param_4);
          uVar5 = uVar6 | uVar8;
          if (iVar3 == 0) {
            uVar5 = uVar6;
          }
        }
        iVar2 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar2 + 1));
        uVar6 = uVar5;
      } while (iVar2 <= *(int *)(puVar7 + 0x54));
      if (uVar5 == 0) goto LAB_ffffff800808b58c;
      puVar1 = puVar7 + 0x280;
      FUN_ffffff8008088760(uVar5,param_1,puVar7,*(undefined8 *)(puVar7 + 8),uVar4);
      puVar7 = puVar1;
    } while (puVar1 < param_1 + (long)DAT_ffffff80089bd99c * 0x280);
  }
  return;
}

