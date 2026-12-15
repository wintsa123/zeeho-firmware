// 功能：功能未能确认；函数体调用了 FUN_ffffff80081c1b98、FUN_ffffff80081c1c60。
// rea decompile_all
// name: FUN_ffffff80081c1cd0
// address: 0xffffff80081c1cd0
// body: available
// range: 0xffffff80081c1cd0-0xffffff80081c1da3 inclusive
// range: 0xffffff80081c1da8-0xffffff80081c1de3 inclusive
// range: 0xffffff80081c1de8-0xffffff80081c1e0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80081c1cd0
               (long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *local_70;
  undefined1 *puStack_68;
  undefined8 *local_60;
  undefined8 uStack_58;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_30 = param_3;
  uStack_28 = param_4;
  local_20 = param_5;
  uStack_18 = param_6;
  local_10 = param_7;
  uStack_8 = param_8;
  FUN_ffffff8008014090();
  local_60 = &local_30;
  iVar5 = (int)param_1[1];
  uStack_58 = 0xffffffd0;
  local_70 = (undefined1 *)register0x00000008;
  puStack_68 = (undefined1 *)register0x00000008;
  iVar3 = FUN_ffffff80081c1b98(param_1,param_2,&local_70);
  iVar4 = (int)param_1[1];
  if (iVar3 != 0) goto LAB_ffffff80081c1d58;
  if (iVar4 - iVar5 == 1) {
    puVar1 = (undefined1 *)(*param_1 + (long)iVar5);
    cVar2 = *(char *)(*param_1 + (long)iVar5);
joined_r0xffffff80081c1db8:
    if (cVar2 == '.') {
      *puVar1 = 0x21;
      iVar4 = (int)param_1[1];
    }
  }
  else if ((iVar4 - iVar5 == 2) &&
          (puVar1 = (undefined1 *)(*param_1 + (long)iVar5), *(char *)(*param_1 + (long)iVar5) == '.'
          )) {
    cVar2 = puVar1[1];
    goto joined_r0xffffff80081c1db8;
  }
  if (iVar5 == iVar4) {
    FUN_ffffff80081c1c60(param_1,s_4disp_ion_client_create_failed___ffffff80087ab259 + 0x1f);
    iVar4 = (int)param_1[1];
  }
LAB_ffffff80081c1d58:
  if (iVar5 < iVar4) {
    do {
      while (*(char *)(*param_1 + (long)iVar5) == '/') {
        *(undefined1 *)(*param_1 + (long)iVar5) = 0x21;
        iVar5 = iVar5 + 1;
        iVar4 = (int)param_1[1];
        if (iVar4 <= iVar5) {
          return;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  return;
}

