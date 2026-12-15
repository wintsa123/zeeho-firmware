// 功能：功能未能确认；检查条件 *param_4 != 0。
// rea decompile_all
// name: FUN_ffffff80084d0360
// address: 0xffffff80084d0360
// body: available
// range: 0xffffff80084d0360-0xffffff80084d04bb inclusive
// range: 0xffffff80084d04c0-0xffffff80084d0507 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_ffffff80084d0360
          (long param_1,undefined8 param_2,uint *param_3,int *param_4,undefined8 param_5,
          undefined8 param_6)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  char cVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  long *plVar9;
  
  FUN_ffffff8008014090();
  bVar4 = true;
  if (((*(byte *)(param_1 + 0x86) >> 5 & 1) != 0) &&
     (bVar4 = false, (*(byte *)(param_1 + 0x86) & 1) != 0)) {
    bVar4 = (*(uint *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 0x20) & 0xffff
            ) != 1;
  }
  if ((*param_4 != 0) &&
     (cVar5 = FUN_ffffff80084d0118
                        ((*(ulong *)(param_1 + 200) >> 0xc & 0x3ffffff) << 6 | 0xffffffbf00000000,
                         (uint)*(ulong *)(param_1 + 200) & 0xfff,
                         *(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c),param_3,param_4,param_5
                         ,bVar4,param_6), cVar5 == '\0')) {
    lVar7 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc);
    if (*(char *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc)) == '\0') {
LAB_ffffff80084d04b0:
      plVar9 = *(long **)(lVar7 + 8);
      do {
        if (plVar9 == (long *)0x0) {
          return 0;
        }
        if (*param_3 < *(uint *)(plVar9 + 0xf)) {
          cVar5 = FUN_ffffff80084d0360(plVar9,param_2,param_3,param_4,param_5,param_6);
          if (cVar5 != '\0') {
            return 1;
          }
        }
        else {
          *param_3 = *param_3 - *(uint *)(plVar9 + 0xf);
        }
        plVar9 = (long *)*plVar9;
      } while( true );
    }
    uVar2 = *(undefined4 *)(lVar7 + 0x38);
    uVar3 = *(undefined4 *)(lVar7 + 0x3c);
    uVar6 = *(undefined8 *)(lVar7 + 0x30);
    if (*param_4 != 0) {
      iVar8 = 0;
      do {
        cVar5 = FUN_ffffff80084d0118(uVar6,uVar2,uVar3,param_3,param_4,param_5,0,param_6);
        if (cVar5 != '\0') {
          return 1;
        }
        lVar7 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc);
        lVar1 = lVar7 + (long)iVar8 * 0x10;
        if ((int)(uint)*(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc)) <=
            iVar8 + 1) goto LAB_ffffff80084d04b0;
        uVar2 = *(undefined4 *)(lVar1 + 0x48);
        uVar6 = *(undefined8 *)(lVar1 + 0x40);
        uVar3 = *(undefined4 *)(lVar1 + 0x4c);
        iVar8 = iVar8 + 1;
      } while (*param_4 != 0);
    }
  }
  return 1;
}

