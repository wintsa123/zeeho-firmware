// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800850c7f0
// address: 0xffffff800850c7f0
// body: available
// range: 0xffffff800850c7f0-0xffffff800850c873 inclusive
// range: 0xffffff800850c878-0xffffff800850c8bb inclusive
// range: 0xffffff800850c8c0-0xffffff800850c993 inclusive
// range: 0xffffff800850c998-0xffffff800850ca13 inclusive
// range: 0xffffff800850ca18-0xffffff800850ca63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800850c7f0(long param_1)

{
  int iVar1;
  short sVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  int iVar8;
  long *plVar9;
  undefined8 *puVar10;
  int iVar11;
  
  puVar3 = (undefined8 *)sp_el0;
  FUN_ffffff8008014090();
  iVar11 = DAT_ffffff80089c024c;
  do {
    puVar10 = *(undefined8 **)(param_1 + 0x80);
    plVar9 = *(long **)(param_1 + 0x48);
    if (puVar10 == (undefined8 *)0x0) {
      puVar10 = *(undefined8 **)(param_1 + 0xd8);
      if (puVar10 == (undefined8 *)0x0) {
        if ((((*(uint *)(param_1 + 0x10) >> 4 & 1) != 0) && ((plVar9[0x12] & 7U) != 0)) ||
           (puVar10 = (undefined8 *)(**(code **)(param_1 + 8))(param_1),
           puVar10 == (undefined8 *)0x0)) goto LAB_ffffff800850c84c;
      }
      else {
        plVar9 = (long *)(*(long *)(*plVar9 + 0x400) +
                         (ulong)*(ushort *)((long)puVar10 + 0x84) * 0x200);
        if ((plVar9[0x12] & 7U) != 0) goto LAB_ffffff800850c84c;
        *(undefined8 *)(param_1 + 0xd8) = 0;
        iVar8 = *(int *)(puVar10 + 5);
        *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + -1;
        *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) - iVar8;
      }
      if ((*(uint *)(param_1 + 0x10) >> 4 & 1) == 0) {
        sVar2 = *(short *)((long)puVar10 + 0x84);
        iVar8 = 0;
        puVar6 = puVar10;
        do {
          puVar5 = (undefined8 *)(**(code **)(param_1 + 8))(param_1);
          if (puVar5 == (undefined8 *)0x0) {
            iVar8 = iVar8 + 1;
            goto LAB_ffffff800850c980;
          }
          if (*(short *)((long)puVar5 + 0x84) != sVar2) {
            *(undefined8 **)(param_1 + 0xd8) = puVar5;
            iVar8 = iVar8 + 1;
            *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + *(int *)(puVar5 + 5);
            *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
            goto LAB_ffffff800850c980;
          }
          iVar8 = iVar8 + 1;
          *puVar6 = puVar5;
          puVar6 = puVar5;
        } while (iVar8 != 8);
        iVar8 = 9;
LAB_ffffff800850c980:
        *puVar6 = 0;
        uVar7 = 1;
        plVar9 = *(long **)(param_1 + 0x48);
      }
      else {
        iVar8 = 1;
        iVar4 = (*(int *)((long)plVar9 + 0x104) - (int)plVar9[0x20]) - *(int *)(puVar10 + 0xf);
        puVar6 = puVar10;
        while ((0 < iVar4 &&
               (puVar5 = (undefined8 *)(**(code **)(param_1 + 8))(param_1),
               puVar5 != (undefined8 *)0x0))) {
          iVar1 = *(int *)(puVar5 + 0xf);
          iVar8 = iVar8 + 1;
          *puVar6 = puVar5;
          iVar4 = iVar4 - iVar1;
          puVar6 = puVar5;
        }
        *puVar6 = 0;
        uVar7 = 1;
        plVar9 = *(long **)(param_1 + 0x48);
      }
    }
    else {
      if ((*(ulong *)(*(long *)(*plVar9 + 0x400) + (ulong)*(ushort *)((long)puVar10 + 0x84) * 0x200
                     + 0x90) & 7) != 0) goto LAB_ffffff800850c84c;
      *(undefined8 *)(param_1 + 0x80) = 0;
      iVar4 = *(int *)(puVar10 + 5);
      uVar7 = 0;
      iVar8 = 1;
      *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + -1;
      *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) - iVar4;
    }
    iVar4 = FUN_ffffff800850c638
                      (puVar10,param_1,*plVar9,
                       *(long *)(*plVar9 + 0x400) + (ulong)*(ushort *)((long)puVar10 + 0x84) * 0x200
                       ,param_1 + 0x9c,uVar7);
    if (iVar4 == 0) goto LAB_ffffff800850c84c;
    iVar11 = iVar11 - iVar8;
  } while ((0 < iVar11) && (((uint)*puVar3 >> 1 & 1) == 0));
  FUN_ffffff80084dc640(param_1);
LAB_ffffff800850c84c:
  DataMemoryBarrier(2,2);
  *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
  return;
}

