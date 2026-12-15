// 功能：功能未能确认；可见将 0 写入 iVar3 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_0002f8f8
// address: 0x2f8f8
// body: available
// range: 0x2f8f8-0x2f95b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0002f8f8(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = DAT_0002f95c;
  if (1 < param_1) {
    FUN_00040c88(1,PTR_s_NO_TAG_0002f968,PTR_s____Application_src_middleware_mi_0002f964,0xcb,
                 PTR_s_Auth__Invalid_controller_type__d_0002f96c,param_1);
  }
  else {
    iVar3 = DAT_0002f95c + param_1 * 0x14;
    *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(DAT_0002f95c + 0xc);
    *(undefined1 *)(iVar3 + 0x20) = 0;
    *(undefined1 *)(iVar3 + 0x21) = 0;
    iVar2 = param_1 * 0x14 + 0x11;
    *(undefined4 *)(iVar1 + iVar2) = 0;
    *(undefined4 *)(iVar1 + iVar2 + 4) = 0;
    *(undefined1 *)(iVar3 + 0x10) = 1;
    FUN_00040c88(3,PTR_s_NO_TAG_0002f968,PTR_s____Application_src_middleware_mi_0002f964,0xd9,
                 PTR_s_Auth__Controller__d_auth_started_0002f960,param_1);
  }
  return 1 >= param_1;
}

