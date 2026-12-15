// 功能：功能未能确认；函数体调用了 FUN_ffffff8008142340。
// rea decompile_all
// name: FUN_ffffff8008141ee8
// address: 0xffffff8008141ee8
// body: available
// range: 0xffffff8008141ee8-0xffffff8008141ff3 inclusive
// range: 0xffffff8008141ff8-0xffffff8008142043 inclusive
// range: 0xffffff8008142048-0xffffff80081420e3 inclusive
// range: 0xffffff80081420e8-0xffffff80081420f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008141ee8(ulong param_1,ulong param_2,long *param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  code *pcVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong uVar8;
  
  FUN_ffffff8008014090();
  puVar7 = (ulong *)(*(long *)(param_3[5] + 0x40) + (param_1 >> 0x1e & 0x1ff) * 8);
  do {
    uVar5 = param_1 + 0x40000000 & 0xffffffffc0000000;
    if (param_2 - 1 <= uVar5 - 1) {
      uVar5 = param_2;
    }
    if ((*param_3 != 0) || (param_3[1] != 0)) {
      uVar2 = *puVar7;
      if (uVar2 != 0) {
        if (((uint)uVar2 >> 1 & 1) != 0) {
          if ((*param_3 != 0) || (param_3[1] != 0)) {
            puVar6 = (ulong *)(((uVar2 & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                               (param_1 >> 0x15 & 0x1ff) * 8 | 0xffffffc000000000);
            while( true ) {
              uVar2 = param_1 + 0x200000 & 0xffffffffffe00000;
              if (uVar5 - 1 <= uVar2 - 1) {
                uVar2 = uVar5;
              }
              if ((*puVar6 == 0) || (param_3[6] == 0)) {
                if (((code *)param_3[2] != (code *)0x0) &&
                   (uVar3 = (*(code *)param_3[2])(param_1,uVar2,param_3), (int)uVar3 != 0)) {
                  return uVar3;
                }
              }
              else {
                if (((code *)*param_3 != (code *)0x0) &&
                   (uVar3 = (*(code *)*param_3)(puVar6,param_1,uVar2,param_3), (int)uVar3 != 0)) {
                  return uVar3;
                }
                pcVar4 = (code *)param_3[1];
                if (pcVar4 != (code *)0x0) {
                  uVar8 = ((*puVar6 & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                          (param_1 >> 0xc & 0x1ff) * 8 | 0xffffffc000000000;
                  while( true ) {
                    uVar1 = param_1 + 0x1000;
                    uVar3 = (*pcVar4)(uVar8,param_1,uVar1,param_3);
                    if ((int)uVar3 != 0) {
                      return uVar3;
                    }
                    if (uVar2 == uVar1) break;
                    pcVar4 = (code *)param_3[1];
                    param_1 = uVar1;
                    uVar8 = uVar8 + 8;
                  }
                }
              }
              puVar6 = puVar6 + 1;
              if (uVar5 == uVar2) break;
              param_1 = uVar2;
            }
          }
          goto joined_r0xffffff80081420c0;
        }
        FUN_ffffff8008142340(puVar7);
      }
      if (((code *)param_3[2] != (code *)0x0) &&
         (uVar3 = (*(code *)param_3[2])(param_1,uVar5,param_3), (int)uVar3 != 0)) {
        return uVar3;
      }
    }
joined_r0xffffff80081420c0:
    if (uVar5 == param_2) {
      return 0;
    }
    puVar7 = puVar7 + 1;
    param_1 = uVar5;
  } while( true );
}

