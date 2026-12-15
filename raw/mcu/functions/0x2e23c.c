// 功能：功能未能确认；根据 local_12 分派处理分支。
// rea decompile_all
// name: FUN_0002e23c
// address: 0x2e23c
// body: available
// range: 0x2e23c-0x2e277 inclusive
// range: 0x2e2a0-0x2e35d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0002e23c(byte param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  byte local_11;
  
  local_11 = 0;
  local_12 = 0;
  local_13 = 0;
  local_14 = 0;
  FUN_000581a0(0x7f,&local_11);
  FUN_000581a0(0x81,&local_12);
  switch(local_12) {
  case 6:
    iVar2 = 1;
    break;
  default:
    iVar2 = 0xf;
    break;
  case 0xc:
    iVar2 = 2;
    break;
  case 0x14:
    iVar2 = 3;
    break;
  case 0x17:
    iVar2 = 4;
    break;
  case 0x18:
    iVar2 = 8;
    break;
  case 0x1a:
    iVar2 = 9;
    break;
  case 0x20:
    iVar2 = 5;
    break;
  case 0x26:
    iVar2 = 6;
    break;
  case 0x2d:
    iVar2 = 7;
  }
  FUN_000581a0(0x82,&local_13);
  FUN_000581a0(0x84,&local_14);
  iVar1 = DAT_0002e360;
  if (local_11 == 1) {
    *(byte *)(DAT_0002e360 + 1) = *(byte *)(DAT_0002e360 + 1) & 0xc | 1 | (byte)(iVar2 << 4);
    *(undefined1 *)(iVar1 + 2) = local_13;
    *(undefined1 *)(iVar1 + 4) = local_12;
    *(undefined1 *)(iVar1 + 6) = local_14;
    *(byte *)(iVar1 + 3) = *(byte *)(iVar1 + 3) & 0xf0 | param_1 & 0xf;
    if (param_2 == 0) {
      *(byte *)(iVar1 + 7) = *(byte *)(iVar1 + 7) & 0xfc;
    }
    else {
      *(byte *)(DAT_0002e360 + 7) = *(byte *)(DAT_0002e360 + 7) | 3;
    }
  }
  else {
    *(byte *)(DAT_0002e360 + 1) =
         *(byte *)(DAT_0002e360 + 1) & 0xc | local_11 & 3 | (byte)(iVar2 << 4);
    *(undefined1 *)(iVar1 + 2) = local_13;
    *(undefined1 *)(iVar1 + 4) = local_12;
    *(undefined1 *)(iVar1 + 6) = local_14;
    *(byte *)(iVar1 + 3) = *(byte *)(iVar1 + 3) & 0xf0 | param_1 & 0xf;
    *(byte *)(iVar1 + 7) = *(byte *)(iVar1 + 7) | 3;
  }
  return 0;
}

