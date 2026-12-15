// 功能：功能未能确认；函数体调用了 FUN_ffffff8008086b80、FUN_ffffff8008683ea0。
// rea decompile_all
// name: FUN_ffffff8008288970
// address: 0xffffff8008288970
// body: available
// range: 0xffffff8008288970-0xffffff8008288a8b inclusive
// range: 0xffffff8008288a90-0xffffff8008288b63 inclusive
// range: 0xffffff8008288b68-0xffffff8008288c3b inclusive
// range: 0xffffff8008288c40-0xffffff8008288c7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_ffffff8008288970(undefined8 *param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  long lVar5;
  uint *puVar6;
  
  do {
    while( true ) {
      FUN_ffffff8008086b80();
      puVar6 = (uint *)*param_1;
      while( true ) {
        if ((code *)param_1[0xb] == (code *)0x0) {
          uVar1 = (*(code *)param_1[10])
                            ((param_3 - param_1[5]) + param_1[4],*(undefined4 *)(param_1 + 1),
                             puVar6[2]);
          uVar1 = *puVar6 - 1 & uVar1 >> 5;
        }
        else {
          uVar1 = (*(code *)param_1[0xb])(param_3 - param_1[5],param_1[3],puVar6[2]);
          uVar1 = *puVar6 - 1 & uVar1 >> 5;
        }
        lVar5 = *(long *)(puVar6 + 4) + (ulong)(uVar1 & puVar6[3]) * 4;
        FUN_ffffff8008683ea0(lVar5);
        if (puVar6[1] <= uVar1) break;
        FUN_ffffff80086842b0(lVar5);
        puVar6 = *(uint **)(puVar6 + 0xe);
      }
      puVar3 = (uint *)FUN_ffffff8008288010(param_1,puVar6,uVar1,param_2,param_3);
      puVar4 = (uint *)FUN_ffffff80082887d8(param_1,puVar6,uVar1,param_3,puVar3);
      if (((puVar4 == (uint *)0xffffffffffffffef) || (puVar3 = puVar4, puVar4 == (uint *)0x0)) ||
         ((uint *)0xfffffffffffff000 < puVar4)) {
        puVar4 = puVar6;
      }
      else {
        while( true ) {
          if ((code *)param_1[0xb] == (code *)0x0) {
            uVar1 = (*(code *)param_1[10])
                              ((param_3 - param_1[5]) + param_1[4],*(undefined4 *)(param_1 + 1),
                               puVar4[2]);
            uVar1 = *puVar4 - 1 & uVar1 >> 5;
          }
          else {
            uVar1 = (*(code *)param_1[0xb])(param_3 - param_1[5],param_1[3],puVar4[2]);
            uVar1 = *puVar4 - 1 & uVar1 >> 5;
          }
          FUN_ffffff8008683b40(*(long *)(puVar4 + 4) + (ulong)(uVar1 & puVar4[3]) * 4);
          puVar3 = (uint *)FUN_ffffff8008288010(param_1,puVar4,uVar1,param_2,param_3);
          puVar6 = (uint *)FUN_ffffff80082887d8(param_1,puVar4,uVar1,param_3,puVar3);
          if (puVar6 != (uint *)0xffffffffffffffef) {
            puVar3 = puVar6;
          }
          FUN_ffffff8008683fb8(*(long *)(puVar4 + 4) + (ulong)(uVar1 & puVar4[3]) * 4);
          if ((puVar6 == (uint *)0x0) || ((uint *)0xfffffffffffff000 < puVar6)) break;
          puVar4 = puVar6;
        }
      }
      FUN_ffffff80086842b0(lVar5);
      if (puVar3 != (uint *)0xfffffffffffffff5) goto LAB_ffffff8008288b7c;
      uVar1 = *puVar4;
      if (((uVar1 >> 2) * 3 < *(uint *)((long)param_1 + 0xbc)) &&
         (uVar1 < *(uint *)((long)param_1 + 0x34) || *(uint *)((long)param_1 + 0x34) == 0)) break;
      if (puVar4 == (uint *)*param_1) goto LAB_ffffff8008288bd0;
      if (*(long *)(puVar4 + 0xe) == 0) {
        puVar3 = (uint *)0xfffffffffffffff0;
        goto LAB_ffffff8008288b7c;
      }
LAB_ffffff8008288c34:
      FUN_ffffff8008086d88();
    }
    uVar1 = uVar1 << 1;
LAB_ffffff8008288bd0:
    lVar5 = FUN_ffffff80082882d0(param_1,uVar1,0x2080020);
    if (lVar5 == 0) {
      if (*(long *)(puVar4 + 0xe) == 0) {
        puVar3 = (uint *)&DAT_fffffffffffffff4;
        FUN_ffffff800803bec0(4,DAT_ffffff80089bd8f0,param_1 + 0xe);
LAB_ffffff8008288b7c:
        FUN_ffffff8008086d88();
        return puVar3;
      }
      goto LAB_ffffff8008288c34;
    }
    iVar2 = FUN_ffffff8008288910(puVar4,lVar5);
    if (iVar2 == 0) {
      FUN_ffffff800803bec0(4,DAT_ffffff80089bd8f0,param_1 + 0xe);
      goto LAB_ffffff8008288c34;
    }
    FUN_ffffff80082880f0(lVar5);
    if (iVar2 == -0x11) goto LAB_ffffff8008288c34;
    FUN_ffffff8008086d88();
    if ((uint *)(long)iVar2 != (uint *)0xfffffffffffffff5) {
      return (uint *)(long)iVar2;
    }
  } while( true );
}

