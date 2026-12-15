// 功能：功能未能确认；根据 *(undefined1 *)(param_1 + 4) 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008612e70
// address: 0xffffff8008612e70
// body: available
// range: 0xffffff8008612e70-0xffffff8008612ecb inclusive
// range: 0xffffff8008612ed0-0xffffff8008612ffb inclusive
// range: 0xffffff8008613000-0xffffff800861300b inclusive
// range: 0xffffff8008613010-0xffffff800861306f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008612e70(undefined8 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined2 uVar3;
  long *plVar4;
  ulong uVar5;
  undefined2 local_10;
  undefined2 local_e;
  short local_c;
  undefined2 local_a;
  undefined2 local_8;
  
  FUN_ffffff8008014090();
  switch(*(undefined1 *)(param_1 + 4)) {
  case 1:
  case 7:
    if (*(char *)((long)param_1 + 0x3f) != '\x03') goto switchD_ffffff8008612ee4_caseD_5;
    uVar2 = (**(code **)(param_1[0x62] + 0x58))(param_1);
    cVar1 = FUN_ffffff800803d568(param_1 + 0x22);
    if (cVar1 == '\0') {
      FUN_ffffff8008612960(param_1);
    }
    FUN_ffffff800803c1d0(4,DAT_ffffff80089bd8f0,param_1 + 0x22,uVar2);
    FUN_ffffff8008611618(param_1,param_2);
    break;
  default:
    (**(code **)(param_1[0x62] + 0x18))(param_1,0);
    break;
  case 6:
    if (*(char *)((long)param_1 + 0x3f) == '\x03') {
      plVar4 = (long *)*param_1;
      if (*(char *)(*plVar4 + 0x35) == '\x01') {
        *(undefined1 *)(param_1 + 4) = 8;
        uVar5 = param_1[0x16];
        (**(code **)(param_1[0x62] + 0x28))(param_1,8,0);
        local_e = *(undefined2 *)((long)param_1 + 0x34);
        local_10 = *(undefined2 *)((long)param_1 + 0x36);
        local_a = 0;
        local_c = ((ushort)(uVar5 >> 6) & 1) + 2;
        FUN_ffffff80086113e8(plVar4,*(undefined1 *)((long)param_1 + 0x42),3,8,&local_10);
      }
      else if (*(char *)(*plVar4 + 0x35) == -0x80) {
        *(undefined1 *)(param_1 + 4) = 8;
        uVar3 = 6;
        if ((param_1[0x16] & 0x40) == 0) {
          uVar3 = 2;
        }
        (**(code **)(param_1[0x62] + 0x28))(param_1,8,0);
        local_10 = *(undefined2 *)((long)param_1 + 0x36);
        local_e = *(undefined2 *)(param_1 + 7);
        local_c = *(short *)((long)param_1 + 0x94);
        local_a = *(undefined2 *)(param_1 + 0x13);
        local_8 = uVar3;
        FUN_ffffff80086113e8(plVar4,*(undefined1 *)((long)param_1 + 0x42),0x15,10,&local_10);
      }
    }
  case 5:
  case 8:
switchD_ffffff8008612ee4_caseD_5:
    FUN_ffffff8008610678(param_1,param_2);
    return;
  }
  return;
}

