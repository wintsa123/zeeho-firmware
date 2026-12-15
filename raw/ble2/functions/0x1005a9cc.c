// 功能：功能未能确认；根据 uVar5 分派处理分支。
// rea decompile_all
// name: FUN_1005a9cc
// address: 0x1005a9cc
// body: available
// range: 0x1005a9cc-0x1005aa23 inclusive
// range: 0x1005aa2c-0x1005ac09 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1005abd0 to 0x1005c04c FUN_1005c04c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005a9cc(int param_1,int param_2,int param_3)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  
  iVar6 = *(int *)(DAT_1005ac0c + param_1 * 4);
  iVar3 = FUN_1005bfd0(param_1,0);
  if (param_2 == 6) {
    FUN_1005c04c(iVar3,param_1,6);
    FUN_1006124c(param_1,*(undefined2 *)(iVar6 + 0xe));
  }
  iVar4 = FUN_1005c048(iVar3);
  if (iVar4 != param_2) {
    return;
  }
  uVar5 = FUN_1005c048(iVar3);
  switch(uVar5) {
  case 2:
    FUN_1005c0a8(param_1,0);
    if ((param_3 != 0) && (iVar4 = FUN_1005a1f8(param_1,1), iVar4 != 0)) {
      if ((*(byte *)(iVar6 + 0x7c) & 1) == 0) {
        iVar4 = FUN_100690ac(param_1);
        *(undefined4 *)(iVar4 + 4) = 0;
        *(undefined1 *)(iVar4 + 0x16) = 0;
      }
      goto switchD_1005aa20_caseD_4;
    }
  case 1:
    *(undefined1 *)(iVar3 + 0x2c) = 1;
  case 0:
    *(ushort *)(iVar6 + 0x7c) = *(ushort *)(iVar6 + 0x7c) | 0x10;
    if (*(char *)(iVar3 + 0x2c) == '\0') {
      uVar2 = FUN_1005fd1c(param_1);
      *(undefined2 *)(iVar3 + 0x14) = uVar2;
      FUN_1005be14(param_1,1,iVar3);
      *(undefined2 *)(iVar3 + 0x16) = *(undefined2 *)(iVar3 + 0x2a);
      *(undefined2 *)(iVar3 + 0x18) = 0xffff;
      *(undefined2 *)(iVar3 + 0x1a) = 0xffff;
      *(undefined2 *)(iVar3 + 0x1c) = 0xffff;
      *(undefined2 *)(iVar3 + 0x1e) = 0xffff;
      *(undefined2 *)(iVar3 + 0x20) = 0xffff;
      local_40 = CONCAT31(local_40._1_3_,0xf);
      local_40 = CONCAT22(*(undefined2 *)(iVar3 + 8),(undefined2)local_40);
      local_3c = *(uint *)(iVar3 + 10);
      local_38._0_3_ = CONCAT12(*(undefined1 *)(iVar3 + 0x27),*(undefined2 *)(iVar3 + 0xe));
      local_34 = *(undefined2 *)(iVar3 + 0x14);
      local_32 = *(undefined2 *)(iVar3 + 0x16);
      local_30 = *(undefined2 *)(iVar3 + 0x18);
      local_2e = *(undefined2 *)(iVar3 + 0x1a);
      local_2c = *(undefined2 *)(iVar3 + 0x1c);
      local_2a = *(undefined2 *)(iVar3 + 0x1e);
      local_28 = *(undefined2 *)(iVar3 + 0x20);
      FUN_1005a590(param_1,&local_40,0);
      FUN_1005c0a8(param_1,0,1);
      if ((*(byte *)(iVar6 + 0x7c) & 1) == 0) {
        FUN_1006124c(param_1,*(undefined2 *)(iVar3 + 8));
        uVar5 = 3;
      }
      else {
        uVar5 = 2;
      }
LAB_1005abc6:
      FUN_1005c04c(iVar3,param_1,uVar5);
      return;
    }
    sVar1 = FUN_1005fd1c(param_1);
    sVar1 = sVar1 + 9 + *(short *)(iVar6 + 0x10);
    *(short *)(iVar3 + 0x24) = sVar1;
    *(undefined1 *)(iVar3 + 0x26) = 1;
    *(short *)(iVar3 + 0x14) = sVar1;
    FUN_1005be14(param_1,1,iVar3);
    *(undefined2 *)(iVar3 + 0x22) = *(undefined2 *)(iVar3 + 0x2a);
    local_40 = (uint)*(ushort *)(iVar3 + 0xc);
    local_38 = (uint)*(ushort *)(iVar3 + 0x24);
    local_3c = (uint)*(ushort *)(iVar3 + 0xe);
    param_3 = FUN_10060228(param_1,*(undefined1 *)(iVar3 + 0x26),*(undefined2 *)(iVar3 + 0x2a),
                           *(undefined2 *)(iVar3 + 0x28));
    FUN_1005c04c(iVar3,param_1,4);
    if (param_3 == 0) {
      local_40 = (uint)CONCAT21(*(undefined2 *)(iVar3 + 0x22),*(undefined1 *)(iVar3 + 0x26)) << 8;
      local_3c = CONCAT22(*(undefined2 *)(iVar3 + 0xc),*(undefined2 *)(iVar3 + 0x28));
      local_38 = CONCAT22(*(undefined2 *)(iVar3 + 0x24),*(undefined2 *)(iVar3 + 0xe));
      FUN_1005a590(param_1,&local_40,0);
      return;
    }
  case 4:
  case 6:
switchD_1005aa20_caseD_4:
    if (*(char *)(iVar3 + 0x2d) == '\0') {
      *(ushort *)(iVar6 + 0x80) = *(ushort *)(iVar6 + 0x80) & 0xff7f;
    }
    FUN_10059c8c(param_1,param_3,iVar3);
    FUN_1005c100(param_1,0);
    *(ushort *)(iVar6 + 0x7c) = *(ushort *)(iVar6 + 0x7c) & 0xffef;
    return;
  case 3:
    FUN_1005c0a8(param_1,0);
    if (param_3 != 0) goto switchD_1005aa20_caseD_4;
    local_40 = (uint)*(ushort *)(iVar3 + 0xc);
    local_38 = (uint)*(ushort *)(iVar3 + 0x24);
    local_3c = (uint)*(ushort *)(iVar3 + 0xe);
    param_3 = FUN_10060228(param_1,*(undefined1 *)(iVar3 + 0x26),*(undefined2 *)(iVar3 + 0x22),
                           *(undefined2 *)(iVar3 + 0x28));
    if (param_3 != 0) goto switchD_1005aa20_caseD_4;
    uVar5 = 4;
    goto LAB_1005abc6;
  default:
    return;
  }
}

