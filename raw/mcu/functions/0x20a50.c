// 功能：功能未能确认；可见将 0x1c7 写入 *DAT_00020bb8 的操作。
// rea decompile_all
// name: FUN_00020a50
// address: 0x20a50
// body: available
// range: 0x20a50-0x20bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00020b2c) */
/* WARNING: Removing unreachable block (ram,0x00020b44) */
/* WARNING: Removing unreachable block (ram,0x00020b4c) */

void FUN_00020a50(void)

{
  uint *puVar1;
  
  *DAT_00020bb8 = 0x1c7;
  *(uint *)(DAT_00020bbc + 0x2c) = *(uint *)(DAT_00020bbc + 0x2c) | 1;
  *(uint *)(DAT_00020bbc + 0x2c) = *(uint *)(DAT_00020bbc + 0x2c) & 0xfffffffd;
  *(undefined4 *)(DAT_00020bbc + 0x20880) = DAT_00020bc0;
  *(undefined4 *)(DAT_00020bc4 + 0x80) = DAT_00020bc8;
  if ((*(uint *)(DAT_00020bbc + 0x2080c) & 0x30) != 0) {
    *(uint *)(DAT_00020bc4 + 0x11810) = *(uint *)(DAT_00020bc4 + 0x11810) & 0xfffffffc;
    do {
    } while ((*(uint *)(DAT_00020bc4 + 0x1180c) & 0x30) != 0);
    *(uint *)(DAT_00020bcc + 4) = *(uint *)(DAT_00020bcc + 4) & 0xfffff0ff;
  }
  puVar1 = DAT_00020bd0;
  *DAT_00020bd0 = *DAT_00020bd0 | 0xc;
  puVar1[2] = puVar1[2] | 4;
  do {
  } while ((puVar1[3] & 4) == 0);
  DAT_00020bd0[2] = DAT_00020bd0[2] & 0xfffffff7;
  DAT_00020bd0[1] = DAT_00020bd0[1] & 0xfffffffc | 2;
  DAT_00020bd0[1] = DAT_00020bd0[1] & 0xfffffff3;
  DAT_00020bd0[1] = DAT_00020bd0[1] & 0xffff80ff | 0x2800;
  DAT_00020bd0[1] = DAT_00020bd0[1] & 0xfffeffff;
  DAT_00020bd0[1] = DAT_00020bd0[1] & 0xffffff8f | 0x20;
  DAT_00020bd0[-0x45f0] = DAT_00020bd0[-0x45f0] & 0xfffffff8;
  DAT_00020bd0[-0x45f0] = DAT_00020bd0[-0x45f0] & 0xffffff8f;
  do {
  } while( true );
}

