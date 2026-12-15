// 功能：功能未能确认；可见对 *DAT_0006e13c 执行掩码为 0xe7 的按位与操作。
// rea decompile_all
// name: FUN_0006dffc
// address: 0x6dffc
// body: available
// range: 0x6dffc-0x6e11f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006dffc(void)

{
  byte *pbVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  byte local_b;
  ushort local_a;
  
  local_a = 0;
  local_b = 0;
  FUN_000581a0(0xb4,&local_a);
  FUN_000581a0(0xb1,&local_b);
  if ((*DAT_0006e120 != local_a) || (local_b != *DAT_0006e124)) {
    FUN_00040c88(3,PTR_s_DATA_HANDLE_0006e130,PTR_s____Application_src_App_DASH_DASH_0006e12c,0x3173
                 ,PTR_s_ConSpdCrs_changed__Sts__d__TarSp_0006e128,local_b,local_a);
    *DAT_0006e120 = local_a;
    *DAT_0006e124 = local_b;
  }
  uVar4 = (*(byte *)(DAT_0006e134 + 0xdd) & 0x3f) >> 2;
  if (uVar4 == 6) {
    if (*(char *)(DAT_0006e134 + 0xde) < '\0') {
      uVar5 = 0x2d;
      uVar2 = uVar5;
    }
    else {
      uVar5 = 0x32;
      uVar2 = uVar5;
    }
  }
  else if (uVar4 == 5) {
    uVar5 = 0x19;
    uVar2 = uVar5;
  }
  else {
    uVar5 = 299;
    uVar2 = 0x32;
  }
  FUN_00079cb4(uVar2);
  pbVar1 = DAT_0006e13c;
  if ((((*DAT_0006e138 & 4) == 0) && (local_a != 0x1ff)) && (local_b != 3)) {
    if ((local_b == 2) && (iVar3 = FUN_0007c0dc(), pbVar1 = DAT_0006e13c, iVar3 == 2)) {
      if (uVar5 < local_a) {
        *DAT_0006e13c = *DAT_0006e13c & 0xe7 | (local_b & 3) << 3;
        *(ushort *)(pbVar1 + 2) = uVar5;
      }
      else {
        *DAT_0006e13c = *DAT_0006e13c & 0xe7 | (local_b & 3) << 3;
        *(ushort *)(pbVar1 + 2) = local_a;
      }
    }
    else {
      pbVar1 = DAT_0006e13c;
      *DAT_0006e13c = *DAT_0006e13c & 0xe7;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
    }
  }
  else {
    *DAT_0006e13c = *DAT_0006e13c & 0xe7;
    pbVar1[2] = 0xff;
    pbVar1[3] = 1;
  }
  FUN_00081150(10,(*DAT_0006e13c & 0x18) == 0x10);
  return;
}

