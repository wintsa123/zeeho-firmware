// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_ffffff80085b0890
// address: 0xffffff80085b0890
// body: available
// range: 0xffffff80085b0890-0xffffff80085b09a3 inclusive
// range: 0xffffff80085b09a8-0xffffff80085b0a17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80085b0890
          (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,undefined8 *param_5
          )

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  int *piVar8;
  undefined8 uVar9;
  int local_44;
  undefined8 local_40;
  int *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  piVar8 = (int *)param_1[1];
  local_40 = *param_1;
  local_44 = *piVar8;
  local_30 = param_1[2];
  uStack_28 = param_1[3];
  local_38 = &local_44;
  local_20 = param_1[4];
  uStack_18 = param_1[5];
  local_10 = param_1[6];
  uStack_8 = param_1[7];
  uVar9 = *param_5;
  uVar4 = FUN_ffffff800802a3c0(&local_40,param_2,param_3,param_4,param_5);
  iVar3 = local_44;
  if (param_2 == 0) {
    if ((int)uVar4 == 0) {
      return 0;
    }
  }
  else {
    uVar4 = FUN_ffffff80084f34d8();
    if ((int)uVar4 != 0) {
      lVar5 = param_1[7];
      iVar1 = *piVar8;
      *piVar8 = iVar3;
      if (piVar8 != (int *)(*(long *)(lVar5 + 0x6f8) + 0x70)) {
        if (piVar8 == (int *)(*(long *)(lVar5 + 0x6f0) + 0x70)) {
          *(int *)(*(long *)(lVar5 + 0x6f8) + 0x70) = iVar3;
          plVar7 = *(long **)(lVar5 + 0x120);
          if ((long *)(lVar5 + 0x120) != plVar7) {
            do {
              lVar6 = plVar7[0x54];
              if ((lVar6 != 0) &&
                 (iVar1 = *(int *)(lVar6 + 0x1a0), *(int *)(lVar6 + 0x1a0) = iVar3,
                 (iVar3 == 0) != (iVar1 == 0))) {
                FUN_ffffff80085b0828(lVar6);
              }
              plVar7 = (long *)*plVar7;
            } while ((long *)(lVar5 + 0x120) != plVar7);
            FUN_ffffff80084f3410();
            return 0;
          }
        }
        else if ((iVar3 == 0) != (iVar1 == 0)) {
          FUN_ffffff80085b0828(param_1[6]);
        }
      }
      FUN_ffffff80084f3410();
      return 0;
    }
    uVar2 = sp_el0;
    FUN_ffffff800826f480(uVar4,uVar2);
    uVar4 = 0xfffffdff;
  }
  *param_5 = uVar9;
  return uVar4;
}

