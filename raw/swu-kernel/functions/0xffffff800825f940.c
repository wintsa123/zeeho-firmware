// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x50 处的操作。
// rea decompile_all
// name: FUN_ffffff800825f940
// address: 0xffffff800825f940
// body: available
// range: 0xffffff800825f940-0xffffff800825f9db inclusive
// range: 0xffffff800825f9e0-0xffffff800825fb23 inclusive
// range: 0xffffff800825fb28-0xffffff800825fb2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800825f940(long param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long local_18;
  long local_10;
  int local_8;
  undefined4 uStack_4;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 0x3d0) != 0) {
    FUN_ffffff800825f818(param_1);
    FUN_ffffff8008681820(&DAT_ffffff80089f0780);
    plVar5 = *(long **)(param_1 + 0x3d0);
    lVar4 = *plVar5;
    plVar2 = (long *)plVar5[1];
    *(long **)(lVar4 + 8) = plVar2;
    *plVar2 = lVar4;
    *plVar5 = (long)plVar5;
    plVar5[1] = (long)plVar5;
    FUN_ffffff8008681908(&DAT_ffffff80089f0780);
    FUN_ffffff80081d9c90(param_1 + 0x80,&PTR_DAT_ffffff80089f0760);
  }
  FUN_ffffff8008086b80();
  local_10 = 0;
  local_8 = *(int *)(*(long *)(param_1 + 0x40) + 0x10) + -1;
  uStack_4 = 3;
  local_18 = param_1;
  FUN_ffffff8008086d88();
  while (lVar4 = FUN_ffffff800825d5a8(&local_18), lVar4 != 0) {
    FUN_ffffff800825e840(param_1,*(undefined4 *)(lVar4 + 0x2e4));
    FUN_ffffff8008261988(param_1,*(undefined4 *)(lVar4 + 0x2e4));
  }
  if (local_10 != 0) {
    FUN_ffffff80083704c8(local_10 + 0x28);
  }
  local_10 = 0;
  FUN_ffffff800825e840(param_1,0);
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(uint *)(param_1 + 0x3b0) = *(uint *)(param_1 + 0x3b0) & 0xffffffef;
  FUN_ffffff80081da4f0(param_1 + 0x80,&DAT_ffffff80087945e0);
  FUN_ffffff80082504c0(param_1);
  FUN_ffffff8008378f48
            (_DAT_ffffff8008abd100,*(undefined4 *)(param_1 + 0x2b0),(long)*(int *)(param_1 + 8));
  iVar3 = -1;
  while( true ) {
    iVar3 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar3 + 1));
    if (DAT_ffffff80089bda00 <= iVar3) break;
    puVar1 = (undefined8 *)(*(long *)(param_1 + 0x348) + (&DAT_ffffff80089be8c8)[iVar3]);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
  }
  *(undefined8 *)(param_1 + 0x338) = 0;
  FUN_ffffff8008273d80(*(undefined8 *)(param_1 + 800));
  FUN_ffffff8008273d80(*(undefined8 *)(param_1 + 0x3b8));
  lVar4 = *(long *)(param_1 + 0xc0);
  if (lVar4 == 0) {
    lVar4 = *(long *)(param_1 + 0x80);
  }
  FUN_ffffff80081da4f0(_DAT_ffffff8008abd108,lVar4);
  FUN_ffffff8008381b18(param_1 + 0x70,0);
  FUN_ffffff8008370b40(param_1 + 0x70);
  return;
}

