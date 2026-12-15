// 功能：功能未能确认；函数体调用了 FUN_ffffff8008611b38。
// rea decompile_all
// name: FUN_ffffff8008611e38
// address: 0xffffff8008611e38
// body: available
// range: 0xffffff8008611e38-0xffffff8008611f03 inclusive
// range: 0xffffff8008611f08-0xffffff8008611f73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008611e38(long param_1,ushort param_2)

{
  uint uVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  uVar2 = *(ushort *)(param_1 + 0xc2);
  uStack_10 = 0;
  local_18 = 0xc1;
  local_8 = 0;
  if ((uint)uVar2 == (uint)param_2) {
    uVar5 = *(ushort *)(param_1 + 0x8a) + 1;
  }
  else {
    do {
      for (plVar6 = *(long **)(param_1 + 0x2b0); plVar6 != (long *)(param_1 + 0x2b0);
          plVar6 = (long *)*plVar6) {
        if ((uint)*(ushort *)((long)plVar6 + 0x34) == (uint)uVar2) {
          if (plVar6 != (long *)0x0) goto LAB_ffffff8008611ebc;
          break;
        }
      }
      local_18._0_4_ = CONCAT22(uVar2,(undefined2)local_18);
      FUN_ffffff8008611b38(param_1,&local_18);
      lVar8 = *(long *)(param_1 + 0x2d0);
      uVar7 = (ulong)(*(ushort *)(param_1 + 0x2cc) & uVar2);
      if (*(short *)(lVar8 + uVar7 * 2) == -1) {
        if (*(ushort *)(param_1 + 0x2ca) == 0xffff) {
          *(ushort *)(param_1 + 0x2c8) = uVar2;
        }
        else {
          *(ushort *)
           (lVar8 + (ulong)(*(ushort *)(param_1 + 0x2cc) & *(ushort *)(param_1 + 0x2ca)) * 2) =
               uVar2;
          lVar8 = *(long *)(param_1 + 0x2d0);
        }
        *(ushort *)(param_1 + 0x2ca) = uVar2;
        *(undefined2 *)(lVar8 + uVar7 * 2) = 0x8000;
      }
LAB_ffffff8008611ebc:
      uVar1 = uVar2 + 1;
      uVar5 = *(ushort *)(param_1 + 0x8a) + 1;
      uVar4 = 0;
      if (uVar5 != 0) {
        uVar4 = uVar1 / uVar5;
      }
      uVar1 = uVar1 - uVar4 * uVar5;
      uVar2 = (ushort)uVar1;
    } while ((uint)param_2 != (uVar1 & 0xffff));
  }
  sVar3 = 0;
  if (uVar5 != 0) {
    sVar3 = (short)((param_2 + 1) / uVar5);
  }
  *(short *)(param_1 + 0xc2) = (short)(param_2 + 1) - sVar3 * (short)uVar5;
  return;
}

