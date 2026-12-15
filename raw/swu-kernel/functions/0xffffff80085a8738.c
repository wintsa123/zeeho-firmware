// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_ffffff80085a8738
// address: 0xffffff80085a8738
// body: available
// range: 0xffffff80085a8738-0xffffff80085a87f3 inclusive
// range: 0xffffff80085a87f8-0xffffff80085a88cb inclusive
// range: 0xffffff80085a88d0-0xffffff80085a891f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80085a8738
              (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
              undefined8 param_5)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  char *pcVar7;
  long lVar8;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [48];
  undefined8 local_40;
  undefined1 *local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  lVar8 = param_1[7];
  local_40 = *param_1;
  uStack_28 = param_1[3];
  local_20 = param_1[4];
  uStack_18 = param_1[5];
  pcVar7 = (char *)param_1[1];
  local_10 = param_1[6];
  uStack_8 = param_1[7];
  if (pcVar7 == (char *)(*(long *)(lVar8 + 0x6f0) + 0x90)) {
    return -5;
  }
  _local_30 = CONCAT44((int)((ulong)param_1[2] >> 0x20),0x2e);
  local_38 = auStack_70;
  uVar5 = FUN_ffffff80084f34d8();
  if ((int)uVar5 == 0) {
    uVar1 = sp_el0;
    FUN_ffffff800826f480(uVar5,uVar1);
    return -0x201;
  }
  if (param_2 == 0) {
    if ((*pcVar7 != '\0') &&
       (uVar2 = FUN_ffffff800827cb48(auStack_70,0x2e,&DAT_ffffff80087ea5b0,pcVar7 + 4), uVar2 < 0x2e
       )) {
      iVar3 = FUN_ffffff8008029410(&local_40,0,param_3,param_4,param_5);
      goto LAB_ffffff80085a87d0;
    }
  }
  else {
    uVar2 = FUN_ffffff800827cb48(auStack_70,0x2e,&DAT_ffffff80087ea5b0,pcVar7 + 4);
    if (uVar2 < 0x2e) {
      iVar3 = FUN_ffffff8008029410(&local_40,param_2,param_3,param_4,param_5);
      if (iVar3 != 0) goto LAB_ffffff80085a87d0;
      iVar4 = FUN_ffffff80084f94c8(auStack_70,0xffffffff,&local_80,0xffffffff,0);
      if (iVar4 == 1) {
        *pcVar7 = '\x01';
        *(undefined8 *)(pcVar7 + 4) = local_80;
        *(undefined8 *)(pcVar7 + 0xc) = uStack_78;
        if (param_1[1] == *(long *)(lVar8 + 0x6f8) + 0x90) {
          for (plVar6 = *(long **)(lVar8 + 0x120); (long *)(lVar8 + 0x120) != plVar6;
              plVar6 = (long *)*plVar6) {
            if (plVar6[0x54] != 0) {
              *(undefined1 *)(plVar6[0x54] + 0x23d) = 2;
            }
          }
        }
        else {
          *(undefined1 *)(param_1[6] + 0x23d) = 2;
        }
        goto LAB_ffffff80085a87d0;
      }
    }
  }
  iVar3 = -5;
LAB_ffffff80085a87d0:
  FUN_ffffff80084f3410();
  return iVar3;
}

