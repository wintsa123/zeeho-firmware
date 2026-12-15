// 功能：功能未能确认；检查条件 param_1 == 1。
// rea decompile_all
// name: FUN_100729f0
// address: 0x100729f0
// body: available
// range: 0x100729f0-0x10072be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100729f0(int param_1)

{
  ushort uVar1;
  ushort *puVar2;
  ushort uVar3;
  uint uVar4;
  ushort *puVar5;
  
  puVar2 = DAT_10072be8;
  uVar1 = DAT_10072be8[300];
  if (param_1 == 1) {
    DAT_10072be8[0x130] = DAT_10072be8[0x130] | 0x1001;
    puVar2[0x130] = puVar2[0x130] & 0xfffd;
    puVar2[300] = puVar2[300] & 0xff9f;
    uVar3 = puVar2[0x12e] & 0xfffd;
  }
  else {
    DAT_10072be8[0x130] = DAT_10072be8[0x130] | 1;
    puVar2[0x130] = puVar2[0x130] & 0xeffd;
    puVar2[300] = puVar2[300] & 0xff9f | 0x40;
    uVar3 = puVar2[0x12e] | 2;
  }
  puVar2[0x12e] = uVar3;
  puVar2[8] = puVar2[8] | 0x100;
  puVar2[8] = puVar2[8] & 0xff0f | 0x70;
  *puVar2 = *puVar2 | 4;
  *puVar2 = *puVar2 & 0xfffb;
  puVar5 = DAT_10072bec;
  do {
  } while (-1 < (int)((uint)puVar2[0x66] << 0x1c));
  *DAT_10072bec = puVar2[0x1e2] & 0xff00 | puVar2[0x1e0] >> 8;
  puVar5[1] = puVar2[0x1e6] & 0xff00 | puVar2[0x1e4] >> 8;
  puVar5[2] = puVar2[0x1ea] & 0xff00 | puVar2[0x1e8] >> 8;
  puVar5[3] = puVar2[0x1ee] & 0xff00 | puVar2[0x1ec] >> 8;
  puVar5[4] = puVar2[0x1f2] & 0xff00 | puVar2[0x1f0] >> 8;
  puVar5[5] = puVar2[0x1f6] & 0xff00 | puVar2[500] >> 8;
  puVar5[6] = puVar2[0x1fa] & 0xff00 | puVar2[0x1f8] >> 8;
  puVar5[7] = puVar2[0x1fe] & 0xff00 | puVar2[0x1fc] >> 8;
  puVar5[8] = puVar2[0x1e0] & 0xff | puVar2[0x1e2] << 8;
  puVar5[9] = puVar2[0x1e4] & 0xff | puVar2[0x1e6] << 8;
  puVar5[10] = puVar2[0x1e8] & 0xff | puVar2[0x1ea] << 8;
  puVar5[0xb] = puVar2[0x1ec] & 0xff | puVar2[0x1ee] << 8;
  puVar5[0xc] = puVar2[0x1f0] & 0xff | puVar2[0x1f2] << 8;
  puVar5[0xd] = puVar2[500] & 0xff | puVar2[0x1f6] << 8;
  puVar5[0xe] = puVar2[0x1f8] & 0xff | puVar2[0x1fa] << 8;
  puVar5[0xf] = puVar2[0x1fc] & 0xff | puVar2[0x1fe] << 8;
  puVar2[0x130] = puVar2[0x130] | 2;
  puVar2[8] = puVar2[8] & 0xff0f | 0x40;
  puVar2[8] = puVar2[8] & 0xfeff;
  puVar2[300] = puVar2[300] & 0xff9f | uVar1 & 0x60;
  uVar4 = 0x37;
  puVar5 = DAT_10072bec;
  do {
    puVar2[uVar4 * 2] = *puVar5;
    uVar4 = uVar4 + 1 & 0xff;
    puVar5 = puVar5 + 1;
  } while (uVar4 < 0x47);
  return;
}

