// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x4a8 处的操作。
// rea decompile_all
// name: FUN_ffffff8008488000
// address: 0xffffff8008488000
// body: available
// range: 0xffffff8008488000-0xffffff80084880eb inclusive
// range: 0xffffff80084880f0-0xffffff80084881af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008488000(long param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_30;
  long lStack_28;
  long local_20;
  long lStack_18;
  long local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  local_10 = param_2[8];
  local_40 = param_2[2];
  uStack_38 = param_2[3];
  uVar1 = *(uint *)(param_2 + 10);
  uStack_8._4_4_ = (uint)((ulong)param_2[9] >> 0x20);
  uVar3 = uStack_8._4_4_;
  local_30 = param_2[4];
  lStack_28 = param_2[5];
  local_20 = param_2[6];
  lStack_18 = param_2[7];
  if (~uVar1 < uStack_8._4_4_) {
    uVar6 = 0xffffffea;
  }
  else {
    uStack_8 = param_2[9];
    lVar5 = FUN_ffffff8008487ee0(param_1,&local_40);
    if (lVar5 != 0) {
      FUN_ffffff8008371618
                (*(undefined8 *)(param_1 + 0x528),
                 s_control__i__i__i__s__i_is_alread_ffffff80087ddba8,local_40._4_4_,
                 uStack_38 & 0xffffffff,uStack_38._4_4_,&local_30,uVar3);
      return 0xfffffff0;
    }
    iVar4 = FUN_ffffff8008487808(param_1,uVar1);
    if (iVar4 < 0) {
      uVar6 = 0xfffffff4;
    }
    else {
      puVar7 = *(undefined8 **)(param_1 + 0x4a8);
      *(long **)(param_1 + 0x4a8) = param_2;
      iVar4 = 0;
      *param_2 = param_1 + 0x4a0;
      param_2[1] = (long)puVar7;
      *puVar7 = param_2;
      *(int *)(param_1 + 0x494) = *(int *)(param_1 + 0x494) + (int)param_2[10];
      *(int *)(param_2 + 2) = *(int *)(param_1 + 0x460) + 1;
      *(int *)(param_1 + 0x460) = *(int *)(param_1 + 0x460) + (int)param_2[10];
      local_40 = param_2[2];
      uStack_38 = param_2[3];
      local_30 = param_2[4];
      lStack_28 = param_2[5];
      local_20 = param_2[6];
      lStack_18 = param_2[7];
      local_10 = param_2[8];
      uStack_8 = param_2[9];
      iVar2 = (int)param_2[10];
      if (iVar2 != 0) {
        do {
          while ((iVar4 = iVar4 + 1, param_1 == 0 || (*(int *)(param_1 + 0x51c) != 0))) {
            local_40 = CONCAT44(local_40._4_4_,(int)local_40 + 1);
            uStack_8 = CONCAT44(uStack_8._4_4_ + 1,(undefined4)uStack_8);
            if (iVar2 == iVar4) goto LAB_ffffff8008488150;
          }
          FUN_ffffff80084878c8(param_1,4,&local_40);
          local_40 = CONCAT44(local_40._4_4_,(int)local_40 + 1);
          uStack_8 = CONCAT44(uStack_8._4_4_ + 1,(undefined4)uStack_8);
        } while (iVar2 != iVar4);
      }
LAB_ffffff8008488150:
      uVar6 = 0;
    }
  }
  return uVar6;
}

