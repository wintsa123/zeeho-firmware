// 功能：功能未能确认；检查 puVar7[4] 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008118d50
// address: 0xffffff8008118d50
// body: available
// range: 0xffffff8008118d50-0xffffff8008118f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008118d50(undefined8 *param_1,int param_2)

{
  long lVar1;
  undefined8 *puVar2;
  ulong *puVar3;
  int iVar4;
  ulong uVar5;
  undefined4 uVar6;
  ulong *puVar7;
  int iVar8;
  uint uVar9;
  
  FUN_ffffff8008014090();
  if (0 < param_2) {
    puVar7 = (ulong *)*param_1;
    iVar8 = 0;
    FUN_ffffff8008683ba8(&DAT_ffffff8008a86b00);
    puVar2 = param_1 + (param_2 - 1);
    while( true ) {
      puVar3 = puVar7;
      if ((puVar7[4] & 1) != 0) {
        puVar3 = (ulong *)(puVar7[4] - 1);
      }
      if (((uint)*puVar3 >> 5 & 1) != 0) {
        puVar3 = puVar7;
        if ((puVar7[4] & 1) != 0) {
          puVar3 = (ulong *)(puVar7[4] - 1);
        }
        if ((((uint)*puVar3 >> 0x15 & 1) != 0) && (iVar4 = FUN_ffffff8008115e90(puVar7), iVar4 != 0)
           ) {
          iVar8 = iVar8 + 1;
          puVar3 = puVar7;
          if ((puVar7[4] & 1) != 0) {
            puVar3 = (ulong *)(puVar7[4] - 1);
          }
          uVar6 = 1;
          if ((*puVar3 & 0x100000) == 0) {
            uVar6 = 3;
          }
          uVar9 = 0;
          if ((*puVar3 & 0x100000) == 0) {
            uVar9 = 2;
          }
          puVar3 = puVar7;
          if ((puVar7[4] & 1) != 0) {
            puVar3 = (ulong *)(puVar7[4] - 1);
          }
          FUN_ffffff800826f450(0x15,puVar3);
          uVar5 = puVar7[4];
          puVar3 = (ulong *)puVar7[5];
          *(ulong **)(uVar5 + 8) = puVar3;
          *puVar3 = uVar5;
          puVar7[4] = (ulong)&DAT_dead000000000100;
          puVar7[5] = (ulong)&DAT_dead000000000200;
          uVar5 = *puVar7;
          FUN_ffffff800811fc40(&DAT_ffffff8008a85680,4,0xffffffffffffffff);
          FUN_ffffff800811fb78(&DAT_ffffff8008a85680 + (uVar5 >> 0x3e) * 0x680,5,0xffffffffffffffff)
          ;
          uVar5 = *puVar7;
          lVar1 = (ulong)uVar9 * 0x10;
          FUN_ffffff800811fc40(&DAT_ffffff8008a85680,uVar9,1);
          FUN_ffffff800811fb78(&DAT_ffffff8008a85680 + (uVar5 >> 0x3e) * 0x680,uVar6,1);
          uVar5 = *(ulong *)(&DAT_ffffff8008a86b08 + lVar1);
          *(ulong **)(uVar5 + 8) = puVar7 + 4;
          puVar7[4] = uVar5;
          puVar7[5] = (ulong)(&DAT_ffffff8008a86b08 + lVar1);
          *(ulong **)(&DAT_ffffff8008a86b08 + lVar1) = puVar7 + 4;
        }
      }
      if (puVar2 == param_1) break;
      param_1 = param_1 + 1;
      puVar7 = (ulong *)*param_1;
    }
    lVar1 = tpidr_el1;
    *(long *)(&DAT_ffffff8008981158 + lVar1) =
         *(long *)(&DAT_ffffff8008981158 + lVar1) + (long)iVar8;
    lVar1 = tpidr_el1;
    *(long *)(&DAT_ffffff8008981150 + lVar1) =
         *(long *)(&DAT_ffffff8008981150 + lVar1) + (long)param_2;
    FUN_ffffff8008684060(&DAT_ffffff8008a86b00);
  }
  return;
}

