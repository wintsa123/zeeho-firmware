// 功能：功能未能确认；可见对 switchD_ffffff80080ea234::caseD_55 的调用。
// rea decompile_all
// name: FUN_ffffff80081f2d68
// address: 0xffffff80081f2d68
// body: available
// range: 0xffffff80081f2d68-0xffffff80081f2ea3 inclusive
// range: 0xffffff80081f2ea8-0xffffff80081f2f73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_ffffff80081f2d68
                 (long param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                 code *param_5,undefined8 param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint *puVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auStack_100 [256];
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(*(long *)(param_1 + 8) + 0x48);
  if ((lVar6 != 0) && (*(code **)(lVar6 + 8) != (code *)0x0)) {
    puVar3 = (uint *)(**(code **)(lVar6 + 8))(*(long *)(param_1 + 8),param_2,param_3,param_4);
    if (puVar3 == (uint *)&DAT_fffffffffffffff4) {
      return puVar3;
    }
    if ((puVar3 != (uint *)0x0) && (puVar3 < (uint *)0xfffffffffffff001)) {
      if ((*puVar3 & 0x600000) == 0x200000) {
        if (((*puVar3 >> 5 & 1) != 0) &&
           (iVar1 = FUN_ffffff80081f2ab8(param_1,puVar3,auStack_100), iVar1 != 0))
        goto LAB_ffffff80081f2ec0;
        iVar1 = (*param_5)(param_6,puVar3);
        if (iVar1 != 0) {
          return puVar3;
        }
      }
      else {
        puVar4 = (uint *)FUN_ffffff80081f2988(puVar3,param_5,param_6);
        if (puVar4 != (uint *)0x0) {
          return puVar4;
        }
        if ((*(code **)(lVar6 + 0x10) != (code *)0x0) &&
           (uVar5 = (**(code **)(lVar6 + 0x10))
                              (*(undefined8 *)(param_1 + 8),param_2,param_3,param_4), uVar5 != 0)) {
          iVar1 = (int)uVar5;
          if (0xfffffffffffff000 < uVar5) {
LAB_ffffff80081f2ec0:
            FUN_ffffff8008173cd8(puVar3);
            puVar3 = (uint *)&DAT_fffffffffffffff4;
            if (iVar1 != -0xc) {
              puVar3 = (uint *)0xffffffffffffff8c;
            }
            return puVar3;
          }
          iVar1 = FUN_ffffff80081f2ab8(param_1,uVar5,auStack_100);
          if (iVar1 != 0) {
            FUN_ffffff8008173cd8(uVar5);
            goto LAB_ffffff80081f2ec0;
          }
          iVar1 = FUN_ffffff80081f2780(param_1,uVar5,auStack_100,puVar3);
          if (iVar1 == 0) {
            FUN_ffffff8008681dc8(*(long *)(uVar5 + 0x30) + 0xa0);
            uVar2 = FUN_ffffff8008270990(auStack_100);
            puVar4 = (uint *)switchD_ffffff80080ea234::caseD_55(auStack_100,uVar5,uVar2);
            FUN_ffffff8008071a58(*(long *)(uVar5 + 0x30) + 0xa0);
            if (puVar4 < (uint *)0xfffffffffffff001) {
              if (*(long *)(puVar4 + 0xc) == 0) {
                FUN_ffffff8008173cd8(puVar4);
              }
              else {
                FUN_ffffff8008173cd8(puVar3);
                puVar3 = puVar4;
              }
            }
          }
          FUN_ffffff8008173cd8(uVar5);
          puVar4 = (uint *)FUN_ffffff80081f2988(puVar3,param_5,param_6);
          if (puVar4 != (uint *)0x0) {
            return puVar4;
          }
        }
      }
      FUN_ffffff8008173cd8(puVar3);
    }
  }
  return (uint *)0xffffffffffffff8c;
}

