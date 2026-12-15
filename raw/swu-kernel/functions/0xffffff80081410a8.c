// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80081410a8
// address: 0xffffff80081410a8
// body: available
// range: 0xffffff80081410a8-0xffffff8008141213 inclusive
// range: 0xffffff8008141220-0xffffff8008141253 inclusive
// range: 0xffffff8008141258-0xffffff800814128b inclusive
// range: 0xffffff8008141290-0xffffff80081412fb inclusive
// range: 0xffffff800814130c-0xffffff8008141327 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80081410a8
               (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,uint param_5,
               undefined8 param_6,ulong param_7,undefined4 param_8,undefined8 param_9)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  
  FUN_ffffff8008014090();
  uVar7 = param_1 + 0xfffU & 0xfffffffffffff000;
  if (((uVar7 == 0) || (DAT_ffffff80089be7f8 < param_1 + 0xfffU >> 0xc)) ||
     (lVar4 = FUN_ffffff80081407b0(uVar7,param_2,param_7 | 0x22,param_3,param_4,param_5,param_9),
     lVar4 == 0)) {
    FUN_ffffff8008108c70(param_5,s_vmalloc__allocation_failure___lu_ffffff80087960d0,param_1);
    return 0;
  }
  uVar7 = *(ulong *)(lVar4 + 0x10);
  if (((uint)*(undefined8 *)(lVar4 + 0x18) >> 6 & 1) == 0) {
    uVar7 = uVar7 - 0x1000;
  }
  iVar3 = (int)(uVar7 >> 0xc);
  uVar2 = iVar3 * 8;
  *(int *)(lVar4 + 0x28) = iVar3;
  if (uVar2 < 0x1001) {
    lVar5 = FUN_ffffff8008150d68(uVar2,param_5 & 0x2493ee0 | 0x8000);
  }
  else {
    uVar1 = 0xe8000000000713;
    if ((_DAT_ffffff8008a9f4a8 & 0x10000) != 0) {
      uVar1 = 0xe8000000000f13;
    }
    lVar5 = FUN_ffffff80081410a8
                      (uVar2,1,thunk_FUN_ffffff8008850000,0xffffffbebfff0000,
                       param_5 & 0x2493ee0 | 0x8002,uVar1,0,param_8,*(undefined8 *)(lVar4 + 0x38));
  }
  *(long *)(lVar4 + 0x20) = lVar5;
  if (lVar5 == 0) {
    FUN_ffffff8008140c20(*(undefined8 *)(lVar4 + 8));
    FUN_ffffff8008151e68(lVar4);
  }
  else {
    uVar7 = 0;
    if (*(int *)(lVar4 + 0x28) != 0) {
      do {
        lVar6 = FUN_ffffff8008108e18(param_5 | 0x200,0,&DAT_ffffff8008a86a00,0);
        if (lVar6 == 0) {
          *(int *)(lVar4 + 0x28) = (int)uVar7;
          goto LAB_ffffff80081411c8;
        }
        *(long *)(*(long *)(lVar4 + 0x20) + uVar7 * 8) = lVar6;
        uVar2 = (int)uVar7 + 1;
        uVar7 = (ulong)uVar2;
      } while (uVar2 < *(uint *)(lVar4 + 0x28));
    }
    iVar3 = FUN_ffffff80081401b8(lVar4,param_6,lVar5);
    if (iVar3 == 0) {
      if (*(long *)(lVar4 + 8) != 0) {
        DataMemoryBarrier(2,2);
        *(ulong *)(lVar4 + 0x18) = *(ulong *)(lVar4 + 0x18) & 0xffffffffffffffdf;
        return *(long *)(lVar4 + 8);
      }
    }
    else {
      uVar7 = (ulong)*(uint *)(lVar4 + 0x28);
LAB_ffffff80081411c8:
      FUN_ffffff8008108c70
                (param_5,s_vmalloc__allocation_failure__all_ffffff8008796098,uVar7 << 0xc,
                 *(undefined8 *)(lVar4 + 0x10));
      FUN_ffffff8008140e08(*(undefined8 *)(lVar4 + 8));
    }
  }
  return 0;
}

