// 功能：功能未能确认；通过 param_1 + 0x48 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80080e58d0
// address: 0xffffff80080e58d0
// body: available
// range: 0xffffff80080e58d0-0xffffff80080e59d3 inclusive
// range: 0xffffff80080e59d8-0xffffff80080e5a63 inclusive
// range: 0xffffff80080e5a68-0xffffff80080e5a8b inclusive
// range: 0xffffff80080e5a90-0xffffff80080e5adf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80080e58d0
              (long param_1,undefined8 param_2,char *param_3,undefined8 param_4,byte *param_5)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  char *pcVar5;
  code *pcVar6;
  byte *local_18 [2];
  long local_8;
  
  local_8 = 0;
  local_18[0] = param_5;
  if ((param_5 != (byte *)0x0) && (*param_5 - 0x30 < 10)) {
    local_8 = FUN_ffffff8008278768(local_18,&DAT_ffffff8008791838);
  }
  uVar3 = (**(code **)(param_1 + 0x48))(param_4,local_8);
  puVar4 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x70);
  if (puVar4 == (undefined8 *)0x0) {
    return -0xc;
  }
  cVar1 = *param_3;
  puVar4[8] = puVar4 + 8;
  *puVar4 = 0xffffffffffffffff;
  puVar4[2] = uVar3;
  puVar4[3] = param_1;
  puVar4[9] = puVar4 + 8;
  puVar4[0xb] = puVar4 + 0xb;
  puVar4[0xc] = puVar4 + 0xb;
  if (cVar1 == '!') {
    (**(code **)(param_1 + 0x30))(param_3 + 1,uVar3,puVar4,param_2);
    FUN_ffffff8008151e68(puVar4);
    return 0;
  }
  if (local_8 != 0) {
    iVar2 = -0x16;
    pcVar5 = (char *)FUN_ffffff8008278768(&local_8,s_lowmem_reserve____ffffff8008792d98 + 0x10);
    if ((*pcVar5 == '\0') || (iVar2 = FUN_ffffff800828a628(pcVar5,0,puVar4), iVar2 != 0))
    goto LAB_ffffff80080e599c;
  }
  if ((local_18[0] == (byte *)0x0) ||
     ((*(code **)(param_1 + 0x40) == (code *)0x0 ||
      (iVar2 = (**(code **)(param_1 + 0x40))(local_18[0],puVar4,param_2), -1 < iVar2)))) {
    pcVar6 = *(code **)(param_1 + 0x28);
    *(int *)(puVar4 + 1) = *(int *)(puVar4 + 1) + 1;
    iVar2 = (*pcVar6)(param_3,uVar3,puVar4,param_2);
    if (iVar2 == 0) {
      iVar2 = -2;
      (**(code **)(param_1 + 0x30))(param_3,uVar3,puVar4,param_2);
    }
    else if (0 < iVar2) {
      iVar2 = 0;
    }
    FUN_ffffff80080e5598(uVar3,puVar4);
    return iVar2;
  }
LAB_ffffff80080e599c:
  if (*(code **)(param_1 + 0x40) != (code *)0x0) {
    (**(code **)(param_1 + 0x40))(0,puVar4,0);
  }
  FUN_ffffff8008151e68(puVar4);
  return iVar2;
}

