// 功能：功能未能确认；根据 uVar2 >> 1 & 0x7f 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80083afd28
// address: 0xffffff80083afd28
// body: available
// range: 0xffffff80083afd28-0xffffff80083afd93 inclusive
// range: 0xffffff80083afd98-0xffffff80083aff73 inclusive
// range: 0xffffff80083aff78-0xffffff80083b000f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083afd28
                (long *param_1,undefined8 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined4 local_88 [2];
  undefined2 local_80;
  undefined2 local_7e;
  undefined8 ****local_78;
  undefined8 ****ppppuStack_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  byte local_5c;
  undefined1 local_5b;
  long local_58;
  long local_50;
  long lStack_48;
  long local_40;
  undefined8 local_38;
  
  FUN_ffffff8008014090();
  local_78 = &local_78;
  lVar5 = *(long *)*param_1;
  local_80 = 0;
  local_7e = 0;
  local_88[0] = 0;
  uVar4 = (long)param_4;
  ppppuStack_70 = local_78;
  while( true ) {
    FUN_ffffff80083af038(param_1,&local_68,param_2,param_3,param_5);
    *(undefined4 **)(lVar5 + 0xa0) = local_88;
    param_1[0x1f] = (long)FUN_ffffff80083af000;
    iVar1 = (**(code **)(*(long *)(lVar5 + 0xc0) + 0x38))(lVar5,param_1);
    if (iVar1 == 0) break;
    if (uVar4 < 0x1a) {
      uVar4 = 0x2003;
      *(undefined8 *)(lVar5 + 0xa0) = 0;
      goto LAB_ffffff80083aff10;
    }
    uVar4 = uVar4 - 0x19;
    *(undefined4 *)(param_1 + 0x16) = local_64;
    *(ushort *)((long)param_1 + 0xac) = (ushort)local_5c;
    param_1[0x17] = local_58;
    param_1[0x18] = local_50;
    param_1[0x19] = lStack_48;
    param_1[0x1a] = local_40;
    *(undefined8 *)(param_1[0x1d] + 0x150) = local_38;
    *(undefined1 *)(param_1 + 0x15) = local_5b;
    *(undefined4 *)(param_1 + 0x1c) = local_60;
    *(undefined4 *)(param_1 + 0x29) = local_68;
    FUN_ffffff800808f070(0x19);
    FUN_ffffff80080928a0();
  }
  lVar3 = FUN_ffffff8008680938(local_88,(long)param_4);
  *(undefined8 *)(lVar5 + 0xa0) = 0;
  if (lVar3 == 0) {
    lVar5 = *(long *)(*(long *)*param_1 + 0xc0);
    if (*(code **)(lVar5 + 0x40) != (code *)0x0) {
      iVar1 = (**(code **)(lVar5 + 0x40))(param_1);
      if (iVar1 == 0x2002) goto switchD_ffffff80083afe8c_caseD_3;
      lVar5 = *(long *)(*(long *)*param_1 + 0xc0);
    }
    if ((*(code **)(lVar5 + 0x48) != (code *)0x0) &&
       (iVar1 = (**(code **)(lVar5 + 0x48))(param_1), iVar1 == 0x2002)) {
      uVar4 = 0x2003;
      *(byte *)(*param_1 + 0x131) = *(byte *)(*param_1 + 0x131) | 0x60;
      goto LAB_ffffff80083aff10;
    }
    iVar1 = FUN_ffffff80083af538(param_1);
    if ((iVar1 != 0x2002) && (iVar1 = FUN_ffffff80083af200(param_1), iVar1 != 0x2002)) {
      FUN_ffffff80083af2e0(param_1);
    }
switchD_ffffff80083afe8c_caseD_3:
    uVar4 = 0x2003;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x29);
    if (((int)uVar2 >> 0x10 & 0xffU) == 8) {
switchD_ffffff80083afe8c_caseD_1:
      uVar4 = FUN_ffffff80083af8d0(param_1);
      iVar1 = (int)uVar4;
      if (0x2000 < iVar1) {
        if (iVar1 < 0x2004) goto LAB_ffffff80083aff10;
        if (iVar1 == 0x2006) {
          uVar4 = 0x2001;
          goto LAB_ffffff80083aff10;
        }
      }
      goto switchD_ffffff80083afe8c_caseD_3;
    }
    uVar4 = 0x2003;
    if ((((int)uVar2 >> 0x10 | (int)uVar2 >> 8) & 0xffU) != 0) goto LAB_ffffff80083aff10;
    switch(uVar2 >> 1 & 0x7f) {
    case 0:
      FUN_ffffff80083af3c0(*param_1);
    case 2:
    case 8:
    case 10:
    case 0x11:
      uVar4 = 0x2002;
      break;
    case 1:
      goto switchD_ffffff80083afe8c_caseD_1;
    default:
      goto switchD_ffffff80083afe8c_caseD_3;
    case 4:
      uVar4 = 0x2001;
      break;
    case 0xc:
      uVar2 = 0x2002;
      if (*(char *)param_1[0x17] != '\0') {
        uVar2 = 0x2003;
      }
      uVar4 = (ulong)uVar2;
      break;
    case 0x14:
      FUN_ffffff80083af4b0(*param_1);
      uVar4 = 0x2001;
    }
  }
LAB_ffffff80083aff10:
  param_1[0x18] = local_50;
  param_1[0x19] = lStack_48;
  param_1[0x17] = local_58;
  *(undefined4 *)(param_1 + 0x16) = local_64;
  *(ushort *)((long)param_1 + 0xac) = (ushort)local_5c;
  param_1[0x1a] = local_40;
  *(undefined8 *)(param_1[0x1d] + 0x150) = local_38;
  *(undefined1 *)(param_1 + 0x15) = local_5b;
  *(undefined4 *)(param_1 + 0x1c) = local_60;
  *(undefined4 *)(param_1 + 0x29) = local_68;
  return uVar4;
}

