// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008297cdc
// address: 0xffffff8008297cdc
// body: available
// range: 0xffffff8008297cdc-0xffffff8008297ed3 inclusive
// range: 0xffffff8008297ed8-0xffffff8008297f83 inclusive
// range: 0xffffff8008297f88-0xffffff8008297fa3 inclusive
// range: 0xffffff8008297fa8-0xffffff800829804b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008297cdc
                (long param_1,ulong *param_2,ulong param_3,ulong *param_4,ulong param_5,int param_6)

{
  uint uVar1;
  code *pcVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong *puVar12;
  int iVar13;
  ulong *puVar14;
  uint local_24;
  
  uVar11 = 0;
  lVar8 = tpidr_el1;
  uVar1 = (uint)param_2[0x45] & (uint)(0xf < param_3);
  if (param_6 != 0) {
    uVar11 = 0xffffffffffffffff >> ((ulong)(0x40 - param_6) & 0x3f);
  }
  if (param_3 == 0) {
    uVar7 = 0xffffffffffffffff;
    if (DAT_ffffff8008a8b66f == '\0') {
      DAT_ffffff8008a8b66f = 1;
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800829804c);
      (*pcVar2)();
    }
  }
  else {
    if (uVar1 == 0) {
      local_24 = (int)param_2[2] - 1U & *(uint *)(&DAT_ffffff8008981330 + lVar8);
      puVar14 = param_2 + (ulong)local_24 * 4 + 5;
    }
    else {
      puVar14 = param_2 + 0x46;
      local_24 = 0;
    }
    puVar12 = puVar14 + 3;
    uVar3 = FUN_ffffff8008683c10(puVar12);
    iVar13 = 0;
    while( true ) {
      if (param_4 == (ulong *)0x0 || iVar13 != 0) goto LAB_ffffff8008297ec0;
      uVar7 = *param_4;
      if (uVar7 == 0) goto LAB_ffffff8008297ec0;
      uVar6 = puVar14[1];
      if ((*puVar14 <= uVar7) && (uVar7 < uVar6)) goto LAB_ffffff8008297de4;
      while( true ) {
        uVar7 = puVar14[2];
        if (uVar6 <= uVar7) {
          uVar7 = *puVar14;
        }
LAB_ffffff8008297de4:
        uVar10 = param_2[1] & 0xffffffff;
        uVar9 = *param_2 >> (param_2[1] & 0x3f);
        if (param_5 < uVar9 + uVar6) {
          uVar7 = uVar7 & param_5;
          uVar6 = (param_5 - uVar9) + 1;
          if (0 < iVar13 || uVar6 <= uVar7) {
            puVar14 = param_2 + 5;
            FUN_ffffff8008683fb8(puVar12);
            FUN_ffffff8008683b40(param_2 + 8);
            uVar10 = (ulong)(uint)param_2[1];
            uVar7 = param_2[5];
            puVar12 = param_2 + 8;
          }
        }
        if (param_1 == 0) {
          lVar8 = (long)(1 << (ulong)((uint)uVar10 & 0x1f));
          uVar5 = lVar8 + 0xffffffffU & -lVar8;
        }
        else {
          if (*(long *)(param_1 + 0x1f0) == 0) {
            lVar8 = 0xffffffff;
          }
          else {
            lVar8 = *(long *)(*(long *)(param_1 + 0x1f0) + 8);
            if (lVar8 == 0) {
              lVar8 = 0xffffffff;
            }
          }
          lVar4 = (long)(1 << (ulong)((uint)uVar10 & 0x1f));
          uVar5 = lVar8 + lVar4 & -lVar4;
        }
        if (((uint)param_2[0x45] >> 1 & 1) == 0) {
          uVar7 = FUN_ffffff8008297a78
                            (param_2[0x4a],uVar6,uVar7,param_3 & 0xffffffff,uVar9,
                             uVar5 >> (uVar10 & 0x3f),uVar11);
        }
        else {
          uVar7 = FUN_ffffff8008297a78
                            (param_2[0x4a],uVar6,uVar7,param_3 & 0xffffffff,0,
                             param_2[4] * param_2[2],uVar11);
        }
        if (uVar7 != 0xffffffffffffffff) {
          if (((code *)param_2[3] != (code *)0x0) &&
             ((uVar7 < puVar14[2] || (((uint)param_2[0x45] >> 2 & 1) != 0)))) {
            *(uint *)(param_2 + 0x45) = (uint)param_2[0x45] & 0xfffffffb;
            (*(code *)param_2[3])(param_2);
          }
          puVar14[2] = param_3 + uVar7;
          if (param_4 != (ulong *)0x0) {
            *param_4 = param_3 + uVar7;
          }
          goto LAB_ffffff8008297f50;
        }
        if (iVar13 != 0) break;
        iVar13 = 1;
        puVar14[2] = *puVar14;
        *(uint *)(param_2 + 0x45) = (uint)param_2[0x45] | 4;
LAB_ffffff8008297ec0:
        uVar6 = puVar14[1];
      }
      if ((uVar1 != 0) || (param_2[2] < (ulong)(long)iVar13)) break;
      iVar13 = iVar13 + 1;
      FUN_ffffff8008683fb8(puVar12);
      local_24 = (int)param_2[2] - 1U & local_24 + 1;
      uVar7 = (ulong)local_24;
      lVar8 = uVar7 + 1;
      puVar14 = param_2 + lVar8 * 4 + 1;
      puVar12 = param_2 + lVar8 * 4 + 4;
      FUN_ffffff8008683b40(param_2 + uVar7 * 4 + 8);
      param_2[uVar7 * 4 + 7] = param_2[lVar8 * 4 + 1];
      *(uint *)(param_2 + 0x45) = (uint)param_2[0x45] | 4;
    }
LAB_ffffff8008297f50:
    FUN_ffffff8008684008(puVar12,uVar3);
  }
  return uVar7;
}

