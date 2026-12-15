// 功能：功能未能确认；可见将 0x2000 写入 piVar2 偏移 5 处的操作。
// rea decompile_all
// name: FUN_1006b798
// address: 0x1006b798
// body: available
// range: 0x1006b798-0x1006ba47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1006b798(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  uint local_128;
  undefined1 auStack_124 [252];
  byte local_28 [4];
  byte local_24 [4];
  
  piVar2 = DAT_1006ba4c;
  piVar1 = DAT_1006ba48;
  if (param_1 != 0) {
    if (DAT_1006ba4c[0x19] != 0) {
      FUN_10048764();
      piVar2[0x19] = 0;
    }
    if (*piVar2 != 0) {
      thunk_FUN_10048764(*piVar2 + -0xc);
    }
    if (piVar2[1] != 0) {
      thunk_FUN_10048764(piVar2[1] + -0xc);
    }
    if (*piVar1 != 0) {
      FUN_10048764();
    }
    FUN_10048c8c(0x505,0);
  }
  FUN_1003818a(DAT_1006ba4c,0x20c);
  *(undefined2 *)((int)piVar2 + 0x16) = 0x1fa0;
  *(undefined2 *)(piVar2 + 5) = 0x2000;
  *(undefined2 *)((int)piVar2 + 0xe) = 0x1000;
  *(undefined2 *)(piVar2 + 4) = 0x12;
  *(undefined2 *)(piVar2 + 6) = 0x800;
  *(undefined2 *)((int)piVar2 + 0x1a) = 0x12;
  *(undefined1 *)(piVar2 + 7) = 1;
  *(undefined1 *)((int)piVar2 + 0x26) = 0;
  *(undefined1 *)((int)piVar2 + 0x27) = 0x33;
  *(undefined1 *)(piVar2 + 10) = 0x8b;
  *(undefined1 *)((int)piVar2 + 0x29) = 0x9e;
  *(undefined1 *)((int)piVar2 + 0x1ca) = 0xff;
  *(undefined1 *)(piVar2 + 0xb) = 0;
  *(undefined1 *)((int)piVar2 + 0x2d) = 0;
  FUN_1003817c(DAT_1006ba50,10,0xff);
  FUN_1003817c(DAT_1006ba50 + 0x3c,10,0xff);
  puVar3 = DAT_1006ba54;
  *(byte *)((int)piVar2 + 0x179) = *(byte *)((int)piVar2 + 0x179) & 0x7f;
  local_28[0] = 0xf8;
  iVar5 = (*(code *)*puVar3)(2,local_28,auStack_124);
  if (iVar5 == 0) {
    local_28[0] = FUN_100381b8(auStack_124);
    iVar5 = FUN_10048888(local_28[0] + 4 & 0xfffffffc,0);
    piVar2[0x19] = iVar5;
    if (iVar5 != 0) {
      FUN_1003813c(iVar5,auStack_124,local_28[0]);
      *(undefined1 *)(piVar2[0x19] + (uint)local_28[0]) = 0;
    }
  }
  local_28[0] = 0x18;
  piVar7 = DAT_1006ba4c + 0x1b;
  iVar5 = (*(code *)*puVar3)(0x13,local_28);
  if (iVar5 != 0) {
    uVar6 = FUN_10038118();
    FUN_1003baa0(piVar7,uVar6);
    uVar6 = FUN_10038118();
    FUN_1003baa0(DAT_1006ba4c + 0x1c,uVar6);
    uVar6 = FUN_10038118();
    FUN_1003baa0(DAT_1006ba4c + 0x1d,uVar6);
    uVar6 = FUN_10038118();
    FUN_1003baa0(DAT_1006ba4c + 0x1e,uVar6);
    uVar6 = FUN_10038118();
    FUN_1003baa0(DAT_1006ba4c + 0x1f,uVar6);
    uVar6 = FUN_10038118();
    FUN_1003baa0(DAT_1006ba4c + 0x20,uVar6);
    (*(code *)puVar3[1])(0x13,0x18,piVar7);
  }
  local_28[0] = 0x30;
  iVar5 = (*(code *)*puVar3)(0x14,local_28,DAT_1006ba4c + 0x21);
  if (iVar5 != 0) {
    iVar5 = FUN_10048888(0x2c4,1);
    *piVar1 = iVar5;
    FUN_1003813c(iVar5 + 0x150,DAT_1006ba58,0x54);
    iVar5 = FUN_10069ad4(*piVar1,1);
    if (iVar5 == 1) {
      FUN_10048704();
    }
  }
  local_28[0] = 0x20;
  iVar8 = DAT_1006ba50 + -0x80;
  iVar5 = (*(code *)*puVar3)(0x83,local_28);
  if ((iVar5 != 0) && (param_1 != 0)) {
    FUN_1003bbd8(iVar8,0);
    (*(code *)puVar3[1])(0x83,0x20,iVar8);
  }
  local_28[0] = 0x40;
  iVar5 = (*(code *)*puVar3)(0x84,local_28,DAT_1006ba50 + -0x60);
  if ((iVar5 != 0) && (param_1 != 0)) {
    FUN_1003bbbc(iVar8,0x506,0);
  }
  local_28[0] = 1;
  iVar5 = (*(code *)*puVar3)(0x15,local_28,local_24);
  if (iVar5 == 0) {
    *(char *)((int)piVar2 + 0x209) = (char)((local_24[0] & 3) >> 1);
  }
  else {
    *(undefined1 *)((int)piVar2 + 0x209) = 1;
  }
  local_28[0] = 1;
  iVar5 = (*(code *)*puVar3)(0x19,local_28,&local_128);
  if (iVar5 == 0) {
    *(char *)((int)piVar2 + 0x20a) = (char)((local_128 & 3) >> 1);
  }
  else {
    *(undefined1 *)((int)piVar2 + 0x20a) = 1;
  }
  *(undefined1 *)(piVar2 + 0xd) = *(undefined1 *)((int)piVar2 + 0x20a);
  *(undefined1 *)((int)piVar2 + 0x20b) = 0;
  local_28[0] = 1;
  (*(code *)*puVar3)(0x36,local_28,DAT_1006ba50 + 0xd7);
  local_28[0] = 8;
  iVar5 = (*(code *)*puVar3)(0x41,local_28,DAT_1006ba5c);
  puVar4 = DAT_1006ba60;
  puVar3 = DAT_1006ba5c;
  if (iVar5 != 0) {
    *DAT_1006ba5c = *DAT_1006ba60;
    puVar3[1] = puVar4[1];
  }
  iVar5 = DAT_1006ba50 + -0x20;
  FUN_1006a514();
  local_128 = 0;
  FUN_1006c7e4(iVar5,DAT_1006ba50 + -0x10,0,1);
  FUN_10048b14(0,DAT_1006ba64);
  FUN_10048aac(0);
  FUN_10048600(1,DAT_1006ba68);
  return;
}

