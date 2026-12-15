// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_0005b328
// address: 0x5b328
// body: available
// range: 0x5b328-0x5b335 inclusive
// range: 0x5b378-0x5b49d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0005b328(undefined4 param_1)

{
  uint uVar1;
  
  switch(param_1) {
  case 0:
    uVar1 = (uint)*(byte *)(DAT_0005b4a0 + 0x10);
    break;
  case 1:
    uVar1 = (uint)*(byte *)(DAT_0005b4a0 + 0x24);
    break;
  case 2:
  case 0x1d:
  case 0x1e:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x2a:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x40:
    uVar1 = 0;
    break;
  case 3:
    uVar1 = (uint)*(byte *)(DAT_0005b4a0 + 0x38);
    break;
  case 4:
    uVar1 = (uint)*(byte *)(DAT_0005b4a0 + 0x4c);
    break;
  case 5:
    uVar1 = (uint)*(byte *)(DAT_0005b4a0 + 0x60);
    break;
  case 6:
    uVar1 = (uint)*(byte *)(DAT_0005b4a0 + 0x74);
    break;
  case 7:
    uVar1 = (uint)*(byte *)(DAT_0005b4a0 + 0xd8);
    break;
  case 8:
    uVar1 = (uint)*(byte *)(DAT_0005b4a0 + 0xc4);
    break;
  case 9:
    uVar1 = (uint)*(byte *)(DAT_0005b4a0 + 0x128);
    break;
  case 10:
    uVar1 = (uint)*(byte *)(DAT_0005b4a0 + 0xb0);
    break;
  case 0xb:
    uVar1 = FUN_0001ce5e(DAT_0005b4a4,9);
    break;
  case 0xc:
    uVar1 = FUN_0001ce5e(DAT_0005b4a8,7);
    break;
  case 0xd:
    uVar1 = FUN_0001ce5e(DAT_0005b4a4,0x1e);
    break;
  case 0xe:
    uVar1 = FUN_0001ce5e(DAT_0005b4ac,0x15);
    break;
  case 0xf:
    uVar1 = FUN_0001ce5e(DAT_0005b4b0,0xb);
    break;
  case 0x10:
    uVar1 = FUN_0001ce5e(DAT_0005b4a4,10);
    break;
  case 0x11:
    uVar1 = (uint)*(byte *)(DAT_0005b4a0 + 0xec);
    break;
  case 0x12:
    uVar1 = (uint)*(byte *)(DAT_0005b4a0 + 0x100);
    break;
  case 0x13:
    uVar1 = (uint)*(byte *)(DAT_0005b4a0 + 0x114);
    break;
  case 0x14:
    uVar1 = FUN_0001ce5e(DAT_0005b4a8,6);
    break;
  case 0x15:
    uVar1 = FUN_0001ce5e(DAT_0005b4a4,0x1f);
    break;
  case 0x16:
    uVar1 = (uint)*(byte *)(DAT_0005b4a0 + 0x13c);
    break;
  case 0x17:
    uVar1 = FUN_0001ce5e(DAT_0005b4a8,0x11);
    break;
  case 0x18:
    uVar1 = FUN_0001ce5e(DAT_0005b4b0,0x17);
    break;
  case 0x19:
    uVar1 = FUN_0001ce5e(DAT_0005b4a8,0xc);
    break;
  case 0x1a:
    uVar1 = FUN_0001ce5e(DAT_0005b4a8,0x10);
    break;
  case 0x1b:
    uVar1 = FUN_0001ce5e(DAT_0005b4ac,0xc);
    break;
  default:
    FUN_00040c88(1,DAT_0005b4c0,DAT_0005b4bc,0x571,DAT_0005b4b8,param_1);
    uVar1 = 0;
    break;
  case 0x1f:
    uVar1 = FUN_0001ce5e(DAT_0005b4b4,0xf);
    break;
  case 0x29:
    uVar1 = (uint)*(byte *)(DAT_0005b4a0 + 0x9c);
    break;
  case 0x2b:
  case 0x2f:
    uVar1 = 1;
  }
  return uVar1;
}

