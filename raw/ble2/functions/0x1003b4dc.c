// 功能：功能未能确认；可见将 0x80 写入 _DAT_40000020 的操作。
// rea decompile_all
// name: FUN_1003b4dc
// address: 0x1003b4dc
// body: available
// range: 0x1003b4dc-0x1003b531 inclusive
// range: 0x10073a1c-0x10073a5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003b524 to 0x10048704 FUN_10048704 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1003b4dc(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint in_r3;
  uint local_18;
  uint local_14 [3];
  
  local_18 = DAT_1003b534[3];
  iVar1 = *DAT_1003b534;
  uVar4 = DAT_1003b538;
  if (iVar1 == 0) {
LAB_1003b528:
    iVar1 = DAT_1003b534[1];
    local_14[0] = in_r3;
    uVar3 = thunk_EXT_FUN_1fffe168();
    FUN_10073300(iVar1 + uVar4,&local_18,local_14);
    *(uint *)(DAT_10073a5c + 8) = local_18;
    _DAT_400000f8 = local_18;
    _DAT_400000fc = 0x270 - (local_14[0] & 0xffff);
    _DAT_40000020 = 0x80;
    FUN_10048588(1);
    thunk_EXT_FUN_1fffe176(uVar3);
    return;
  }
  in_r3 = *(uint *)(iVar1 + 0xc);
  if (((DAT_1003b534[4] & 0xffU) <= (uint)*(byte *)(iVar1 + 0x10)) &&
     ((uVar2 = (uint)*(byte *)(iVar1 + 0x10) - (DAT_1003b534[4] & 0xffU) & 0xff, uVar2 != 0 ||
      (local_18 <= in_r3)))) {
    if (in_r3 < local_18) {
      uVar2 = uVar2 - 1 & 0xff;
    }
    local_18 = in_r3 - local_18;
    if (((uVar2 != 0) || (DAT_1003b53c <= local_18)) || (uVar4 = local_18 * 1000, 1000 < uVar4))
    goto LAB_1003b528;
  }
  FUN_10048704(10);
  return;
}

