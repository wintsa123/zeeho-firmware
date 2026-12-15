// 功能：功能未能确认；检查条件 param_2 == 2。
// rea decompile_all
// name: FUN_ffffff8008384dd0
// address: 0xffffff8008384dd0
// body: available
// range: 0xffffff8008384dd0-0xffffff8008384e43 inclusive
// range: 0xffffff8008384e48-0xffffff8008384ed3 inclusive
// range: 0xffffff8008384ed8-0xffffff8008384eeb inclusive
// range: 0xffffff8008384ef0-0xffffff8008384f23 inclusive
// range: 0xffffff8008384f28-0xffffff8008384f63 inclusive
// range: 0xffffff8008384f68-0xffffff8008384fdb inclusive
// range: 0xffffff8008384fe0-0xffffff8008385027 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008384dd0(undefined8 *param_1,int param_2,undefined1 param_3)

{
  uint uVar1;
  long lVar2;
  char *pcVar3;
  
  FUN_ffffff8008014090();
  uVar1 = 0;
  if ((((*(byte *)(param_1 + 0x1e) >> 1 & 1) != 0) ||
      (uVar1 = *(byte *)(param_1 + 0x1e) >> 1 & 1, (*(byte *)((long)param_1 + 0xad) & 1) != 0)) ||
     (uVar1 = *(byte *)((long)param_1 + 0xad) & 1, (*(byte *)((long)param_1 + 0xac) >> 5 & 1) == 0))
  goto LAB_ffffff8008384e20;
  FUN_ffffff80083846b8(*param_1,param_3);
  lVar2 = param_1[0x39];
  if (lVar2 == 0) {
    if ((param_1[0xb] == 0) || (lVar2 = *(long *)(param_1[0xb] + 0x28), lVar2 == 0)) {
      if ((param_1[0x50] == 0) || (lVar2 = *(long *)(param_1[0x50] + 0x70), lVar2 == 0)) {
        if ((param_1[0x11] == 0) || (lVar2 = *(long *)(param_1[0x11] + 0x80), lVar2 == 0)) {
          pcVar3 = (char *)0x0;
          goto LAB_ffffff8008384e74;
        }
        if (param_2 == 2) {
          lVar2 = *(long *)(lVar2 + 0x40);
          pcVar3 = s_early_bus_ffffff80087b95d0;
        }
        else {
          if (param_2 != 0x10) {
            pcVar3 = s_early_bus_ffffff80087b95d0;
            goto LAB_ffffff8008384e74;
          }
          lVar2 = *(long *)(lVar2 + 0x48);
          pcVar3 = s_early_bus_ffffff80087b95d0;
        }
      }
      else if (param_2 == 2) {
        lVar2 = *(long *)(lVar2 + 0x40);
        pcVar3 = s_early_class_ffffff80087b95c0;
      }
      else {
        if (param_2 != 0x10) {
          pcVar3 = s_early_class_ffffff80087b95c0;
          goto LAB_ffffff8008384e74;
        }
        lVar2 = *(long *)(lVar2 + 0x48);
        pcVar3 = s_early_class_ffffff80087b95c0;
      }
    }
    else if (param_2 == 2) {
      lVar2 = *(long *)(lVar2 + 0x40);
      pcVar3 = s_early_type_ffffff80087b95b0;
    }
    else {
      if (param_2 != 0x10) {
        pcVar3 = s_early_type_ffffff80087b95b0;
        goto LAB_ffffff8008384e74;
      }
      lVar2 = *(long *)(lVar2 + 0x48);
      pcVar3 = s_early_type_ffffff80087b95b0;
    }
joined_r0xffffff8008384ff8:
    if (lVar2 == 0) goto LAB_ffffff8008384e74;
  }
  else {
    if (param_2 == 2) {
      lVar2 = *(long *)(lVar2 + 0x40);
      pcVar3 = s_early_power_domain_ffffff80087b9598;
      if (lVar2 != 0) goto LAB_ffffff8008384ea0;
    }
    else {
      if (param_2 == 0x10) {
        lVar2 = *(long *)(lVar2 + 0x48);
        pcVar3 = s_early_power_domain_ffffff80087b9598;
        goto joined_r0xffffff8008384ff8;
      }
      pcVar3 = s_early_power_domain_ffffff80087b9598;
    }
LAB_ffffff8008384e74:
    if ((param_1[0x12] == 0) || (lVar2 = *(long *)(param_1[0x12] + 0x68), lVar2 == 0)) {
      lVar2 = 0;
    }
    else if (param_2 == 2) {
      lVar2 = *(long *)(lVar2 + 0x40);
      pcVar3 = s_early_driver_ffffff80087b95e0;
    }
    else if (param_2 == 0x10) {
      lVar2 = *(long *)(lVar2 + 0x48);
      pcVar3 = s_early_driver_ffffff80087b95e0;
    }
    else {
      lVar2 = 0;
      pcVar3 = s_early_driver_ffffff80087b95e0;
    }
  }
LAB_ffffff8008384ea0:
  uVar1 = FUN_ffffff8008384930(lVar2,param_1,param_2,pcVar3);
  *(byte *)((long)param_1 + 0xac) = *(byte *)((long)param_1 + 0xac) & 0xdf;
LAB_ffffff8008384e20:
  FUN_ffffff8008381db0(param_1);
  FUN_ffffff800806e848(param_1 + 0x19);
  return uVar1;
}

