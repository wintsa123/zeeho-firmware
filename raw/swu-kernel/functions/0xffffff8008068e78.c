// 功能：功能未能确认；函数体调用了 FUN_ffffff800806edd0、FUN_ffffff800804da30。
// rea decompile_all
// name: FUN_ffffff8008068e78
// address: 0xffffff8008068e78
// body: available
// range: 0xffffff8008068e78-0xffffff8008068f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008068e78(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  puVar4 = *(undefined8 **)(param_1 + 0x868);
  if (*(int *)(puVar4 + 0xd) <= *(int *)(param_2 + 0x68)) {
    if ((((*(int *)(param_2 + 0x68) != *(int *)(puVar4 + 0xd)) || (((uint)*puVar4 >> 1 & 1) != 0))
        || (*(int *)((long)puVar4 + 0x2dc) == 1)) ||
       ((iVar3 = FUN_ffffff800806edd0(*(long *)(param_1 + 0x8b0) + 0xa8,puVar4,0), iVar3 == 0 ||
        ((*(int *)(param_2 + 0x2dc) != 1 &&
         (iVar3 = FUN_ffffff800806edd0(*(long *)(param_1 + 0x8b0) + 0xa8,param_2,0), iVar3 != 0)))))
       ) {
      return;
    }
    lVar1 = param_2 + 0x200;
    if ((lVar1 != 0) && (*(short *)(param_2 + 0x224) != 0)) {
      lVar7 = *(long *)(param_2 + 0x200);
      lVar2 = (&DAT_ffffff80089be8c8)[*(uint *)(param_2 + 0x44)] + -0x7ff767c798;
      iVar3 = *(int *)(param_2 + 0x68);
      plVar6 = *(long **)(param_2 + 0x208);
      *(long **)(lVar7 + 8) = plVar6;
      lVar5 = (long)iVar3 * 0x10;
      *plVar6 = lVar7;
      lVar7 = *(long *)(lVar2 + lVar5);
      *(long *)(lVar7 + 8) = lVar1;
      *(long *)(param_2 + 0x200) = lVar7;
      *(long *)(param_2 + 0x208) = lVar2 + lVar5;
      *(long *)(lVar2 + lVar5) = lVar1;
    }
  }
  FUN_ffffff800804da30(param_1);
  return;
}

