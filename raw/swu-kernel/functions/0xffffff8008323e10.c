// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff8008323e10
// address: 0xffffff8008323e10
// body: available
// range: 0xffffff8008323e10-0xffffff8008323f63 inclusive
// range: 0xffffff8008323f68-0xffffff8008323f8b inclusive
// range: 0xffffff8008323f90-0xffffff8008324093 inclusive
// range: 0xffffff8008324098-0xffffff80083240a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined2 FUN_ffffff8008323e10(long param_1,undefined **param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  
  FUN_ffffff8008014090();
  uVar1 = *(undefined2 *)(param_2 + 1);
  if ((param_2 == &PTR_s_vice_ffffff8008832bd4_0x14_ffffff8008a40b98 ||
      param_2 == (undefined **)0xffffff8008a40bb8) || param_2 == (undefined **)0xffffff8008a40bd8) {
    return uVar1;
  }
  lVar4 = param_1 + -0xa8;
  puVar3 = *(undefined8 **)(*(long *)(param_1 + -0xa8) + 0x38);
  if (param_2 == &PTR_s__adapter_ffffff8008832b9e_0xa_ffffff8008a40bf8) {
    if (((((code *)puVar3[4] == (code *)0x0) || (iVar2 = (*(code *)puVar3[4])(lVar4), iVar2 < 0)) &&
        (((code *)puVar3[5] == (code *)0x0 || (iVar2 = (*(code *)puVar3[5])(lVar4), iVar2 < 0)))) &&
       (((code *)*puVar3 == (code *)0x0 || (iVar2 = (*(code *)*puVar3)(lVar4,0), iVar2 < 0)))) {
      if (*(int *)(*(long *)(param_1 + -0xa8) + 0x5c) == 0) {
        return 0;
      }
      if (*(int *)(*(long *)(param_1 + -0xa8) + 0x30) == 1) {
        return uVar1;
      }
      return 0;
    }
  }
  else {
    if (param_2 == (undefined **)0xffffff8008a40c18) {
      lVar4 = puVar3[7];
    }
    else if (param_2 == &PTR_s_2c_generic_gpio_recovery_ffffff8008832c4f_1_ffffff8008a40c38) {
      lVar4 = puVar3[0xf];
    }
    else if (param_2 == (undefined **)0xffffff8008a40c58) {
      if (*(long *)(param_1 + 0x338) != 0) {
        return uVar1;
      }
      lVar4 = puVar3[0xd];
    }
    else if (param_2 == (undefined **)0xffffff8008a40c78) {
      lVar4 = puVar3[0x15];
    }
    else if (param_2 == (undefined **)0xffffff8008a40c98) {
      lVar4 = puVar3[0x19];
    }
    else {
      if (param_2 == (undefined **)0xffffff8008a40cb8) {
        if (*(int *)(*(long *)(param_1 + -0xa8) + 0x44) == 1) {
          return uVar1;
        }
        return 0;
      }
      if (param_2 == (undefined **)0xffffff8008a40cd8 || param_2 == (undefined **)0xffffff8008a40cf8
         ) {
        if (puVar3[1] != 0) {
          return uVar1;
        }
        lVar4 = puVar3[3];
      }
      else if (param_2 == (undefined **)0xffffff8008a40d18 ||
               param_2 == (undefined **)0xffffff8008a40d38) {
        lVar4 = puVar3[6];
      }
      else {
        if ((param_2 == (undefined **)0xffffff8008a40d58 ||
            param_2 == (undefined **)0xffffff8008a40d78) ||
            param_2 == (undefined **)0xffffff8008a40d98) {
          return uVar1;
        }
        if ((param_2 == &PTR_s_pth_ffffff8008832bc2_0xe_ffffff8008a40db8 ||
            param_2 == (undefined **)0xffffff8008a40dd8) ||
            param_2 == (undefined **)0xffffff8008a40df8) {
          lVar4 = puVar3[0x1a];
        }
        else {
          if ((param_2 != (undefined **)0xffffff8008a40e18 &&
              param_2 != (undefined **)0xffffff8008a40e38) &&
              param_2 != (undefined **)0xffffff8008a40e58) {
            return uVar1;
          }
          lVar4 = puVar3[0x1d];
        }
      }
    }
    if (lVar4 == 0) {
      return 0;
    }
  }
  return uVar1;
}

