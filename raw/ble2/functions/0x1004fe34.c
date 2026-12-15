// 功能：功能未能确认；可见将 0 写入 iVar6 偏移 0x3c 处的操作。
// rea decompile_all
// name: FUN_1004fe34
// address: 0x1004fe34
// body: available
// range: 0x1004fe34-0x1004ffab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004ffa2 to 0x10048aac FUN_10048aac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004fe34(int param_1,int param_2,undefined4 param_3,undefined2 param_4,undefined2 param_5,
                 undefined1 param_6,undefined4 param_7,undefined2 param_8,undefined4 param_9)

{
  byte *pbVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = FUN_10048888(0x370,0);
  iVar6 = DAT_1004ffac;
  *(int *)(DAT_1004ffac + param_1 * 4) = iVar3;
  if (iVar3 == 0) {
    return;
  }
  iVar5 = param_1 * 0x100 + 1;
  FUN_1003818a(iVar3,0x370);
  iVar6 = *(int *)(iVar6 + param_1 * 4);
  *(undefined1 *)(iVar6 + 0x3c) = 0;
  *(undefined2 *)(iVar6 + 0x22) = param_8;
  *(undefined1 *)(iVar6 + 0x43) = 1;
  *(undefined2 *)(iVar6 + 0x1e) = 0xcc18;
  *(undefined1 *)(iVar6 + 0x33) = 1;
  *(undefined1 *)(iVar6 + 0x3f) = 0;
  *(undefined1 *)(iVar6 + 0x3e) = 1;
  pbVar1 = DAT_1004ffb0;
  *(undefined2 *)(iVar6 + 0x28) = 0;
  *(undefined2 *)(iVar6 + 0x2c) = 3000;
  uVar2 = FUN_1003b434((uint)*pbVar1 << 2);
  *(undefined2 *)(iVar6 + 0x2e) = uVar2;
  *(undefined1 *)(iVar6 + 0x35c) = 0xff;
  *(undefined1 *)(iVar6 + 0x35d) = 0xff;
  *(undefined1 *)(iVar6 + 0x362) = 0xff;
  *(undefined1 *)(iVar6 + 0x363) = 0xff;
  *(undefined1 *)(iVar6 + 0x360) = 0xff;
  *(undefined1 *)(iVar6 + 0x361) = 0xff;
  FUN_10054b0c(iVar6 + 0x6c);
  FUN_1003817c(iVar6 + 0x228,10,0xff);
  *(byte *)(iVar6 + 0x231) = *(byte *)(iVar6 + 0x231) & 0x7f;
  *(undefined4 *)(iVar6 + 0x72) = param_3;
  *(undefined2 *)(iVar6 + 0x76) = param_4;
  if (param_2 == 0) {
    *(undefined1 *)(iVar6 + 0x36) = 0;
    *(undefined2 *)(iVar6 + 0x1e) = param_5;
    *(undefined1 *)(iVar6 + 0x35) = param_6;
    *(undefined2 *)(iVar6 + 0x1c) = 8000;
    *(ushort *)(iVar6 + 0x24) = (ushort)*pbVar1;
    FUN_100501e0(iVar5);
    *(undefined1 *)(iVar6 + 0x49) = 1;
    FUN_10048a28(0x613,iVar5);
    FUN_10048a28(0x614,iVar5);
    uVar4 = 0x618;
  }
  else {
    if (param_2 == 1) {
      *(undefined1 *)(iVar6 + 0x36) = 1;
      *(undefined2 *)(iVar6 + 0x30) = (undefined2)param_7;
      *(undefined1 *)(iVar6 + 0x32) = param_7._2_1_;
      *(undefined2 *)(iVar6 + 0x1c) = 8000;
      *(ushort *)(iVar6 + 0x24) = (ushort)*pbVar1;
      goto LAB_1004ff8c;
    }
    if (param_2 != 2) goto LAB_1004ff8c;
    *(undefined1 *)(iVar6 + 0x36) = 0;
    *(undefined2 *)(iVar6 + 0x1e) = param_5;
    *(undefined1 *)(iVar6 + 0x35) = param_6;
    *(undefined2 *)(iVar6 + 0x1c) = 8000;
    *(ushort *)(iVar6 + 0x24) = (ushort)*pbVar1;
    *(undefined1 *)(iVar6 + 0x2b0) = 1;
    FUN_10048a28(0x613,iVar5);
    uVar4 = 0x61e;
  }
  FUN_10048a28(uVar4,iVar5);
LAB_1004ff8c:
  FUN_100535b8(param_1,*(undefined1 *)(iVar6 + 0x36),param_9);
  FUN_10048aac(iVar5,1);
  return;
}

