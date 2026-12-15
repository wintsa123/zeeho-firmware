// 功能：功能未能确认；可见将 1 写入 *DAT_0005d63c 的操作。
// rea decompile_all
// name: FUN_0005d510
// address: 0x5d510
// body: available
// range: 0x5d510-0x5d623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0005d510(void)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 *puVar4;
  undefined1 *puVar3;
  undefined1 *puVar5;
  int *piVar6;
  undefined1 local_d4;
  undefined1 local_d3;
  undefined2 local_d0;
  uint local_c0;
  undefined1 local_bc [3];
  undefined1 local_b9;
  undefined1 local_b8;
  undefined1 local_b6;
  undefined1 local_b5;
  undefined2 local_b4;
  undefined2 local_b0;
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 local_7e;
  undefined1 local_7d;
  undefined1 local_7c;
  undefined1 local_7b;
  undefined1 local_7a;
  undefined1 local_79;
  undefined1 local_78;
  undefined1 local_77;
  undefined1 local_76;
  undefined1 local_62;
  undefined1 local_60 [5];
  undefined1 local_5b;
  undefined1 local_54;
  undefined1 local_53;
  undefined1 local_52;
  undefined1 local_51 [61];
  
  uVar1 = DAT_0005d624;
  local_d4 = 1;
  FUN_0002620c(DAT_0005d624,0x34,&local_d4);
  local_d4 = 1;
  local_d3 = 3;
  local_d0 = 4;
  FUN_0002620c(uVar1,0x4b,&local_d4);
  FUN_00026698(local_60);
  piVar2 = DAT_0005d62c;
  puVar5 = local_60;
  puVar4 = DAT_0005d628;
  do {
    puVar3 = puVar4 + 1;
    puVar5[0xf] = *puVar4;
    puVar5 = puVar5 + 2;
    puVar4 = puVar3;
  } while (DAT_0005d628 + 0xb != puVar3);
  local_60[0] = 1;
  local_52 = 1;
  local_53 = 3;
  local_54 = 0;
  local_5b = 1;
  FUN_000264c8(DAT_0005d62c,local_60);
  FUN_000261e8(piVar2 + 6,0x34,&local_c0);
  FUN_0001cf5c(local_bc);
  local_bc[0] = 0;
  local_b8 = 0xf;
  local_b5 = 1;
  local_b9 = 7;
  local_b6 = 3;
  local_80 = 2;
  local_7f = 3;
  local_7e = 3;
  local_7d = 3;
  local_7c = 3;
  local_7b = 3;
  local_7a = 3;
  local_79 = 3;
  local_78 = 3;
  local_77 = 3;
  local_76 = 3;
  local_b4 = (undefined2)((ulonglong)DAT_0005d630 * (ulonglong)local_c0 >> 0x30);
  local_b0 = 0;
  local_62 = 2;
  piVar6 = piVar2 + 0x45;
  FUN_0001cfc2(piVar6,local_bc);
  FUN_0001ce70(piVar6);
  FUN_00020c04(0x29);
  FUN_0005c864(0xb,*piVar2 + 0x180,DAT_0005d638,DAT_0005d634);
  FUN_0001ce88(piVar6);
  *DAT_0005d63c = 1;
  return;
}

