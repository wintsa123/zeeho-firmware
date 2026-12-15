// 功能：功能未能确认；函数体调用了 FUN_ffffff8008086b80、FUN_ffffff8008566c70。
// rea decompile_all
// name: FUN_ffffff8008567330
// address: 0xffffff8008567330
// body: available
// range: 0xffffff8008567330-0xffffff80085673e3 inclusive
// range: 0xffffff80085673e8-0xffffff8008567483 inclusive
// range: 0xffffff8008567488-0xffffff80085674cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008567330(long param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  long local_10;
  
  FUN_ffffff8008014090();
  uVar4 = param_2[0xb];
  iVar3 = (int)uVar4;
  uVar10 = param_2[9];
  iVar6 = (int)param_2[10];
  uVar12 = uVar4 & 0xffffffff;
  iVar8 = (int)uVar10;
  uVar7 = param_2[10] & 0xffffffff;
  lVar13 = *(long *)(*(long *)(param_1 + 0x18) + 0x30);
  if (iVar8 < 0x100) {
    do {
      lVar2 = *(long *)(lVar13 + 0x138);
      FUN_ffffff8008086b80();
      iVar9 = (int)uVar10;
      local_10 = (long)iVar9;
      iVar6 = 0;
      *(uint *)(param_2 + 8) = *(uint *)(lVar13 + 0x140) ^ *(uint *)(lVar13 + 0x65c);
      for (plVar5 = *(long **)(lVar2 + local_10 * 8);
          (plVar5 != (long *)0x0 && (plVar5 != (long *)0x380)); plVar5 = (long *)*plVar5) {
        if ((int)uVar7 <= iVar6) {
          uVar11 = (uint)uVar12;
          if (iVar8 < iVar9 || (int)uVar7 < iVar6) {
            uVar11 = 0;
          }
          uVar12 = (ulong)uVar11;
          if (plVar5[-0x14] != 0) {
            uVar4 = 0;
            for (lVar2 = *(long *)(plVar5[-0x14] + 0x10); lVar2 != 0;
                lVar2 = *(long *)(lVar2 + 0x10)) {
              while (iVar3 = (int)uVar4, iVar3 < (int)uVar11) {
                lVar2 = *(long *)(lVar2 + 0x10);
                uVar4 = (ulong)(iVar3 + 1);
                if (lVar2 == 0) goto LAB_ffffff8008567458;
              }
              iVar1 = FUN_ffffff8008566c70
                                (param_1,lVar2,*(undefined4 *)(*param_2 + 0x34),
                                 *(undefined4 *)(param_2[1] + 8),0x14,2);
              if (iVar1 < 0) {
                FUN_ffffff8008086d88();
                goto LAB_ffffff800856748c;
              }
              iVar1 = *(int *)((long)param_2 + 0x3c);
              if (iVar1 == 0) {
LAB_ffffff8008567444:
                iVar1 = (int)param_2[8];
              }
              else if ((int)param_2[8] != iVar1) {
                *(ushort *)(*(long *)(param_1 + 200) + 6) =
                     *(ushort *)(*(long *)(param_1 + 200) + 6) | 0x10;
                goto LAB_ffffff8008567444;
              }
              *(int *)((long)param_2 + 0x3c) = iVar1;
              uVar4 = (ulong)(iVar3 + 1);
            }
          }
        }
LAB_ffffff8008567458:
        iVar6 = iVar6 + 1;
      }
      iVar3 = (int)uVar4;
      FUN_ffffff8008086d88();
      uVar10 = (ulong)(iVar9 + 1U);
      uVar7 = 0;
    } while (iVar9 + 1U != 0x100);
    local_10 = 0x100;
  }
  else {
    local_10 = (long)iVar8;
  }
LAB_ffffff800856748c:
  param_2[9] = local_10;
  param_2[10] = (long)iVar6;
  param_2[0xb] = (long)iVar3;
  return *(undefined4 *)(param_1 + 0x78);
}

