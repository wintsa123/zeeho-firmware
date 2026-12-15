// 功能：功能未能确认；函数体调用了 FUN_ffffff8008086b80、FUN_ffffff80085aa3d0。
// rea decompile_all
// name: FUN_ffffff80085aa710
// address: 0xffffff80085aa710
// body: available
// range: 0xffffff80085aa710-0xffffff80085aa8af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80085aa710(long param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  
  FUN_ffffff8008014090();
  iVar3 = (int)param_2[10];
  iVar2 = (int)param_2[9];
  uVar7 = param_2[9] & 0xffffffff;
  uVar9 = param_2[10] & 0xffffffff;
  lVar8 = *(long *)(*(long *)(param_1 + 0x18) + 0x30);
  if (iVar2 < 0x100) {
    do {
      lVar4 = *(long *)(lVar8 + 0x138);
      FUN_ffffff8008086b80();
      lVar6 = (long)(int)uVar7;
      *(uint *)(param_2 + 8) = *(uint *)(lVar8 + 0x140) ^ *(uint *)(lVar8 + 0xb40);
      plVar5 = *(long **)(lVar4 + lVar6 * 8);
      iVar3 = 0;
      if (plVar5 != (long *)0x0) {
        do {
          if (plVar5 == (long *)0x380) break;
          if (((int)uVar9 <= iVar3) && (plVar5[-0x12] != 0)) {
            iVar2 = FUN_ffffff80085aa3d0
                              (param_1,(int)plVar5[-0x4b],plVar5[-0x12] + 0x130,
                               *(undefined4 *)(*param_2 + 0x34),*(undefined4 *)(param_2[1] + 8),2,
                               0xffffffff);
            if (iVar2 < 0) {
              FUN_ffffff8008086d88();
              goto LAB_ffffff80085aa86c;
            }
            iVar2 = *(int *)((long)param_2 + 0x3c);
            if (iVar2 == 0) {
LAB_ffffff80085aa7e0:
              iVar2 = (int)param_2[8];
            }
            else if ((int)param_2[8] != iVar2) {
              *(ushort *)(*(long *)(param_1 + 200) + 6) =
                   *(ushort *)(*(long *)(param_1 + 200) + 6) | 0x10;
              goto LAB_ffffff80085aa7e0;
            }
            *(int *)((long)param_2 + 0x3c) = iVar2;
          }
          plVar5 = (long *)*plVar5;
          iVar3 = iVar3 + 1;
        } while (plVar5 != (long *)0x0);
      }
      FUN_ffffff8008086d88();
      uVar1 = (int)uVar7 + 1;
      uVar7 = (ulong)uVar1;
      uVar9 = 0;
    } while (uVar1 != 0x100);
LAB_ffffff80085aa80c:
    iVar2 = FUN_ffffff80085aa3d0
                      (param_1,0xffffffff,*(undefined8 *)(lVar8 + 0x6f0),
                       *(undefined4 *)(*param_2 + 0x34),*(undefined4 *)(param_2[1] + 8),2);
    if (iVar2 < 0) {
      lVar6 = 0x100;
      goto LAB_ffffff80085aa86c;
    }
  }
  else {
    if (iVar2 == 0x100) goto LAB_ffffff80085aa80c;
    if (iVar2 != 0x101) {
      lVar6 = (long)iVar2;
      goto LAB_ffffff80085aa86c;
    }
  }
  uVar7 = FUN_ffffff80085aa3d0
                    (param_1,0xfffffffe,*(undefined8 *)(lVar8 + 0x6f8),
                     *(undefined4 *)(*param_2 + 0x34),*(undefined4 *)(param_2[1] + 8),2,0xffffffff);
  lVar6 = ((uVar7 ^ 0x80000000) >> 0x1f & 1) + 0x101;
LAB_ffffff80085aa86c:
  param_2[9] = lVar6;
  param_2[10] = (long)iVar3;
  return *(undefined4 *)(param_1 + 0x78);
}

