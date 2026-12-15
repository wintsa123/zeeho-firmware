// 功能：功能未能确认；可见将 0 写入 *DAT_10003dc8 的操作。
// rea decompile_all
// name: FUN_10003a74
// address: 0x10003a74
// body: available
// range: 0x10003a74-0x10003a81 inclusive
// range: 0x10003a94-0x10003bf9 inclusive
// range: 0x10003c4a-0x10003d4d inclusive
// range: 0x10003d70-0x10003d79 inclusive
// range: 0x10003e3a-0x10003e9d inclusive
// range: 0x10003eca-0x10003edb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10003bd2 to 0x100015ec FUN_100015ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10003cf0 to 0x10001e64 FUN_10001e64 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10003d3a to 0x10003a24 FUN_10003a24 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10003e9a to 0x10001790 FUN_10001790 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10003a74(undefined4 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  int *piVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined2 *puVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  ushort *puVar15;
  
  puVar9 = DAT_10003de0;
  switch(param_1) {
  case 0:
    if (*DAT_10003dc4 != '\x03') {
      FUN_10001e90(3);
    }
    iVar10 = FUN_100061a8();
    puVar15 = DAT_10003d80;
    if (iVar10 == 0) {
      FUN_10000860();
      puVar15 = DAT_10003ee8;
    }
    else {
      *(byte *)DAT_10003d80 = (byte)*DAT_10003d80 | 0x80;
    }
    piVar3 = DAT_10003d84;
    *(byte *)((int)puVar15 + 1) = *(byte *)((int)puVar15 + 1) | 1;
    FUN_100064bc();
    FUN_100005ac();
    puVar8 = DAT_10003dcc;
    puVar5 = DAT_10003d8c;
    *DAT_10003dc8 = 0;
    iVar10 = *piVar3;
    *puVar8 = 0;
    *puVar5 = 1;
    if (iVar10 == 0) {
      iVar10 = FUN_1000150c(500,DAT_10003ef4);
      *piVar3 = iVar10;
      if (iVar10 == 0) {
        uVar14 = 0x2f4;
        uVar13 = DAT_10003f08;
        goto LAB_10003e92;
      }
      FUN_10001790(DAT_10003ee0,3,0x2f7,DAT_10003ef8);
      FUN_100015ec(*piVar3);
    }
    piVar3 = DAT_10003db8;
    if (*DAT_10003db8 == 0) {
      iVar10 = FUN_1000150c(30000,DAT_10003eec);
      *piVar3 = iVar10;
      if (iVar10 == 0) {
        uVar14 = 0x2fd;
        uVar13 = DAT_10003efc;
        goto LAB_10003e92;
      }
      FUN_10001790(DAT_10003ee0,3,0x300,DAT_10003ef0);
      FUN_100015ec(*piVar3);
    }
    piVar3 = DAT_10003db4;
    FUN_10003a24(0,0);
    if (*piVar3 == 0) {
      iVar10 = FUN_1000150c(5000,DAT_10003dd0);
      *piVar3 = iVar10;
      if (iVar10 != 0) {
        FUN_10001790(DAT_10003d94,3,0x2d0,DAT_10003dd4);
        FUN_100015ec(*piVar3);
        return;
      }
      uVar14 = 0x2cd;
      uVar13 = DAT_10003f0c;
LAB_10003e92:
      FUN_10001790(DAT_10003ee0,1,uVar14,uVar13);
      return;
    }
    break;
  case 1:
    FUN_10002140();
    if (*(char *)(DAT_10003d7c + 1) != '\0') {
      FUN_10001ed0(0);
    }
    puVar5 = DAT_10003d8c;
    pcVar4 = DAT_10003d88;
    piVar3 = DAT_10003d84;
    iVar10 = *DAT_10003d84;
    *DAT_10003d80 = *DAT_10003d80 & 0xfe7f;
    *pcVar4 = '\0';
    *puVar5 = 0;
    if (iVar10 != 0) {
      FUN_10001598();
      uVar14 = DAT_10003d94;
      uVar13 = DAT_10003d90;
      *piVar3 = 0;
      FUN_10001790(uVar14,3,0x20f,uVar13);
      FUN_100005ac();
      puVar6 = DAT_10003d9c;
      *DAT_10003d98 = 1;
      *puVar6 = 0x2d;
      puVar6[1] = 0x2d;
      puVar6 = DAT_10003dac;
      puVar7 = DAT_10003da8;
      puVar5 = DAT_10003da4;
      *DAT_10003da0 = 0;
      *puVar5 = 0;
      *puVar7 = 0;
      *puVar6 = 0;
    }
    FUN_100057cc();
    FUN_10003a24(1,0);
    if (*DAT_10003db0 != 0) {
      FUN_10001e00();
    }
    if (*DAT_10003db4 != 0) {
      FUN_10001e64();
    }
    piVar3 = DAT_10003db8;
    if (*DAT_10003db8 != 0) {
      FUN_10001598();
      *piVar3 = 0;
    }
    break;
  case 2:
    FUN_10001790(DAT_10003d94,3,0x329,DAT_10003dd8);
    FUN_10001954(DAT_10003ddc,*(undefined4 *)(param_2 + 4),*(uint *)(param_2 + 8) & 0xffff);
    puVar15 = DAT_10003d80;
    uVar2 = *DAT_10003d80;
    *DAT_10003d88 = '\0';
    *(byte *)puVar15 = (byte)uVar2 | 0x80;
    uVar12 = FUN_100051b8();
    uVar11 = FUN_10001c60(*(undefined4 *)(param_2 + 4));
    puVar9 = DAT_10003de0;
    *DAT_10003de0 = uVar11;
    if (uVar12 <= uVar11) {
      if (9 < uVar12) {
        FUN_10001790(DAT_10003d94,2,0x344,DAT_10003e00);
        FUN_10003798(2,0,0x345,0);
        return;
      }
      FUN_10001790(DAT_10003d94,3,0x336,DAT_10003de4);
      piVar3 = DAT_10003db0;
      FUN_100051f8(*(undefined4 *)(param_2 + 4),*(uint *)(param_2 + 8) & 0xffff);
      if (*piVar3 == 0) {
        iVar10 = FUN_1000150c(30000,DAT_10003f00,0);
        *piVar3 = iVar10;
        if ((iVar10 != 0) || (FUN_10001790(DAT_10003ee0,1,0x33d,DAT_10003f04), *piVar3 != 0))
        goto LAB_10003c3e;
      }
      else {
LAB_10003c3e:
        FUN_100015ec();
      }
      uVar14 = 1;
      uVar13 = 2;
      goto LAB_10003d34;
    }
    FUN_10001790(DAT_10003ee0,3,0x330,DAT_10003edc,uVar11,uVar12);
    FUN_100052c8(*puVar9,*(undefined4 *)(param_2 + 4),*(uint *)(param_2 + 8) & 0xffff);
    if (*(char *)(DAT_10003ee4 + 1) != '\x01') {
      FUN_10001ed0(1);
    }
    FUN_100034f8();
    uVar13 = 2;
    goto LAB_10003d32;
  case 3:
    FUN_10001790(DAT_10003d94,2,0x34a,DAT_10003de8);
    FUN_10003a24(3,0);
    FUN_100020c4();
    FUN_100007bc();
    *DAT_10003d88 = '\0';
    break;
  case 4:
    if (*DAT_10003d88 == '\0') {
      *(byte *)DAT_10003d80 = (byte)*DAT_10003d80 | 0x80;
      uVar12 = FUN_10001c60();
      uVar14 = DAT_10003dec;
      uVar13 = DAT_10003d94;
      *puVar9 = uVar12;
      FUN_10001790(uVar13,3,0x356,uVar14,uVar12);
      if (*puVar9 == 0xffffffff) {
        FUN_100007bc();
        FUN_10000824();
      }
      else {
        if (*(char *)(DAT_10003d7c + 1) != '\x01') {
          FUN_10001ed0(1);
        }
        FUN_100034f8();
      }
      FUN_10003a24(4,(char)*puVar9,0);
    }
    else {
      FUN_10001790(DAT_10003d94,3,0x360,DAT_10003dfc);
    }
    goto LAB_10003ce0;
  case 5:
    FUN_10001790(DAT_10003d94,3,0x365,DAT_10003df0);
    *DAT_10003d88 = '\x01';
    FUN_10003a24(5,0);
LAB_10003ce0:
    if (*DAT_10003db4 != 0) {
      FUN_10001e64();
      return;
    }
    break;
  case 6:
    uVar1 = *param_2;
    FUN_10001790(DAT_10003d94,2,0x36c,DAT_10003df4,uVar1);
    FUN_10003798(2,uVar1,0x36d,0);
    FUN_10000824();
    *DAT_10003d88 = '\0';
    break;
  case 7:
    FUN_10001790(DAT_10003d94,2,0x373,DAT_10003df8);
    uVar13 = 7;
LAB_10003d32:
    uVar14 = 0;
LAB_10003d34:
    FUN_10003a24(uVar13,uVar14,0);
    return;
  case 8:
    FUN_10001790(DAT_10003d94,3,0x378,DAT_10003dbc);
    if ((undefined4 *)*DAT_10003dc0 == (undefined4 *)0x0) {
      FUN_10001790(DAT_1000167c,1,0xd8,DAT_10001680);
      return;
    }
    iVar10 = FUN_1001f9c8(*(undefined4 *)*DAT_10003dc0,3,0,0,0);
    if (iVar10 == 1) {
      return;
    }
    FUN_10001790(DAT_1000167c,1,0xdf,DAT_10001678);
    return;
  }
  return;
}

