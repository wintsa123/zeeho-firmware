// 功能：功能未能确认；可见对 _DAT_50000000 执行掩码为 0x30 的按位或操作。
// rea decompile_all
// name: FUN_10031db0
// address: 0x10031db0
// body: available
// range: 0x10031db0-0x10031e21 inclusive
// range: 0x1003222c-0x10032311 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10032280 to 0x1002d9fe FUN_1002d9fe (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100322cc to 0x1002d9fe FUN_1002d9fe (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003230e to 0x1002d9fe FUN_1002d9fe (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10031db0(uint param_1)

{
  uint *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  
  puVar1 = DAT_10031e30;
  if (param_1 == DAT_10031e24) {
    _DAT_50000000 = _DAT_50000000 | 0x30;
    _DAT_5000001c = _DAT_5000001c & 0xffffffc0 | 0xc;
    *DAT_10031e30 = param_1;
  }
  else if (param_1 == DAT_10031e28) {
    _DAT_50000000 = _DAT_50000000 & 0xffffffcf;
    _DAT_5000001c = _DAT_5000001c & 0xffffffc0 | 0x18;
    *DAT_10031e30 = param_1;
  }
  else {
    if (param_1 != DAT_10031e2c) {
      return;
    }
    _DAT_50000000 = _DAT_50000000 & 0xffffffcf | 0x10;
    _DAT_5000001c = _DAT_5000001c & 0xffffffc0 | 0x18;
    *DAT_10031e30 = param_1;
  }
  uVar3 = FUN_1002d9f0(0x20);
  piVar2 = DAT_10032318;
  if (DAT_10032314 <= param_1) {
    do {
    } while (-1 < *DAT_10032318);
    _DAT_50000008 = _DAT_50000008 | 0x2000004;
    _DAT_50000000 = _DAT_50000000 | 0x100;
    FUN_10033868(5,0);
    FUN_10033cc8(0);
    piVar2[4] = piVar2[4] & 0xffffffe1U | 4;
    FUN_1002d9fe(uVar3,extraout_r1,2,puVar1);
    return;
  }
  if (param_1 < DAT_1003231c) {
    do {
    } while (-1 < *DAT_10032318);
    _DAT_50000008 = _DAT_50000008 | 0x2000004;
    _DAT_50000000 = _DAT_50000000 & 0xfffffeff;
    FUN_10033868(5,0);
    FUN_10033cc8(1);
    piVar2[4] = piVar2[4] & 0xffffffe1;
    FUN_1002d9fe(uVar3);
    return;
  }
  do {
  } while (-1 < *DAT_10032318);
  _DAT_50000008 = _DAT_50000008 | 0x2000004;
  _DAT_50000000 = _DAT_50000000 | 0x100;
  FUN_10033868(5,0);
  FUN_10033cc8(1);
  piVar2[4] = piVar2[4] & 0xffffffe1U | 2;
  FUN_1002d9fe(uVar3,extraout_r1_00,1,puVar1);
  return;
}

