// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008080e60
// address: 0xffffff8008080e60
// body: available
// range: 0xffffff8008080e60-0xffffff8008080ecf inclusive
// range: 0xffffff8008080ed8-0xffffff8008080f5b inclusive
// range: 0xffffff8008080f60-0xffffff8008080ff3 inclusive
// range: 0xffffff8008080ff8-0xffffff8008081027 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008080e60(long param_1,code *param_2,int param_3,undefined8 param_4)

{
  long lVar1;
  uint uVar2;
  code *pcVar3;
  long lVar4;
  undefined *puVar5;
  
  lVar1 = param_1 + 0x20;
  FUN_ffffff8008014090();
  if (param_2 != (code *)0x0) {
    if (lVar1 == 0) {
LAB_ffffff8008080ecc:
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008080ed0);
      (*pcVar3)();
    }
    if (*(undefined **)(param_1 + 0x38) == &DAT_ffffff80089d35b8) {
      lVar4 = lVar1;
      if (param_3 != 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008080edc);
        (*pcVar3)();
      }
      do {
        lVar4 = *(long *)(lVar4 + 0x28);
        if (lVar4 == 0) goto LAB_ffffff8008080ecc;
      } while (*(undefined **)(lVar4 + 0x18) == &DAT_ffffff80089d35b8);
      if (param_2 != FUN_ffffff800807c6d8) {
        *(code **)(param_1 + 0x60) = param_2;
        *(undefined8 *)(param_1 + 0x160) = param_4;
        return;
      }
    }
    else if (param_2 != FUN_ffffff800807c6d8) {
      *(code **)(param_1 + 0x60) = param_2;
      *(undefined8 *)(param_1 + 0x160) = param_4;
      if (param_3 == 0) {
        return;
      }
      uVar2 = **(uint **)(param_1 + 0x30) & 0xf;
      if (uVar2 != 0) {
        FUN_ffffff800807e860(param_1,uVar2);
        *(code **)(param_1 + 0x60) = param_2;
      }
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 0x10c00;
      *(undefined **)(param_1 + 0x68) = &DAT_ffffff80089d3400;
      FUN_ffffff8008080dc8(param_1,1);
      return;
    }
  }
  puVar5 = *(undefined **)(param_1 + 0x38);
  if (puVar5 == &DAT_ffffff80089d35b8) goto LAB_ffffff8008080f98;
  pcVar3 = *(code **)(puVar5 + 0x40);
  if (pcVar3 == (code *)0x0) {
    (**(code **)(puVar5 + 0x38))(lVar1);
    pcVar3 = *(code **)(*(long *)(param_1 + 0x38) + 0x30);
    if (pcVar3 != (code *)0x0) goto LAB_ffffff8008080f80;
  }
  else {
LAB_ffffff8008080f80:
    (*pcVar3)(lVar1);
  }
  **(uint **)(param_1 + 0x30) = **(uint **)(param_1 + 0x30) | 0x20000;
LAB_ffffff8008080f98:
  **(uint **)(param_1 + 0x30) = **(uint **)(param_1 + 0x30) | 0x10000;
  if (param_3 != 0) {
    *(undefined8 *)(param_1 + 0x68) = 0;
  }
  *(code **)(param_1 + 0x60) = FUN_ffffff800807c6d8;
  *(undefined4 *)(param_1 + 0x78) = 1;
  *(undefined8 *)(param_1 + 0x160) = param_4;
  return;
}

