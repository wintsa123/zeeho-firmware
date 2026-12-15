// 功能：功能未能确认；检查条件 param_2 == 4。
// rea decompile_all
// name: FUN_ffffff8008156030
// address: 0xffffff8008156030
// body: available
// range: 0xffffff8008156030-0xffffff800815625b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008156030(ulong *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  FUN_ffffff8008014090();
  uVar8 = *param_1 >> 0x3e;
  puVar1 = &DAT_ffffff8008a85b80 + uVar8 * 0x340;
  uVar4 = FUN_ffffff8008683c10(puVar1);
  lVar5 = FUN_ffffff8008106098
                    (param_1,(long)(param_1 + (DAT_ffffff80087f04b0 >> 0xc) * 8 + 0x820000000) >> 6,
                     2,7);
  if (lVar5 != 5) {
    FUN_ffffff8008684008(puVar1,uVar4);
    return;
  }
  if ((int)param_1[3] == -0x80) {
    uVar6 = param_1[6];
    if (9 < (uint)uVar6) {
      uVar7 = (ulong)(param_1 + (DAT_ffffff80087f04b0 >> 0xc) * 8 + 0x820000000) >> 6 & 0x7ff;
      lVar5 = FUN_ffffff8008106098
                        (param_1 + (((long)(1 << (ulong)((uint)uVar6 & 0x1f)) ^ uVar7) - uVar7) * 8,
                         (long)(param_1 + (((long)(1 << (ulong)((uint)uVar6 & 0x1f)) ^ uVar7) -
                                          uVar7) * 8 +
                               (DAT_ffffff80087f04b0 >> 0xc) * 8 + 0x820000000) >> 6,2,7);
      if (lVar5 != 5) {
        FUN_ffffff8008108900(param_1,uVar6 & 0xffffffff);
        FUN_ffffff80081068b8(param_1,param_2);
        *(long *)(&DAT_ffffff8008a856f0 + uVar8 * 0x680) =
             *(long *)(&DAT_ffffff8008a856f0 + uVar8 * 0x680) + -1;
        FUN_ffffff8008684008(puVar1,uVar4);
        FUN_ffffff8008106b20(param_1,uVar6 & 0xffffffff,8);
        FUN_ffffff8008107888(param_1,uVar6 & 0xffffffff);
        return;
      }
    }
  }
  puVar2 = &DAT_ffffff8008a85680 + uVar8 * 0x680;
  iVar3 = FUN_ffffff8008106bf8(puVar2,param_1,param_2);
  FUN_ffffff800811fb78(puVar2,0,(long)iVar3);
  if (param_2 == 4) {
    FUN_ffffff800811fb78(puVar2,0xe,(long)iVar3);
  }
  FUN_ffffff80081068b8(param_1,param_2);
  *(long *)(&DAT_ffffff8008a856f0 + uVar8 * 0x680) =
       *(long *)(&DAT_ffffff8008a856f0 + uVar8 * 0x680) + -1;
  FUN_ffffff8008684008(puVar1,uVar4);
  return;
}

