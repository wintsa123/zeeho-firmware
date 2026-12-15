// 功能：功能未能确认；检查条件 param_4 == 0x27。
// rea decompile_all
// name: FUN_ffffff80086096d8
// address: 0xffffff80086096d8
// body: available
// range: 0xffffff80086096d8-0xffffff80086098c3 inclusive
// range: 0xffffff80086098c8-0xffffff800860992b inclusive
// range: 0xffffff8008609930-0xffffff800860993b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80086096d8(undefined8 param_1,long param_2,long param_3,short param_4)

{
  int iVar1;
  ulong uVar2;
  undefined4 uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  if (2 < *(byte *)(param_3 + 6)) {
    uVar2 = FUN_ffffff8008627400(param_1,*(undefined2 *)(param_2 + 0x48),0x21,0xd,param_3,7);
    return uVar2;
  }
  FUN_ffffff8008681820(param_2 + 0x10);
  if (param_4 == 0x27) {
    if (*(char *)(param_3 + 6) != '\0') {
LAB_ffffff80086098fc:
      uVar2 = FUN_ffffff8008627400(param_1,*(undefined2 *)(param_2 + 0x48),0x21,0xd,param_3,7);
      uVar2 = uVar2 & 0xffffffff;
      goto LAB_ffffff8008609848;
    }
    lVar5 = param_3 + 0x17;
    lVar6 = param_3 + 7;
    lVar7 = 0;
    lVar8 = 0;
    uVar4 = 0;
  }
  else {
    if (param_4 != 0x47) {
      FUN_ffffff8008621d20(s_add_remote_oob_data__invalid_len_ffffff80087ecb00,param_4);
      uVar2 = FUN_ffffff80086272a8(param_1,*(undefined2 *)(param_2 + 0x48),0x21,0xd);
      uVar2 = uVar2 & 0xffffffff;
      goto LAB_ffffff8008609848;
    }
    uVar4 = (uint)*(byte *)(param_3 + 6);
    if (uVar4 - 1 < 2) {
      iVar1 = FUN_ffffff8008270110(param_3 + 0x17,&DAT_ffffff800870cfd8,0x10);
      if ((iVar1 != 0) ||
         (iVar1 = FUN_ffffff8008270110(param_3 + 7,&DAT_ffffff800870cfd8,0x10), iVar1 != 0))
      goto LAB_ffffff80086098fc;
LAB_ffffff8008609920:
      lVar6 = 0;
      lVar5 = 0;
    }
    else {
      lVar5 = param_3 + 0x17;
      iVar1 = FUN_ffffff8008270110(lVar5,&DAT_ffffff800870cfd8,0x10);
      if (iVar1 == 0) goto LAB_ffffff8008609920;
      lVar6 = param_3 + 7;
      iVar1 = FUN_ffffff8008270110(lVar6,&DAT_ffffff800870cfd8,0x10);
      if (iVar1 == 0) {
        lVar6 = 0;
        lVar5 = 0;
      }
    }
    lVar7 = param_3 + 0x37;
    iVar1 = FUN_ffffff8008270110(lVar7,&DAT_ffffff800870cfd8,0x10);
    if (iVar1 == 0) {
      lVar8 = 0;
      lVar7 = 0;
    }
    else {
      lVar8 = param_3 + 0x27;
      iVar1 = FUN_ffffff8008270110(lVar8,&DAT_ffffff800870cfd8,0x10);
      if (iVar1 == 0) {
        lVar8 = 0;
        lVar7 = 0;
      }
    }
  }
  iVar1 = FUN_ffffff80085f4348(param_2,param_3,uVar4,lVar6,lVar5,lVar8,lVar7);
  uVar3 = 3;
  if (-1 < iVar1) {
    uVar3 = 0;
  }
  uVar2 = FUN_ffffff8008627400(param_1,*(undefined2 *)(param_2 + 0x48),0x21,uVar3,param_3,7);
  uVar2 = uVar2 & 0xffffffff;
LAB_ffffff8008609848:
  FUN_ffffff8008681908(param_2 + 0x10);
  return uVar2;
}

