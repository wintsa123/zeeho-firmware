// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_0001c618
// address: 0x1c618
// body: available
// range: 0x1c618-0x1c62b inclusive
// range: 0x1c69c-0x1c861 inclusive
// range: 0x1c86c-0x1cb45 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0001c618(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x40) = DAT_0001c864;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x40) = DAT_0001c868;
  switch(param_2) {
  case 0:
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 2;
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0;
    break;
  case 1:
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 4;
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0;
    break;
  case 2:
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0x20;
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0;
    break;
  case 3:
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0x40;
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0;
    break;
  case 4:
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0x100;
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0;
    break;
  case 5:
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0x200;
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0;
    break;
  case 6:
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0x400;
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0;
    break;
  case 7:
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0x800;
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0;
    break;
  case 8:
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0x1000;
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0;
    break;
  case 9:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 1;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xfffffffe;
    break;
  case 10:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 2;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xfffffffd;
    break;
  case 0xb:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 4;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xfffffffb;
    break;
  case 0xc:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 8;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xfffffff7;
    break;
  case 0xd:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 0x10;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xffffffef;
    break;
  case 0xe:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 0x20;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xffffffdf;
    break;
  case 0xf:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 0x40;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xffffffbf;
    break;
  case 0x10:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 0x100;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xfffffeff;
    break;
  case 0x11:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 0x200;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xfffffdff;
    break;
  case 0x12:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 0x400;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xfffffbff;
    break;
  case 0x13:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 0x800;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xfffff7ff;
    break;
  case 0x14:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 0x1000;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xffffefff;
    break;
  case 0x15:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 0x2000;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xffffdfff;
    break;
  case 0x16:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 0x4000;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xffffbfff;
    break;
  case 0x17:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 0x8000;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xffff7fff;
    break;
  case 0x18:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 0x10000;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xfffeffff;
    break;
  case 0x19:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 0x20000;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xfffdffff;
    break;
  case 0x1a:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 0x40000;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xfffbffff;
    break;
  case 0x1b:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 0x80000;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xfff7ffff;
    break;
  case 0x1c:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 0x100000;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xffefffff;
    break;
  case 0x1d:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 0x200000;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xffdfffff;
    break;
  case 0x1e:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 0x400000;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xffbfffff;
    break;
  case 0x1f:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 0x800000;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xff7fffff;
    break;
  case 0x20:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 0x1000000;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xfeffffff;
    break;
  case 0x21:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 0x2000000;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xfdffffff;
    break;
  case 0x22:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 0x4000000;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xfbffffff;
    break;
  case 0x23:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 0x8000000;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xf7ffffff;
    break;
  case 0x24:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 0x10000000;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xefffffff;
    break;
  case 0x25:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 0x20000000;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xdfffffff;
    break;
  case 0x26:
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 0x40000000;
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xbfffffff;
    break;
  case 0x27:
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) | 4;
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) & 0xfffffffb;
    break;
  case 0x28:
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) | 8;
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) & 0xfffffff7;
    break;
  case 0x29:
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) | 0x10;
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) & 0xffffffef;
    break;
  case 0x2a:
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) | 0x20;
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) & 0xffffffdf;
    break;
  case 0x2b:
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) | 0x40;
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) & 0xffffffbf;
    break;
  case 0x2c:
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) | 0x80;
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) & 0xffffff7f;
    break;
  case 0x2d:
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) | 0x400;
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) & 0xfffffbff;
    break;
  case 0x2e:
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) | 0x800;
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) & 0xfffff7ff;
    break;
  case 0x2f:
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) | 0x1000;
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) & 0xffffefff;
    break;
  case 0x30:
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) | 0x2000;
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) & 0xffffdfff;
    break;
  case 0x31:
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) | 0x4000;
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) & 0xffffbfff;
    break;
  case 0x32:
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) | 0x100000;
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) & 0xffefffff;
    break;
  case 0x33:
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) | 0x1000000;
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) & 0xfeffffff;
    break;
  case 0x34:
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) | 0x2000000;
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) & 0xfdffffff;
    break;
  case 0x35:
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) | 0x4000000;
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) & 0xfbffffff;
    break;
  case 0x36:
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) | 0x8000000;
    *(uint *)(*(int *)(param_1 + 4) + 0x24) = *(uint *)(*(int *)(param_1 + 4) + 0x24) & 0xf7ffffff;
    break;
  case 0x37:
    DataSynchronizationBarrier(0xf);
    *(uint *)(DAT_0001cb48 + 0xc) = DAT_0001cb4c | *(uint *)(DAT_0001cb48 + 0xc) & 0x700;
    DataSynchronizationBarrier(0xf);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x40) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x40) = 0;
  return;
}

