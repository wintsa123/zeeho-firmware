// 功能：功能未能确认；根据 (char)param_2[2] 分派处理分支。
// rea decompile_all
// name: FUN_000262be
// address: 0x262be
// body: available
// range: 0x262be-0x262c9 inclusive
// range: 0x262d8-0x264c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000262be(int *param_1,ushort *param_2)

{
  switch((char)param_2[2]) {
  case '\0':
    *(uint *)(*param_1 + 0x10) = *(uint *)(*param_1 + 0x10) & 0xffffdf;
    break;
  case '\x01':
    *(uint *)(*param_1 + 0x10) = *(uint *)(*param_1 + 0x10) & 0xffffdf | 0x20;
    *(uint *)(*param_1 + 0x10) = *(uint *)(*param_1 + 0x10) & 0xffffef;
    *(uint *)(*param_1 + 0x10) = *(uint *)(*param_1 + 0x10) & 0xfffff7;
    *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) & 0xffff0000 | (uint)*param_2;
    *(uint *)(*param_1 + 0xc) = *(uint *)(*param_1 + 0xc) & 0xffff0000;
    break;
  case '\x02':
    *(uint *)(*param_1 + 0x10) = *(uint *)(*param_1 + 0x10) & 0xffffdf | 0x20;
    *(uint *)(*param_1 + 0x10) = *(uint *)(*param_1 + 0x10) & 0xffffef | 0x10;
    *(uint *)(*param_1 + 0x10) = *(uint *)(*param_1 + 0x10) & 0xfffff7;
    *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) & 0xffff0000 | (uint)*param_2;
    *(uint *)(*param_1 + 0xc) = *(uint *)(*param_1 + 0xc) & 0xffff0000;
    break;
  case '\x03':
    *(uint *)(*param_1 + 0x10) = *(uint *)(*param_1 + 0x10) & 0xffffdf | 0x20;
    *(uint *)(*param_1 + 0x10) = *(uint *)(*param_1 + 0x10) & 0xffffef;
    *(uint *)(*param_1 + 0x10) = *(uint *)(*param_1 + 0x10) & 0xfffff7 | 8;
    *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) & 0xffff0000 | (uint)*param_2;
    *(uint *)(*param_1 + 0xc) = *(uint *)(*param_1 + 0xc) & 0xffff0000 | (uint)param_2[1];
    break;
  case '\x04':
    *(uint *)(*param_1 + 0x10) = *(uint *)(*param_1 + 0x10) & 0xffffdf | 0x20;
    *(uint *)(*param_1 + 0x10) = *(uint *)(*param_1 + 0x10) & 0xffffef;
    *(uint *)(*param_1 + 0x10) = *(uint *)(*param_1 + 0x10) & 0xfffff7 | 8;
    *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) & 0xffff0000 | (uint)param_2[1];
    *(uint *)(*param_1 + 0xc) = *(uint *)(*param_1 + 0xc) & 0xffff0000 | (uint)*param_2;
    break;
  case '\x05':
    *(uint *)(*param_1 + 0x10) = *(uint *)(*param_1 + 0x10) & 0xffffdf | 0x20;
    *(uint *)(*param_1 + 0x10) = *(uint *)(*param_1 + 0x10) & 0xffffef | 0x10;
    *(uint *)(*param_1 + 0x10) = *(uint *)(*param_1 + 0x10) & 0xfffff7 | 8;
    *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) & 0xffff0000 | (uint)*param_2;
    *(uint *)(*param_1 + 0xc) = *(uint *)(*param_1 + 0xc) & 0xffff0000 | (uint)param_2[1];
    break;
  case '\x06':
    *(uint *)(*param_1 + 0x10) = *(uint *)(*param_1 + 0x10) & 0xffffdf | 0x20;
    *(uint *)(*param_1 + 0x10) = *(uint *)(*param_1 + 0x10) & 0xffffef | 0x10;
    *(uint *)(*param_1 + 0x10) = *(uint *)(*param_1 + 0x10) & 0xfffff7 | 8;
    *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) & 0xffff0000 | (uint)param_2[1];
    *(uint *)(*param_1 + 0xc) = *(uint *)(*param_1 + 0xc) & 0xffff0000 | (uint)*param_2;
  }
  return;
}

