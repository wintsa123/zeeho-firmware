// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_000568bc
// address: 0x568bc
// body: available
// range: 0x568bc-0x56ac7 inclusive
// range: 0x56b8c-0x56d7f inclusive
// range: 0x56e48-0x56ee3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000568bc(uint param_1,undefined4 param_2)

{
  uint uVar1;
  undefined2 uVar2;
  ushort uVar3;
  undefined1 uStack_11;
  undefined4 local_10;
  undefined2 local_c;
  undefined1 local_9;
  
  if (0x79 < param_1) {
    return 2;
  }
  switch(param_1) {
  case 0:
    uVar3 = *(ushort *)(DAT_00056ac8 + 10);
    uVar2 = *(undefined2 *)(DAT_00056ac8 + 8);
    uVar1 = (uint)*DAT_00056ac8;
    break;
  case 1:
    uVar3 = *(ushort *)(DAT_00056acc + 10);
    uVar2 = *(undefined2 *)(DAT_00056acc + 8);
    uVar1 = (uint)*DAT_00056acc;
    break;
  case 2:
    uVar3 = *(ushort *)(DAT_00056ad0 + 10);
    uVar2 = *(undefined2 *)(DAT_00056ad0 + 8);
    uVar1 = (uint)*DAT_00056ad0;
    break;
  case 3:
    uVar3 = *(ushort *)(DAT_00056ad4 + 10);
    uVar2 = *(undefined2 *)(DAT_00056ad4 + 8);
    uVar1 = (uint)*DAT_00056ad4;
    break;
  case 4:
    uVar3 = *(ushort *)(DAT_00056ad8 + 10);
    uVar2 = *(undefined2 *)(DAT_00056ad8 + 8);
    uVar1 = (uint)*DAT_00056ad8;
    break;
  case 5:
    uVar3 = *(ushort *)(DAT_00056adc + 10);
    uVar2 = *(undefined2 *)(DAT_00056adc + 8);
    uVar1 = (uint)*DAT_00056adc;
    break;
  case 6:
    uVar3 = *(ushort *)(DAT_00056ae0 + 10);
    uVar2 = *(undefined2 *)(DAT_00056ae0 + 8);
    uVar1 = (uint)*DAT_00056ae0;
    break;
  case 7:
    uVar3 = *(ushort *)(DAT_00056ae4 + 10);
    uVar2 = *(undefined2 *)(DAT_00056ae4 + 8);
    uVar1 = (uint)*DAT_00056ae4;
    break;
  case 8:
    uVar3 = *(ushort *)(DAT_00056ae8 + 10);
    uVar2 = *(undefined2 *)(DAT_00056ae8 + 8);
    uVar1 = (uint)*DAT_00056ae8;
    break;
  case 9:
    uVar3 = *(ushort *)(DAT_00056aec + 10);
    uVar2 = *(undefined2 *)(DAT_00056aec + 8);
    uVar1 = (uint)*DAT_00056aec;
    break;
  case 10:
    uVar3 = *(ushort *)(DAT_00056af0 + 10);
    uVar2 = *(undefined2 *)(DAT_00056af0 + 8);
    uVar1 = (uint)*DAT_00056af0;
    break;
  case 0xb:
    uVar3 = *(ushort *)(DAT_00056af4 + 10);
    uVar2 = *(undefined2 *)(DAT_00056af4 + 8);
    uVar1 = (uint)*DAT_00056af4;
    break;
  case 0xc:
    uVar3 = *(ushort *)(DAT_00056af8 + 10);
    uVar2 = *(undefined2 *)(DAT_00056af8 + 8);
    uVar1 = (uint)*DAT_00056af8;
    break;
  case 0xd:
    uVar3 = *(ushort *)(DAT_00056b04 + 10);
    uVar2 = *(undefined2 *)(DAT_00056b04 + 8);
    uVar1 = (uint)*DAT_00056b04;
    break;
  case 0xe:
    uVar3 = *(ushort *)(DAT_00056afc + 10);
    uVar2 = *(undefined2 *)(DAT_00056afc + 8);
    uVar1 = (uint)*DAT_00056afc;
    break;
  case 0xf:
    uVar3 = *(ushort *)(DAT_00056b00 + 10);
    uVar2 = *(undefined2 *)(DAT_00056b00 + 8);
    uVar1 = (uint)*DAT_00056b00;
    break;
  default:
    return 2;
  case 0x21:
    uVar3 = *(ushort *)(DAT_00056b08 + 10);
    uVar2 = *(undefined2 *)(DAT_00056b08 + 8);
    uVar1 = (uint)*DAT_00056b08;
    break;
  case 0x22:
    uVar3 = *(ushort *)(DAT_00056b0c + 10);
    uVar2 = *(undefined2 *)(DAT_00056b0c + 8);
    uVar1 = (uint)*DAT_00056b0c;
    break;
  case 0x23:
    uVar3 = *(ushort *)(DAT_00056b10 + 10);
    uVar2 = *(undefined2 *)(DAT_00056b10 + 8);
    uVar1 = (uint)*DAT_00056b10;
    break;
  case 0x24:
    uVar3 = *(ushort *)(DAT_00056b14 + 10);
    uVar2 = *(undefined2 *)(DAT_00056b14 + 8);
    uVar1 = (uint)*DAT_00056b14;
    break;
  case 0x25:
    uVar3 = *(ushort *)(DAT_00056b18 + 10);
    uVar2 = *(undefined2 *)(DAT_00056b18 + 8);
    uVar1 = (uint)*DAT_00056b18;
    break;
  case 0x26:
    uVar3 = *(ushort *)(DAT_00056b1c + 10);
    uVar2 = *(undefined2 *)(DAT_00056b1c + 8);
    uVar1 = (uint)*DAT_00056b1c;
    break;
  case 0x27:
    uVar3 = *(ushort *)(DAT_00056b20 + 10);
    uVar2 = *(undefined2 *)(DAT_00056b20 + 8);
    uVar1 = (uint)*DAT_00056b20;
    break;
  case 0x28:
    uVar3 = *(ushort *)(DAT_00056b24 + 10);
    uVar2 = *(undefined2 *)(DAT_00056b24 + 8);
    uVar1 = (uint)*DAT_00056b24;
    break;
  case 0x29:
    uVar3 = *(ushort *)(DAT_00056b28 + 10);
    uVar2 = *(undefined2 *)(DAT_00056b28 + 8);
    uVar1 = (uint)*DAT_00056b28;
    break;
  case 0x2a:
    uVar3 = *(ushort *)(DAT_00056b2c + 10);
    uVar2 = *(undefined2 *)(DAT_00056b2c + 8);
    uVar1 = (uint)*DAT_00056b2c;
    break;
  case 0x2b:
    uVar3 = *(ushort *)(DAT_00056b30 + 10);
    uVar2 = *(undefined2 *)(DAT_00056b30 + 8);
    uVar1 = (uint)*DAT_00056b30;
    break;
  case 0x2c:
    uVar3 = *(ushort *)(DAT_00056b34 + 10);
    uVar2 = *(undefined2 *)(DAT_00056b34 + 8);
    uVar1 = (uint)*DAT_00056b34;
    break;
  case 0x2d:
    uVar3 = *(ushort *)(DAT_00056b38 + 10);
    uVar2 = *(undefined2 *)(DAT_00056b38 + 8);
    uVar1 = (uint)*DAT_00056b38;
    break;
  case 0x2e:
    uVar3 = *(ushort *)(DAT_00056b3c + 10);
    uVar2 = *(undefined2 *)(DAT_00056b3c + 8);
    uVar1 = (uint)*DAT_00056b3c;
    break;
  case 0x2f:
    uVar3 = *(ushort *)(DAT_00056b40 + 10);
    uVar2 = *(undefined2 *)(DAT_00056b40 + 8);
    uVar1 = (uint)*DAT_00056b40;
    break;
  case 0x30:
    uVar3 = *(ushort *)(DAT_00056b44 + 10);
    uVar2 = *(undefined2 *)(DAT_00056b44 + 8);
    uVar1 = (uint)*DAT_00056b44;
    break;
  case 0x31:
    uVar3 = *(ushort *)(DAT_00056b48 + 10);
    uVar2 = *(undefined2 *)(DAT_00056b48 + 8);
    uVar1 = (uint)*DAT_00056b48;
    break;
  case 0x32:
    uVar3 = *(ushort *)(DAT_00056b4c + 10);
    uVar2 = *(undefined2 *)(DAT_00056b4c + 8);
    uVar1 = (uint)*DAT_00056b4c;
    break;
  case 0x33:
    uVar3 = *(ushort *)(DAT_00056b50 + 10);
    uVar2 = *(undefined2 *)(DAT_00056b50 + 8);
    uVar1 = (uint)*DAT_00056b50;
    break;
  case 0x35:
    uVar3 = *(ushort *)(DAT_00056b54 + 10);
    uVar2 = *(undefined2 *)(DAT_00056b54 + 8);
    uVar1 = (uint)*DAT_00056b54;
    break;
  case 0x36:
    uVar3 = *(ushort *)(DAT_00056b58 + 10);
    uVar2 = *(undefined2 *)(DAT_00056b58 + 8);
    uVar1 = (uint)*DAT_00056b58;
    break;
  case 0x37:
    uVar3 = *(ushort *)(DAT_00056b5c + 10);
    uVar2 = *(undefined2 *)(DAT_00056b5c + 8);
    uVar1 = (uint)*DAT_00056b5c;
    break;
  case 0x38:
    uVar3 = *(ushort *)(DAT_00056b60 + 10);
    uVar2 = *(undefined2 *)(DAT_00056b60 + 8);
    uVar1 = (uint)*DAT_00056b60;
    break;
  case 0x39:
    uVar3 = *(ushort *)(DAT_00056b64 + 10);
    uVar2 = *(undefined2 *)(DAT_00056b64 + 8);
    uVar1 = (uint)*DAT_00056b64;
    break;
  case 0x3a:
    uVar3 = *(ushort *)(DAT_00056b68 + 10);
    uVar2 = *(undefined2 *)(DAT_00056b68 + 8);
    uVar1 = (uint)*DAT_00056b68;
    break;
  case 0x3b:
    uVar3 = *(ushort *)(DAT_00056b6c + 10);
    uVar2 = *(undefined2 *)(DAT_00056b6c + 8);
    uVar1 = (uint)*DAT_00056b6c;
    break;
  case 0x3c:
    uVar3 = *(ushort *)(DAT_00056b70 + 10);
    uVar2 = *(undefined2 *)(DAT_00056b70 + 8);
    uVar1 = (uint)*DAT_00056b70;
    break;
  case 0x3d:
    uVar3 = *(ushort *)(DAT_00056b74 + 10);
    uVar2 = *(undefined2 *)(DAT_00056b74 + 8);
    uVar1 = (uint)*DAT_00056b74;
    break;
  case 0x3e:
    uVar3 = *(ushort *)(DAT_00056b78 + 10);
    uVar2 = *(undefined2 *)(DAT_00056b78 + 8);
    uVar1 = (uint)*DAT_00056b78;
    break;
  case 0x3f:
    uVar3 = *(ushort *)(DAT_00056b7c + 10);
    uVar2 = *(undefined2 *)(DAT_00056b7c + 8);
    uVar1 = (uint)*DAT_00056b7c;
    break;
  case 0x40:
    uVar3 = *(ushort *)(DAT_00056b80 + 10);
    uVar2 = *(undefined2 *)(DAT_00056b80 + 8);
    uVar1 = (uint)*DAT_00056b80;
    break;
  case 0x41:
    uVar3 = *(ushort *)(DAT_00056b84 + 10);
    uVar2 = *(undefined2 *)(DAT_00056b84 + 8);
    uVar1 = (uint)*DAT_00056b84;
    break;
  case 0x42:
    uVar3 = *(ushort *)(DAT_00056b88 + 10);
    uVar2 = *(undefined2 *)(DAT_00056b88 + 8);
    uVar1 = (uint)*DAT_00056b88;
    break;
  case 0x43:
    uVar3 = *(ushort *)(DAT_00056d80 + 10);
    uVar2 = *(undefined2 *)(DAT_00056d80 + 8);
    uVar1 = (uint)*DAT_00056d80;
    break;
  case 0x44:
    uVar3 = *(ushort *)(DAT_00056d84 + 10);
    uVar2 = *(undefined2 *)(DAT_00056d84 + 8);
    uVar1 = (uint)*DAT_00056d84;
    break;
  case 0x45:
    uVar3 = *(ushort *)(DAT_00056d88 + 10);
    uVar2 = *(undefined2 *)(DAT_00056d88 + 8);
    uVar1 = (uint)*DAT_00056d88;
    break;
  case 0x46:
    uVar3 = *(ushort *)(DAT_00056d8c + 10);
    uVar2 = *(undefined2 *)(DAT_00056d8c + 8);
    uVar1 = (uint)*DAT_00056d8c;
    break;
  case 0x47:
    uVar3 = *(ushort *)(DAT_00056d90 + 10);
    uVar2 = *(undefined2 *)(DAT_00056d90 + 8);
    uVar1 = (uint)*DAT_00056d90;
    break;
  case 0x48:
    uVar3 = *(ushort *)(DAT_00056d94 + 10);
    uVar2 = *(undefined2 *)(DAT_00056d94 + 8);
    uVar1 = (uint)*DAT_00056d94;
    break;
  case 0x49:
    uVar3 = *(ushort *)(DAT_00056d98 + 10);
    uVar2 = *(undefined2 *)(DAT_00056d98 + 8);
    uVar1 = (uint)*DAT_00056d98;
    break;
  case 0x4a:
    uVar3 = *(ushort *)(DAT_00056d9c + 10);
    uVar2 = *(undefined2 *)(DAT_00056d9c + 8);
    uVar1 = (uint)*DAT_00056d9c;
    break;
  case 0x4b:
    uVar3 = *(ushort *)(DAT_00056da0 + 10);
    uVar2 = *(undefined2 *)(DAT_00056da0 + 8);
    uVar1 = (uint)*DAT_00056da0;
    break;
  case 0x4c:
    uVar3 = *(ushort *)(DAT_00056da4 + 10);
    uVar2 = *(undefined2 *)(DAT_00056da4 + 8);
    uVar1 = (uint)*DAT_00056da4;
    break;
  case 0x4d:
    uVar3 = *(ushort *)(DAT_00056da8 + 10);
    uVar2 = *(undefined2 *)(DAT_00056da8 + 8);
    uVar1 = (uint)*DAT_00056da8;
    break;
  case 0x4e:
    uVar3 = *(ushort *)(DAT_00056dac + 10);
    uVar2 = *(undefined2 *)(DAT_00056dac + 8);
    uVar1 = (uint)*DAT_00056dac;
    break;
  case 0x4f:
    uVar3 = *(ushort *)(DAT_00056db0 + 10);
    uVar2 = *(undefined2 *)(DAT_00056db0 + 8);
    uVar1 = (uint)*DAT_00056db0;
    break;
  case 0x50:
    uVar3 = *(ushort *)(DAT_00056db4 + 10);
    uVar2 = *(undefined2 *)(DAT_00056db4 + 8);
    uVar1 = (uint)*DAT_00056db4;
    break;
  case 0x51:
    uVar3 = *(ushort *)(DAT_00056db8 + 10);
    uVar2 = *(undefined2 *)(DAT_00056db8 + 8);
    uVar1 = (uint)*DAT_00056db8;
    break;
  case 0x52:
    uVar3 = *(ushort *)(DAT_00056dbc + 10);
    uVar2 = *(undefined2 *)(DAT_00056dbc + 8);
    uVar1 = (uint)*DAT_00056dbc;
    break;
  case 0x53:
    uVar3 = *(ushort *)(DAT_00056dc0 + 10);
    uVar2 = *(undefined2 *)(DAT_00056dc0 + 8);
    uVar1 = (uint)*DAT_00056dc0;
    break;
  case 0x54:
    uVar3 = *(ushort *)(DAT_00056dc4 + 10);
    uVar2 = *(undefined2 *)(DAT_00056dc4 + 8);
    uVar1 = (uint)*DAT_00056dc4;
    break;
  case 0x55:
    uVar3 = *(ushort *)(DAT_00056dc8 + 10);
    uVar2 = *(undefined2 *)(DAT_00056dc8 + 8);
    uVar1 = (uint)*DAT_00056dc8;
    break;
  case 0x56:
    uVar3 = *(ushort *)(DAT_00056dcc + 10);
    uVar2 = *(undefined2 *)(DAT_00056dcc + 8);
    uVar1 = (uint)*DAT_00056dcc;
    break;
  case 0x57:
    uVar3 = *(ushort *)(DAT_00056dd0 + 10);
    uVar2 = *(undefined2 *)(DAT_00056dd0 + 8);
    uVar1 = (uint)*DAT_00056dd0;
    break;
  case 0x58:
    uVar3 = *(ushort *)(DAT_00056dd4 + 10);
    uVar2 = *(undefined2 *)(DAT_00056dd4 + 8);
    uVar1 = (uint)*DAT_00056dd4;
    break;
  case 0x59:
    uVar3 = *(ushort *)(DAT_00056dd8 + 10);
    uVar2 = *(undefined2 *)(DAT_00056dd8 + 8);
    uVar1 = (uint)*DAT_00056dd8;
    break;
  case 0x5a:
    uVar3 = *(ushort *)(DAT_00056ddc + 10);
    uVar2 = *(undefined2 *)(DAT_00056ddc + 8);
    uVar1 = (uint)*DAT_00056ddc;
    break;
  case 0x5b:
    uVar3 = *(ushort *)(DAT_00056de0 + 10);
    uVar2 = *(undefined2 *)(DAT_00056de0 + 8);
    uVar1 = (uint)*DAT_00056de0;
    break;
  case 0x5c:
    uVar3 = *(ushort *)(DAT_00056de4 + 10);
    uVar2 = *(undefined2 *)(DAT_00056de4 + 8);
    uVar1 = (uint)*DAT_00056de4;
    break;
  case 0x5d:
    uVar3 = *(ushort *)(DAT_00056de8 + 10);
    uVar2 = *(undefined2 *)(DAT_00056de8 + 8);
    uVar1 = (uint)*DAT_00056de8;
    break;
  case 0x5e:
    uVar3 = *(ushort *)(DAT_00056dec + 10);
    uVar2 = *(undefined2 *)(DAT_00056dec + 8);
    uVar1 = (uint)*DAT_00056dec;
    break;
  case 0x5f:
    uVar3 = *(ushort *)(DAT_00056df0 + 10);
    uVar2 = *(undefined2 *)(DAT_00056df0 + 8);
    uVar1 = (uint)*DAT_00056df0;
    break;
  case 0x60:
    uVar3 = *(ushort *)(DAT_00056df4 + 10);
    uVar2 = *(undefined2 *)(DAT_00056df4 + 8);
    uVar1 = (uint)*DAT_00056df4;
    break;
  case 0x61:
    uVar3 = *(ushort *)(DAT_00056df8 + 10);
    uVar2 = *(undefined2 *)(DAT_00056df8 + 8);
    uVar1 = (uint)*DAT_00056df8;
    break;
  case 0x62:
    uVar3 = *(ushort *)(DAT_00056dfc + 10);
    uVar2 = *(undefined2 *)(DAT_00056dfc + 8);
    uVar1 = (uint)*DAT_00056dfc;
    break;
  case 99:
    uVar3 = *(ushort *)(DAT_00056e00 + 10);
    uVar2 = *(undefined2 *)(DAT_00056e00 + 8);
    uVar1 = (uint)*DAT_00056e00;
    break;
  case 100:
    uVar3 = *(ushort *)(DAT_00056e04 + 10);
    uVar2 = *(undefined2 *)(DAT_00056e04 + 8);
    uVar1 = (uint)*DAT_00056e04;
    break;
  case 0x65:
    uVar3 = *(ushort *)(DAT_00056e08 + 10);
    uVar2 = *(undefined2 *)(DAT_00056e08 + 8);
    uVar1 = (uint)*DAT_00056e08;
    break;
  case 0x66:
    uVar3 = *(ushort *)(DAT_00056e0c + 10);
    uVar2 = *(undefined2 *)(DAT_00056e0c + 8);
    uVar1 = (uint)*DAT_00056e0c;
    break;
  case 0x67:
    uVar3 = *(ushort *)(DAT_00056e10 + 10);
    uVar2 = *(undefined2 *)(DAT_00056e10 + 8);
    uVar1 = (uint)*DAT_00056e10;
    break;
  case 0x68:
    uVar3 = *(ushort *)(DAT_00056e14 + 10);
    uVar2 = *(undefined2 *)(DAT_00056e14 + 8);
    uVar1 = (uint)*DAT_00056e14;
    break;
  case 0x69:
    uVar3 = *(ushort *)(DAT_00056e18 + 10);
    uVar2 = *(undefined2 *)(DAT_00056e18 + 8);
    uVar1 = (uint)*DAT_00056e18;
    break;
  case 0x6a:
    uVar3 = *(ushort *)(DAT_00056e1c + 10);
    uVar2 = *(undefined2 *)(DAT_00056e1c + 8);
    uVar1 = (uint)*DAT_00056e1c;
    break;
  case 0x6b:
    uVar3 = *(ushort *)(DAT_00056e20 + 10);
    uVar2 = *(undefined2 *)(DAT_00056e20 + 8);
    uVar1 = (uint)*DAT_00056e20;
    break;
  case 0x6c:
    uVar3 = *(ushort *)(DAT_00056e24 + 10);
    uVar2 = *(undefined2 *)(DAT_00056e24 + 8);
    uVar1 = (uint)*DAT_00056e24;
    break;
  case 0x6d:
    uVar3 = *(ushort *)(DAT_00056e28 + 10);
    uVar2 = *(undefined2 *)(DAT_00056e28 + 8);
    uVar1 = (uint)*DAT_00056e28;
    break;
  case 0x6e:
    uVar3 = *(ushort *)(DAT_00056e2c + 10);
    uVar2 = *(undefined2 *)(DAT_00056e2c + 8);
    uVar1 = (uint)*DAT_00056e2c;
    break;
  case 0x6f:
    uVar3 = *(ushort *)(DAT_00056e30 + 10);
    uVar2 = *(undefined2 *)(DAT_00056e30 + 8);
    uVar1 = (uint)*DAT_00056e30;
    break;
  case 0x70:
    uVar3 = *(ushort *)(DAT_00056e34 + 10);
    uVar2 = *(undefined2 *)(DAT_00056e34 + 8);
    uVar1 = (uint)*DAT_00056e34;
    break;
  case 0x71:
    uVar3 = *(ushort *)(DAT_00056e38 + 10);
    uVar2 = *(undefined2 *)(DAT_00056e38 + 8);
    uVar1 = (uint)*DAT_00056e38;
    break;
  case 0x72:
    uVar3 = *(ushort *)(DAT_00056e3c + 10);
    uVar2 = *(undefined2 *)(DAT_00056e3c + 8);
    uVar1 = (uint)*DAT_00056e3c;
    break;
  case 0x73:
    uVar3 = *(ushort *)(DAT_00056e40 + 10);
    uVar2 = *(undefined2 *)(DAT_00056e40 + 8);
    uVar1 = (uint)*DAT_00056e40;
    break;
  case 0x74:
    uVar3 = *(ushort *)(DAT_00056e44 + 10);
    uVar2 = *(undefined2 *)(DAT_00056e44 + 8);
    uVar1 = (uint)*DAT_00056e44;
    break;
  case 0x75:
    uVar3 = *(ushort *)(DAT_000570cc + 10);
    uVar2 = *(undefined2 *)(DAT_000570cc + 8);
    uVar1 = (uint)*DAT_000570cc;
    break;
  case 0x76:
    uVar3 = *(ushort *)(DAT_000570d0 + 10);
    uVar2 = *(undefined2 *)(DAT_000570d0 + 8);
    uVar1 = (uint)*DAT_000570d0;
    break;
  case 0x77:
    uVar3 = *(ushort *)(DAT_000570d4 + 10);
    uVar2 = *(undefined2 *)(DAT_000570d4 + 8);
    uVar1 = (uint)*DAT_000570d4;
    break;
  case 0x78:
    uVar3 = *(ushort *)(DAT_000570d8 + 10);
    uVar2 = *(undefined2 *)(DAT_000570d8 + 8);
    uVar1 = (uint)*DAT_000570d8;
    break;
  case 0x79:
    uVar3 = *(ushort *)(DAT_000570dc + 10);
    uVar2 = *(undefined2 *)(DAT_000570dc + 8);
    uVar1 = (uint)*DAT_000570dc;
  }
  if (uVar3 < 9) {
    local_9 = (undefined1)param_2;
    FUN_0005675c(&local_9,*(undefined4 *)(DAT_000570e0 + uVar1 * 4),uVar2,uVar3,0,&uStack_11);
  }
  else if (uVar3 < 0x11) {
    local_c = (undefined2)param_2;
    FUN_0005675c(&local_c,*(undefined4 *)(DAT_000570e0 + uVar1 * 4),uVar2,uVar3,0,&uStack_11);
  }
  else if (uVar3 < 0x21) {
    local_10 = param_2;
    FUN_0005675c(&local_10,*(undefined4 *)(DAT_000570e0 + uVar1 * 4),uVar2,uVar3,0,&uStack_11);
  }
  return 0;
}

