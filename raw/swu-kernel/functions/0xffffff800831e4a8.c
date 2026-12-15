// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xd0 处的操作。
// rea decompile_all
// name: FUN_ffffff800831e4a8
// address: 0xffffff800831e4a8
// body: available
// range: 0xffffff800831e4a8-0xffffff800831e56b inclusive
// range: 0xffffff800831e570-0xffffff800831e60b inclusive
// range: 0xffffff800831e610-0xffffff800831e61b inclusive
// range: 0xffffff800831e620-0xffffff800831e643 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800831e4a8(long param_1)

{
  long ****pppplVar1;
  long ***ppplVar2;
  long lVar3;
  long ****pppplVar4;
  long ***ppplVar5;
  undefined4 local_30;
  undefined4 uStack_2c;
  long ****local_28;
  long ****local_20;
  long ***local_18;
  long ***local_10;
  long ***local_8;
  
  FUN_ffffff8008014090();
  local_28 = (long ****)&local_28;
  local_20 = (long ****)&local_28;
  FUN_ffffff8008683ba8(param_1 + 0x88);
  lVar3 = param_1 + 0xc0;
  if (lVar3 != *(long *)(param_1 + 0xc0)) {
    ppplVar5 = *(long ****)(param_1 + 0xc0);
    pppplVar1 = *(long *****)(param_1 + 200);
    ppplVar5[1] = (long **)local_20;
    *local_20 = ppplVar5;
    *pppplVar1 = (long ***)&local_28;
    *(long *)(param_1 + 0xc0) = lVar3;
    *(long *)(param_1 + 200) = lVar3;
    local_20 = pppplVar1;
  }
  lVar3 = *(long *)(param_1 + 0xd0);
  if (lVar3 == 0) {
    local_18 = (long ***)0x0;
    local_10 = (long ***)0x0;
    local_8 = (long ***)0x0;
  }
  else {
    *(undefined8 *)(param_1 + 0xd0) = 0;
    local_18 = *(long ****)(lVar3 + 0x28);
    local_10 = *(long ****)(lVar3 + 0x30);
    local_8 = *(long ****)(lVar3 + 0x38);
  }
  FUN_ffffff8008684060(param_1 + 0x88);
  local_30 = 0;
  uStack_2c = 0;
  if (local_10 == (long ***)0x0) {
    if (local_18 != (long ***)0x0) {
      (*(code *)local_18)(local_8);
    }
  }
  else {
    (*(code *)local_10)(local_8,&local_30);
  }
  if (&local_28 != (long *****)local_28) {
    do {
      while( true ) {
        pppplVar1 = local_28;
        pppplVar4 = local_28 + -9;
        local_18 = local_28[-4];
        local_10 = local_28[-3];
        local_8 = local_28[-2];
        ppplVar5 = *local_28;
        ppplVar2 = local_28[1];
        ppplVar5[1] = (long **)ppplVar2;
        *ppplVar2 = (long **)ppplVar5;
        *local_28 = (long ***)&DAT_dead000000000100;
        pppplVar1[1] = (long ***)&DAT_dead000000000200;
        if ((*(uint *)((long)pppplVar1 + -0x44) >> 6 & 1) == 0) {
          (**(code **)(param_1 + 0x80))(pppplVar4);
        }
        else {
          ppplVar5 = *(long ****)(param_1 + 0x90);
          ppplVar5[1] = (long **)pppplVar1;
          *pppplVar1 = ppplVar5;
          pppplVar1[1] = (long ***)(param_1 + 0x90);
          *(long *****)(param_1 + 0x90) = pppplVar1;
        }
        local_30 = 0;
        uStack_2c = 0;
        if (local_10 != (long ***)0x0) break;
        if (local_18 == (long ***)0x0) goto LAB_ffffff800831e578;
        (*(code *)local_18)(local_8);
        if (&local_28 == (long *****)local_28) {
          return;
        }
      }
      (*(code *)local_10)(local_8,&local_30);
LAB_ffffff800831e578:
    } while (&local_28 != (long *****)local_28);
  }
  return;
}

