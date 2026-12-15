// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80083153e0
// address: 0xffffff80083153e0
// body: available
// range: 0xffffff80083153e0-0xffffff800831562b inclusive
// range: 0xffffff8008315630-0xffffff800831568f inclusive
// range: 0xffffff8008315698-0xffffff800831569f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80083153e0
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4,
               long param_5,long param_6,long param_7,long param_8,long param_9,long param_10,
               ulong param_11)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 local_28;
  long local_20;
  undefined8 local_18;
  undefined1 local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  lVar3 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xe8);
  if (lVar3 == 0) {
    return -0xc;
  }
  local_8 = param_11 | 0x20;
  local_28 = param_2;
  local_18 = param_3;
  local_10 = param_4;
  if (param_5 == 0 || param_6 == 0) {
LAB_ffffff80083154c0:
    if (param_7 != 0 && param_8 != 0) {
      if (*(long *)(param_8 + 0x40) == 0) goto LAB_ffffff8008315600;
      *(code **)(lVar3 + 0x58) = FUN_ffffff8008314f08;
      if (*(long *)(param_8 + 0x50) == 0) {
        if (*(long *)(param_8 + 0x48) != 0) {
          *(code **)(lVar3 + 0x60) = FUN_ffffff8008314f58;
          lVar4 = *(long *)(param_8 + 0x68);
          goto joined_r0xffffff8008315668;
        }
        if (*(long *)(param_8 + 0x68) != 0) {
          FUN_ffffff80080fcfec
                    (s__s__missing_round_rate_op_is_req_ffffff80087b0408,
                     s_clk_hw_register_composite_ffffff80086dd008);
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008315690);
          (*pcVar1)();
        }
      }
      else {
        *(code **)(lVar3 + 0x68) = FUN_ffffff80083151e0;
        lVar4 = *(long *)(param_8 + 0x68);
joined_r0xffffff8008315668:
        if (lVar4 != 0) {
          *(code **)(lVar3 + 0x80) = FUN_ffffff8008314fb8;
        }
      }
      *(long *)(lVar3 + 0xc0) = param_7;
      *(long *)(lVar3 + 0xd8) = param_8;
      if (((param_5 != 0 && param_6 != 0) && (*(long *)(param_6 + 0x58) != 0)) &&
         (*(long *)(param_8 + 0x68) != 0)) {
        *(code **)(lVar3 + 0x88) = FUN_ffffff8008315018;
      }
    }
    if (param_9 != 0 && param_10 != 0) {
      if (((*(long *)(param_10 + 0x30) == 0) || (*(long *)(param_10 + 0x20) == 0)) ||
         (*(long *)(param_10 + 0x28) == 0)) goto LAB_ffffff8008315600;
      *(code **)(lVar3 + 0x38) = FUN_ffffff8008315150;
      *(code **)(lVar3 + 0x40) = FUN_ffffff8008315198;
      *(code **)(lVar3 + 0x48) = FUN_ffffff8008315108;
      *(long *)(lVar3 + 200) = param_9;
      *(long *)(lVar3 + 0xe0) = param_10;
    }
    local_20 = lVar3 + 0x18;
    *(undefined8 **)(lVar3 + 0x10) = &local_28;
    iVar2 = FUN_ffffff8008312178(param_1,lVar3);
    lVar4 = (long)iVar2;
    if (iVar2 == 0) {
      if (*(long *)(lVar3 + 0xb8) != 0) {
        *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 8) = *(undefined8 *)(lVar3 + 8);
      }
      if (*(long *)(lVar3 + 0xc0) != 0) {
        *(undefined8 *)(*(long *)(lVar3 + 0xc0) + 8) = *(undefined8 *)(lVar3 + 8);
      }
      if (*(long *)(lVar3 + 200) == 0) {
        return lVar3;
      }
      *(undefined8 *)(*(long *)(lVar3 + 200) + 8) = *(undefined8 *)(lVar3 + 8);
      return lVar3;
    }
  }
  else {
    if (*(long *)(param_6 + 0x60) != 0) {
      *(long *)(lVar3 + 0xb8) = param_5;
      *(long *)(lVar3 + 0xd0) = param_6;
      *(code **)(lVar3 + 0x78) = FUN_ffffff8008314e70;
      if (*(long *)(param_6 + 0x58) != 0) {
        *(code **)(lVar3 + 0x70) = FUN_ffffff8008314eb8;
      }
      if (*(long *)(param_6 + 0x50) != 0) {
        *(code **)(lVar3 + 0x68) = FUN_ffffff80083151e0;
      }
      goto LAB_ffffff80083154c0;
    }
LAB_ffffff8008315600:
    lVar4 = -0x16;
  }
  FUN_ffffff8008151e68(lVar3);
  return lVar4;
}

