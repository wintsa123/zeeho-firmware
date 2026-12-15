// 功能：功能未能确认；检查条件 param_1[0x6b] == 0。
// rea decompile_all
// name: FUN_ffffff80083295e0
// address: 0xffffff80083295e0
// body: available
// range: 0xffffff80083295e0-0xffffff80083296f3 inclusive
// range: 0xffffff80083296f8-0xffffff80083297cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80083295e0(undefined8 *param_1)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  int local_4;
  
  FUN_ffffff8008014090();
  if (param_1[0x6b] == 0) {
    return 0;
  }
  if (param_1[0x6a] != 0) {
    return 0;
  }
  uVar8 = param_1[0x13];
  puVar4 = (undefined8 *)FUN_ffffff8008328518(uVar8,param_1[0x6b],&local_4);
  puVar1 = _DAT_ffffff8008acd140;
  if (puVar4 == (undefined8 *)0x0) {
    if (local_4 == -0x13) {
      return 0;
    }
    if (local_4 == -0x205) {
      return -0x205;
    }
    if ((DAT_ffffff8008acd130 == '\0') && (_DAT_ffffff8008ad4b80 == 0)) {
      FUN_ffffff8008371618
                (uVar8,s_Failed_to_resolve__s_supply_for___ffffff80087b2608,param_1[0x6b],
                 *(undefined8 *)*param_1);
      return -0x205;
    }
    FUN_ffffff8008370450(_DAT_ffffff8008acd140 + 0x13);
    puVar4 = puVar1;
  }
  local_4 = FUN_ffffff80083295e0(puVar4);
  if (local_4 < 0) {
    FUN_ffffff80083704c8(puVar4 + 0x13);
    return local_4;
  }
  if ((((undefined8 *)param_1[0x69] == (undefined8 *)0x0) ||
      (puVar6 = *(undefined1 **)param_1[0x69], puVar6 == (undefined1 *)0x0)) &&
     (puVar6 = *(undefined1 **)*param_1, puVar6 == (undefined1 *)0x0)) {
    puVar6 = &DAT_ffffff800879ae00;
  }
  if ((((undefined8 *)puVar4[0x69] == (undefined8 *)0x0) ||
      (puVar7 = *(undefined1 **)puVar4[0x69], puVar7 == (undefined1 *)0x0)) &&
     (puVar7 = *(undefined1 **)*puVar4, puVar7 == (undefined1 *)0x0)) {
    puVar7 = &DAT_ffffff800879ae00;
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087b25e8,puVar6,puVar7);
  cVar2 = FUN_ffffff80080abf30(puVar4[0x12]);
  if (cVar2 == '\0') {
    local_4 = -0x13;
  }
  else {
    lVar5 = FUN_ffffff8008326c48(puVar4,param_1 + 0x13,s_SUPPLY_ffffff80087b2600);
    param_1[0x6a] = lVar5;
    if (lVar5 != 0) {
      local_4 = 0;
      *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
      if (param_1[0x7c] == 0) {
        iVar3 = FUN_ffffff8008326bf8(param_1);
        if (iVar3 == 0) {
          return 0;
        }
      }
      else if ((*(byte *)(param_1 + 0x7d) & 1) == 0) {
        return 0;
      }
      local_4 = FUN_ffffff8008329480(param_1[0x6a]);
      if (-1 < local_4) {
        return 0;
      }
      if ((param_1[0x6a] != 0) && ((ulong)param_1[0x6a] < 0xfffffffffffff001)) {
        FUN_ffffff8008328740();
      }
      param_1[0x6a] = 0;
      return local_4;
    }
    local_4 = -0xc;
  }
  FUN_ffffff80083704c8(puVar4 + 0x13);
  return local_4;
}

