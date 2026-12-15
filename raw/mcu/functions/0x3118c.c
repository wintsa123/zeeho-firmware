// 功能：功能未能确认；可见将 0 写入 iVar4 偏移 4 处的操作。
// rea decompile_all
// name: FUN_0003118c
// address: 0x3118c
// body: available
// range: 0x3118c-0x31191 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0003118c(uint param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar2 = DAT_0003122c;
  if (param_1 < 4) {
    iVar1 = param_1 * 0x11;
    iVar4 = DAT_0003122c + iVar1;
    *(undefined4 *)(DAT_0003122c + iVar1) = 0;
    *(undefined4 *)(iVar4 + 4) = 0;
    *(undefined4 *)(iVar4 + 8) = 0;
    *(undefined4 *)(iVar4 + 0xc) = 0;
    *(undefined1 *)(iVar4 + 0x10) = 0;
    *(undefined1 *)(iVar2 + iVar1) = *param_2;
    *(undefined1 *)(iVar4 + 1) = param_2[1];
    *(undefined1 *)(iVar4 + 2) = param_2[2];
    *(undefined1 *)(iVar4 + 3) = param_2[3];
    *(undefined1 *)(iVar4 + 4) = param_2[4];
    *(undefined1 *)(iVar4 + 5) = param_2[5];
    *(undefined1 *)(iVar4 + 6) = 2;
    *(undefined1 *)(iVar4 + 7) = 2;
    *(undefined1 *)(iVar4 + 8) = param_2[7];
    *(undefined1 *)(iVar4 + 9) = param_2[9];
    *(undefined1 *)(iVar4 + 10) = param_2[10];
    *(undefined1 *)(iVar4 + 0xb) = param_2[0xb];
    *(undefined1 *)(iVar4 + 0xc) = param_2[0xc];
    *(undefined1 *)(iVar4 + 0xd) = 0;
    *(undefined1 *)(iVar4 + 0xe) = 0;
    uVar3 = FUN_00030f78(iVar2 + iVar1 + 4,0xb,0,iVar1 + 4,param_4);
    *(char *)(iVar4 + 0xf) = (char)uVar3;
    *(char *)(iVar4 + 0x10) = (char)((ushort)uVar3 >> 8);
    *(undefined1 *)(DAT_00031230 + param_1) = 1;
    FUN_00031150(param_1);
    return;
  }
  return;
}

