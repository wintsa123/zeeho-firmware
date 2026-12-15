// 功能：功能未能确认；可见将 0 写入 lVar3 偏移 0x58 处的操作。
// rea decompile_all
// name: FUN_ffffff80085c6b68
// address: 0xffffff80085c6b68
// body: available
// range: 0xffffff80085c6b68-0xffffff80085c6c93 inclusive
// range: 0xffffff80085c6c98-0xffffff80085c6cc3 inclusive
// range: 0xffffff80085c6cc8-0xffffff80085c6d7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085c6b68(long param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  FUN_ffffff8008014090();
  uVar1 = param_2 + 0x30;
  uVar2 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
  if ((uVar1 <= uVar2) ||
     ((uVar1 <= *(uint *)(param_1 + 0x78) &&
      (lVar3 = FUN_ffffff80084cd3d0(param_1,uVar1 - uVar2), lVar3 != 0)))) {
    if ((param_4 < 0x80) || (((param_4 & 7) != 0 || (*(uint *)(param_1 + 0x78) < param_4)))) {
      param_4 = 0;
      lVar3 = FUN_ffffff80084ca6c8(param_1,0x2080020);
    }
    else {
      lVar3 = FUN_ffffff80084ce4e8(param_1,0x2080020);
    }
    if (lVar3 != 0) {
      uVar4 = *(ulong *)(lVar3 + 0x58);
      if (uVar4 != 0) {
        if ((uVar4 & 1) == 0) {
          FUN_ffffff80084ec600(uVar4 & 0xfffffffffffffffe);
          *(undefined8 *)(lVar3 + 0x58) = 0;
        }
        else {
          *(undefined8 *)(lVar3 + 0x58) = 0;
        }
      }
      FUN_ffffff80084cc610(lVar3,param_2);
      uVar4 = *(long *)(lVar3 + 200) - *(long *)(lVar3 + 0xc0);
      *(short *)(lVar3 + 0xb4) = (short)uVar4;
      lVar5 = FUN_ffffff80085b26b0
                        (*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x498),
                         *(long *)(lVar3 + 0xc0) + (uVar4 & 0xffff) + 8,0,0,0);
      if ((lVar5 != 0) && (*(long *)(lVar5 + 0x18) != 0)) {
        *(long *)(lVar3 + 0x20) = *(long *)(lVar5 + 0x18);
      }
      iVar6 = 0;
      local_10 = 0;
      uStack_4 = *(undefined4 *)
                  (*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4) + 0xc);
      local_8 = 0xffff0000;
      if (param_4 != 0) {
        lVar7 = (long)(int)param_2;
        lVar8 = *(long *)(lVar3 + 200) - (ulong)param_2;
        *(uint *)(lVar3 + 0x78) = *(int *)(lVar3 + 0x78) + param_2;
        *(short *)(lVar3 + 0xb4) = (short)lVar8 - (short)*(undefined8 *)(lVar3 + 0xc0);
        *(long *)(lVar3 + 200) = lVar8;
        FUN_ffffff8008270480(lVar8,lVar8 + lVar7,param_4 - param_2);
        FUN_ffffff8008270600(*(long *)(lVar3 + 200) + ((ulong)param_4 - lVar7),0,lVar7);
        iVar6 = (param_4 >> 3) << 0x18;
      }
      if (param_3 == 0xb) {
        FUN_ffffff80085c64f8(lVar3,3,0,iVar6,&local_10);
      }
      else {
        FUN_ffffff80085c64f8(lVar3,1,3,iVar6,&local_10);
      }
      if (lVar5 != 0) {
        FUN_ffffff80084ec600(lVar5);
      }
      FUN_ffffff80084c9b70(lVar3);
      return 0;
    }
  }
  return 1;
}

