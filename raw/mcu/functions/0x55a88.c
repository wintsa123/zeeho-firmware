// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_00055a88
// address: 0x55a88
// body: available
// range: 0x55a88-0x55abf inclusive
// range: 0x55bc4-0x55ced inclusive
// range: 0x55cf8-0x55fa1 inclusive
// range: 0x55fa8-0x56295 inclusive
// range: 0x5629c-0x56449 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00055a88(uint param_1,byte *param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  
  local_24 = *DAT_00055cf0;
  uStack_20 = DAT_00055cf0[1];
  uStack_1c = DAT_00055cf0[2];
  uStack_18 = DAT_00055cf0[3];
  local_14 = DAT_00055cf0[4];
  if (param_1 < 0x7a) {
    *param_3 = 1;
    uVar2 = 2;
  }
  else {
    *param_3 = 1;
    switch(param_1) {
    case 0x9d:
      *param_2 = **(byte **)(DAT_00055cf4 + 0x34) & 0xf;
      uVar2 = 0;
      break;
    case 0x9e:
      *param_2 = (byte)((**(byte **)(DAT_00055cf4 + 0x34) & 0x7f) >> 4);
      uVar2 = 0;
      break;
    case 0x9f:
      *param_2 = **(byte **)(DAT_00055cf4 + 0x34) >> 7;
      uVar2 = 0;
      break;
    case 0xa0:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00055cf4 + 0x34) + 2) & 3) >> 1);
      uVar2 = 0;
      break;
    case 0xa1:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00055cf4 + 0x34) + 2) & 7) >> 2);
      uVar2 = 0;
      break;
    case 0xa2:
      FUN_000550a8(param_2,*(undefined4 *)(DAT_00055cf4 + 0x34));
      uVar2 = 0;
      break;
    case 0xa3:
      FUN_000550d8(param_2,*(undefined4 *)(DAT_00055cf4 + 0x34));
      uVar2 = 0;
      break;
    case 0xa4:
      *param_2 = *(byte *)(*(int *)(DAT_00055cf4 + 0x34) + 4) & 1;
      uVar2 = 0;
      break;
    case 0xa5:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00055cf4 + 0x34) + 4) & 3) >> 1);
      uVar2 = 0;
      break;
    case 0xa6:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00055cf4 + 0x34) + 4) & 7) >> 2);
      uVar2 = 0;
      break;
    case 0xa7:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00055cf4 + 0x34) + 4) & 0xf) >> 3);
      uVar2 = 0;
      break;
    case 0xa8:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00055cf4 + 0x34) + 4) & 0x1f) >> 4);
      uVar2 = 0;
      break;
    case 0xa9:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00055cf4 + 0x34) + 4) & 0x7f) >> 6);
      uVar2 = 0;
      break;
    case 0xaa:
      *param_2 = *(byte *)(*(int *)(DAT_00055cf4 + 0x34) + 4) >> 7;
      uVar2 = 0;
      break;
    default:
      uVar2 = 2;
      break;
    case 0xac:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00055cf4 + 0x34) + 5) & 0xf) >> 3);
      uVar2 = 0;
      break;
    case 0xad:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00055cf4 + 0x34) + 5) & 0x1f) >> 4);
      uVar2 = 0;
      break;
    case 0xae:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00055cf4 + 0x34) + 5) & 0x3f) >> 5);
      uVar2 = 0;
      break;
    case 0xaf:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00055cf4 + 0x34) + 5) & 0x7f) >> 6);
      uVar2 = 0;
      break;
    case 0xb0:
      *param_2 = *(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 5) >> 7;
      uVar2 = 0;
      break;
    case 0xb1:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 6) & 7) >> 1);
      uVar2 = 0;
      break;
    case 0xb2:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 6) & 0x3f) >> 4);
      uVar2 = 0;
      break;
    case 0xb3:
      *param_2 = *(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 6) >> 6;
      uVar2 = 0;
      break;
    case 0xb4:
      FUN_000550e8(param_2,*(undefined4 *)(DAT_00055fa4 + 0x34));
      uVar2 = 0;
      break;
    case 0xb5:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 8) & 7) >> 1);
      uVar2 = 0;
      break;
    case 0xb6:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 8) & 0xf) >> 3);
      uVar2 = 0;
      break;
    case 0xb7:
      *param_2 = *(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 8) >> 6;
      uVar2 = 0;
      break;
    case 0xb8:
      FUN_000550f8(param_2,*(undefined4 *)(DAT_00055fa4 + 0x34));
      uVar2 = 0;
      break;
    case 0xba:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 10) & 0xf) >> 2);
      uVar2 = 0;
      break;
    case 0xbb:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 10) & 0x3f) >> 4);
      uVar2 = 0;
      break;
    case 0xbc:
      *param_2 = *(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 10) >> 6;
      uVar2 = 0;
      break;
    case 0xbd:
      *param_2 = *(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 0xb) & 3;
      uVar2 = 0;
      break;
    case 0xbe:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 0xb) & 0xf) >> 2);
      uVar2 = 0;
      break;
    case 0xbf:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 0xb) & 0x1f) >> 4);
      uVar2 = 0;
      break;
    case 0xc0:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 0xb) & 0x3f) >> 5);
      uVar2 = 0;
      break;
    case 0xc1:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 0xb) & 0x7f) >> 6);
      uVar2 = 0;
      break;
    case 0xc2:
      *param_2 = *(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 0xb) >> 7;
      uVar2 = 0;
      break;
    case 0xc3:
      *param_2 = *(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 0xc);
      uVar2 = 0;
      break;
    case 0xc4:
      *param_2 = *(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 0xd);
      uVar2 = 0;
      break;
    case 0xc5:
      *param_2 = *(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 0xe);
      uVar2 = 0;
      break;
    case 0xc6:
      FUN_00055108(param_2,*(undefined4 *)(DAT_00055fa4 + 0x34));
      uVar2 = 0;
      break;
    case 199:
      FUN_00055114(param_2,*(undefined4 *)(DAT_00055fa4 + 0x34));
      uVar2 = 0;
      break;
    case 200:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 0x13) & 0xf) >> 2);
      uVar2 = 0;
      break;
    case 0xc9:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 0x13) & 0x1f) >> 4);
      uVar2 = 0;
      break;
    case 0xca:
      *param_2 = *(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 0x13) >> 5;
      uVar2 = 0;
      break;
    case 0xcb:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 0x14) & 7) >> 2);
      uVar2 = 0;
      break;
    case 0xcc:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 0x14) & 0xf) >> 3);
      uVar2 = 0;
      break;
    case 0xce:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 0x14) & 0x1f) >> 4);
      uVar2 = 0;
      break;
    case 0xcf:
      *param_2 = *(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 0x14) >> 5;
      uVar2 = 0;
      break;
    case 0xd0:
      *param_2 = *(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 0x15);
      uVar2 = 0;
      break;
    case 0xd1:
      FUN_00055120(param_2,*(undefined4 *)(DAT_00055fa4 + 0x34));
      uVar2 = 0;
      break;
    case 0xd2:
      FUN_0005512e(param_2,*(undefined4 *)(DAT_00055fa4 + 0x34));
      uVar2 = 0;
      break;
    case 0xd3:
      *param_2 = *(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 0x19) >> 6;
      uVar2 = 0;
      break;
    case 0xd4:
      FUN_0005513e(param_2,*(undefined4 *)(DAT_00055fa4 + 0x34));
      uVar2 = 0;
      break;
    case 0xd5:
      FUN_0005514e(param_2,*(undefined4 *)(DAT_00055fa4 + 0x34));
      uVar2 = 0;
      break;
    case 0xd6:
      FUN_0005515c(param_2,*(undefined4 *)(DAT_00055fa4 + 0x34));
      uVar2 = 0;
      break;
    case 0xd7:
      FUN_0005516c(param_2,*(undefined4 *)(DAT_00055fa4 + 0x34));
      uVar2 = 0;
      break;
    case 0xd8:
      FUN_0005517a(param_2,*(undefined4 *)(DAT_00055fa4 + 0x34));
      uVar2 = 0;
      break;
    case 0xd9:
      FUN_0005518c(param_2,*(undefined4 *)(DAT_00055fa4 + 0x34));
      uVar2 = 0;
      break;
    case 0xda:
      FUN_0005519e(param_2,*(undefined4 *)(DAT_00055fa4 + 0x34));
      uVar2 = 0;
      break;
    case 0xdb:
      *param_2 = *(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 0x24) >> 7;
      uVar2 = 0;
      break;
    case 0xdc:
      FUN_000551b2(param_2,*(undefined4 *)(DAT_00055fa4 + 0x34));
      uVar2 = 0;
      break;
    case 0xdd:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 0x26) & 0xf) >> 3);
      uVar2 = 0;
      break;
    case 0xde:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00055fa4 + 0x34) + 0x26) & 0x1f) >> 4);
      uVar2 = 0;
      break;
    case 0xdf:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x26) & 0x3f) >> 5);
      uVar2 = 0;
      break;
    case 0xe0:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x26) & 0x7f) >> 6);
      uVar2 = 0;
      break;
    case 0xe1:
      *param_2 = *(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x26) >> 7;
      uVar2 = 0;
      break;
    case 0xe2:
      FUN_000551c6(param_2,*(undefined4 *)(DAT_00056298 + 0x34));
      uVar2 = 0;
      break;
    case 0xe3:
      *param_2 = *(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x28);
      uVar2 = 0;
      break;
    case 0xe4:
      *param_2 = *(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x29) & 3;
      uVar2 = 0;
      break;
    case 0xe5:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x29) & 0xf) >> 2);
      uVar2 = 0;
      break;
    case 0xe6:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x29) & 0x1f) >> 4);
      uVar2 = 0;
      break;
    case 0xe7:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x29) & 0x3f) >> 5);
      uVar2 = 0;
      break;
    case 0xe8:
      *param_2 = *(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x2a);
      uVar2 = 0;
      break;
    case 0xe9:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x2b) & 0x1f) >> 1);
      uVar2 = 0;
      break;
    case 0xea:
      *param_2 = *(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x2b) >> 5;
      uVar2 = 0;
      break;
    case 0xeb:
      *param_2 = *(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x2c);
      uVar2 = 0;
      break;
    case 0xec:
      *param_2 = *(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x2d) & 0xf;
      uVar2 = 0;
      break;
    case 0xed:
      *param_2 = *(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x2d) >> 4;
      uVar2 = 0;
      break;
    case 0xee:
      *param_2 = *(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x2e) & 7;
      uVar2 = 0;
      break;
    case 0xef:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x2e) & 0x3f) >> 3);
      uVar2 = 0;
      break;
    case 0xf0:
      *param_2 = *(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x2e) >> 6;
      uVar2 = 0;
      break;
    case 0xf1:
      *param_2 = *(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x30) & 0x7f;
      uVar2 = 0;
      break;
    case 0xf2:
      FUN_000551da(param_2,*(undefined4 *)(DAT_00056298 + 0x34));
      uVar2 = 0;
      break;
    case 0xf3:
      *param_2 = *(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x32) & 0x7f;
      uVar2 = 0;
      break;
    case 0xf4:
      FUN_000551ec(param_2,*(undefined4 *)(DAT_00056298 + 0x34));
      uVar2 = 0;
      break;
    case 0xf5:
      *param_2 = *(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x33) & 7;
      uVar2 = 0;
      break;
    case 0xf6:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x33) & 0x3f) >> 3);
      uVar2 = 0;
      break;
    case 0xf7:
      *param_2 = *(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x33) >> 6;
      uVar2 = 0;
      break;
    case 0xf8:
      *param_2 = *(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x34) & 3;
      uVar2 = 0;
      break;
    case 0xf9:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x34) & 0xf) >> 2);
      uVar2 = 0;
      break;
    case 0xfa:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x34) & 0x3f) >> 4);
      uVar2 = 0;
      break;
    case 0xfb:
      *param_2 = *(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x34) >> 6;
      uVar2 = 0;
      break;
    case 0xfc:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x35) & 0x3f) >> 3);
      uVar2 = 0;
      break;
    case 0xfd:
      *param_2 = *(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x35) >> 6;
      uVar2 = 0;
      break;
    case 0xfe:
      *param_2 = *(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x3b) & 7;
      uVar2 = 0;
      break;
    case 0xff:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x3b) & 0xf) >> 3);
      uVar2 = 0;
      break;
    case 0x100:
      *param_2 = *(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x3c) & 1;
      uVar2 = 0;
      break;
    case 0x101:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x3c) & 3) >> 1);
      uVar2 = 0;
      break;
    case 0x102:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x3c) & 7) >> 2);
      uVar2 = 0;
      break;
    case 0x103:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x3c) & 0xf) >> 3);
      uVar2 = 0;
      break;
    case 0x104:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x3c) & 0x1f) >> 4);
      uVar2 = 0;
      break;
    case 0x105:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x3c) & 0x3f) >> 5);
      uVar2 = 0;
      break;
    case 0x106:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x3c) & 0x7f) >> 6);
      uVar2 = 0;
      break;
    case 0x107:
      *param_2 = *(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x3c) >> 7;
      uVar2 = 0;
      break;
    case 0x108:
      *param_2 = *(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x3d) & 1;
      uVar2 = 0;
      break;
    case 0x109:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_00056298 + 0x34) + 0x3d) & 3) >> 1);
      uVar2 = 0;
      break;
    case 0x10a:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_0005644c + 0x34) + 0x3d) & 7) >> 2);
      uVar2 = 0;
      break;
    case 0x10b:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_0005644c + 0x34) + 0x3d) & 0xf) >> 3);
      uVar2 = 0;
      break;
    case 0x10c:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_0005644c + 0x34) + 0x3d) & 0x1f) >> 4);
      uVar2 = 0;
      break;
    case 0x10d:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_0005644c + 0x34) + 0x3d) & 0x3f) >> 5);
      uVar2 = 0;
      break;
    case 0x10e:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_0005644c + 0x34) + 0x3d) & 0x7f) >> 6);
      uVar2 = 0;
      break;
    case 0x10f:
      *param_2 = *(byte *)(*(int *)(DAT_0005644c + 0x34) + 0x3d) >> 7;
      uVar2 = 0;
      break;
    case 0x110:
      *param_2 = *(byte *)(*(int *)(DAT_0005644c + 0x34) + 0x3e) & 1;
      uVar2 = 0;
      break;
    case 0x111:
      *param_2 = (byte)((*(byte *)(*(int *)(DAT_0005644c + 0x34) + 0x3e) & 3) >> 1);
      uVar2 = 0;
      break;
    case 0x112:
      FUN_000551fe(param_2,*(undefined4 *)(DAT_0005644c + 0x38));
      *param_3 = 10;
      iVar1 = FUN_0003043c(param_2,&local_24);
      if (iVar1 == 0) {
        uVar2 = 2;
      }
      else {
        uVar2 = 0;
      }
      break;
    case 0x113:
      FUN_0005520c(param_2,*(undefined4 *)(DAT_0005644c + 0x38));
      *param_3 = 10;
      iVar1 = FUN_0003043c(param_2,&local_24);
      if (iVar1 == 0) {
        uVar2 = 2;
      }
      else {
        uVar2 = 0;
      }
      break;
    case 0x114:
      FUN_0005521e(param_2,*(undefined4 *)(DAT_0005644c + 0x38));
      *param_3 = 0x14;
      iVar1 = FUN_0003043c(param_2,&local_24);
      if (iVar1 == 0) {
        uVar2 = 2;
      }
      else {
        uVar2 = 0;
      }
      break;
    case 0x115:
      FUN_00055240(param_2,*(undefined4 *)(DAT_0005644c + 0x38));
      *param_3 = 10;
      iVar1 = FUN_0003043c(param_2,&local_24);
      if (iVar1 == 0) {
        uVar2 = 2;
      }
      else {
        uVar2 = 0;
      }
      break;
    case 0x116:
      FUN_0005524e(param_2,*(undefined4 *)(DAT_0005644c + 0x38));
      *param_3 = 6;
      iVar1 = FUN_0003043c(param_2,&local_24);
      if (iVar1 == 0) {
        uVar2 = 2;
      }
      else {
        uVar2 = 0;
      }
      break;
    case 0x117:
      *param_2 = *(byte *)(*(int *)(DAT_0005644c + 0x38) + 0x38);
      uVar2 = 0;
      break;
    case 0x118:
      *param_2 = *(byte *)(*(int *)(DAT_0005644c + 0x38) + 0x39);
      uVar2 = 0;
      break;
    case 0x119:
      *param_2 = *(byte *)(*(int *)(DAT_0005644c + 0x38) + 0x3a);
      uVar2 = 0;
      break;
    case 0x11a:
      *param_2 = *(byte *)(*(int *)(DAT_0005644c + 0x38) + 0x3b);
      uVar2 = 0;
      break;
    case 0x11b:
      *param_2 = *(byte *)(*(int *)(DAT_0005644c + 0x38) + 0x3c);
      uVar2 = 0;
      break;
    case 0x11c:
      *param_2 = *(byte *)(*(int *)(DAT_0005644c + 0x38) + 0x3d);
      uVar2 = 0;
      break;
    case 0x11d:
      *param_2 = *(byte *)(*(int *)(DAT_0005644c + 0x38) + 0x3e);
      uVar2 = 0;
      break;
    case 0x11e:
      *param_2 = *(byte *)(*(int *)(DAT_0005644c + 0x38) + 0x3f);
      uVar2 = 0;
    }
  }
  return uVar2;
}

