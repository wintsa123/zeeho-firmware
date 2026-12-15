// 功能：功能未能确认；可见将 0x20 写入 *DAT_01028290 的操作。
// rea decompile_all
// name: FUN_01028148
// address: 0x1028148
// body: available
// range: 0x1028148-0x102828f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01028148(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  *DAT_01028290 = 0x20;
  puVar1 = DAT_01028294;
  *DAT_01028294 = 1;
  *DAT_01028298 = 5;
  *puVar1 = 0;
  *DAT_0102829c = 0xb;
  uVar3 = DAT_01028390;
  pbVar2 = DAT_010282a4;
  if (*(char *)*DAT_010282a0 == '\0') {
    *DAT_010282b4 = DAT_01028390;
    uVar4 = DAT_01028394;
    *DAT_01028398 = DAT_01028394;
    uVar5 = DAT_0102839c;
    *DAT_010283a0 = DAT_0102839c;
    *DAT_010282b8 = DAT_010283a4;
    *DAT_010283a8 = uVar4;
    *DAT_010283ac = DAT_010283b0;
    *DAT_010282c0 = uVar3;
    *DAT_010283b4 = DAT_010283b8;
    *DAT_010283bc = uVar5;
  }
  else {
    *DAT_010282a8 = (uint)*DAT_010282a4;
    *DAT_010282ac = (uint)pbVar2[1];
    uVar3 = DAT_010282b0;
    *DAT_010282b4 = DAT_010282b0;
    *DAT_010282b8 = DAT_010282bc;
    *DAT_010282c0 = uVar3;
  }
  *DAT_010282c4 = DAT_010282c8;
  *DAT_010282cc = DAT_010282d0;
  *DAT_010282d4 = DAT_010282d8;
  *DAT_010282dc = DAT_010282e0;
  *DAT_010282e4 = DAT_010282e8;
  *DAT_010282ec = DAT_010282f0;
  *DAT_010282f4 = DAT_010282f8;
  if (*DAT_010282fc == '\0') {
    *DAT_01028300 = DAT_010283c0;
  }
  else {
    *DAT_01028300 = DAT_01028304;
  }
  *DAT_01028308 = DAT_0102830c;
  *DAT_01028310 = DAT_01028314;
  *DAT_01028318 = DAT_0102831c;
  *DAT_01028320 = DAT_01028324;
  if (*DAT_010282fc == '\0') {
    *DAT_01028328 = DAT_01028384;
  }
  else {
    *DAT_01028328 = DAT_0102832c;
  }
  *DAT_01028330 = DAT_01028334;
  *DAT_01028338 = DAT_0102833c;
  *DAT_01028340 = DAT_010282c8;
  *DAT_01028344 = DAT_01028348;
  *DAT_0102834c = DAT_010282d8;
  *DAT_01028350 = DAT_010282e0;
  *DAT_01028354 = DAT_010282e8;
  *DAT_01028358 = DAT_010282f0;
  *DAT_0102835c = DAT_01028360;
  *DAT_01028364 = DAT_01028368;
  *DAT_0102836c = DAT_01028370;
  *DAT_01028374 = DAT_0102830c;
  *DAT_01028378 = DAT_0102837c;
  *DAT_01028380 = DAT_01028384;
  *DAT_01028388 = DAT_0102838c;
  FUN_01027e30();
  return;
}

