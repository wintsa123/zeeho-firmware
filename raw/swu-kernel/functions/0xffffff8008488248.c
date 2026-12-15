// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x4a8 处的操作。
// rea decompile_all
// name: FUN_ffffff8008488248
// address: 0xffffff8008488248
// body: available
// range: 0xffffff8008488248-0xffffff80084883d3 inclusive
// range: 0xffffff80084883d8-0xffffff80084883eb inclusive
// range: 0xffffff80084883f0-0xffffff8008488413 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008488248(long param_1,long *param_2,char param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  long local_40;
  long lStack_38;
  long local_30;
  long lStack_28;
  long local_20;
  long lStack_18;
  long local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  if (param_2 == (long *)0x0) {
    return -0x16;
  }
  if ((param_1 == 0) || (param_2[0xb] == 0)) {
    iVar2 = -0x16;
  }
  else {
    lVar1 = param_1 + 0x468;
    local_40 = param_2[2];
    lStack_38 = param_2[3];
    local_30 = param_2[4];
    lStack_28 = param_2[5];
    local_20 = param_2[6];
    lStack_18 = param_2[7];
    local_10 = param_2[8];
    uStack_8 = param_2[9];
    FUN_ffffff8008681dc8(lVar1);
    lVar3 = FUN_ffffff8008487ee0(param_1,&local_40);
    if (lVar3 == 0) {
      if (param_3 == '\0') {
        iVar2 = -0x16;
        FUN_ffffff8008071a58(lVar1);
        goto LAB_ffffff80084883b4;
      }
    }
    else {
      iVar2 = FUN_ffffff8008487ac0(param_1,lVar3);
      if (iVar2 < 0) {
        FUN_ffffff8008071a58(lVar1);
        goto LAB_ffffff80084883b4;
      }
    }
    iVar2 = FUN_ffffff8008487808(param_1,(int)param_2[10]);
    if (-1 < iVar2) {
      puVar4 = *(undefined8 **)(param_1 + 0x4a8);
      *(long **)(param_1 + 0x4a8) = param_2;
      *param_2 = param_1 + 0x4a0;
      param_2[1] = (long)puVar4;
      iVar2 = 0;
      *puVar4 = param_2;
      *(int *)(param_1 + 0x494) = *(int *)(param_1 + 0x494) + (int)param_2[10];
      *(int *)(param_2 + 2) = *(int *)(param_1 + 0x460) + 1;
      *(int *)(param_1 + 0x460) = *(int *)(param_1 + 0x460) + (int)param_2[10];
      local_40 = param_2[2];
      lStack_38 = param_2[3];
      local_30 = param_2[4];
      lStack_28 = param_2[5];
      local_20 = param_2[6];
      lStack_18 = param_2[7];
      local_10 = param_2[8];
      uStack_8 = param_2[9];
      lVar3 = param_2[10];
      FUN_ffffff8008071a58(lVar1);
      if ((int)lVar3 != 0) {
        do {
          iVar2 = iVar2 + 1;
          if (*(int *)(param_1 + 0x51c) == 0) {
            FUN_ffffff80084878c8(param_1,4,&local_40);
          }
          local_40 = CONCAT44(local_40._4_4_,(int)local_40 + 1);
          uStack_8 = CONCAT44(uStack_8._4_4_ + 1,(undefined4)uStack_8);
        } while ((int)lVar3 != iVar2);
      }
      return 0;
    }
    iVar2 = -0xc;
    FUN_ffffff8008071a58(lVar1);
  }
LAB_ffffff80084883b4:
  FUN_ffffff8008486850(param_2);
  return iVar2;
}

