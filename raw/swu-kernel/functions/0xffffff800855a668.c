// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_ffffff800855a668
// address: 0xffffff800855a668
// body: available
// range: 0xffffff800855a668-0xffffff800855a6d3 inclusive
// range: 0xffffff800855a6d8-0xffffff800855a87b inclusive
// range: 0xffffff800855a880-0xffffff800855a8cb inclusive
// range: 0xffffff800855a8d0-0xffffff800855a92b inclusive
// range: 0xffffff800855a930-0xffffff800855a987 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff800855a668(long *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  long *plVar6;
  long *plVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  ushort uVar11;
  uint uVar12;
  int *piVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  
  FUN_ffffff8008014090();
  uVar3 = *(uint *)(param_2 + 0x34);
  uVar15 = uVar3 + 0x14;
  uVar16 = (ulong)uVar3;
  if (*(uint *)(param_2 + 0x30) < uVar15) {
    uVar5 = *(uint *)(param_2 + 0x78) - *(int *)(param_2 + 0x7c);
    if ((uVar15 <= uVar5) ||
       ((uVar15 <= *(uint *)(param_2 + 0x78) &&
        (lVar10 = FUN_ffffff80084cd3d0(param_2,uVar15 - uVar5), lVar10 != 0)))) {
      *(undefined8 *)(param_2 + 0x28) = 0;
      *(undefined4 *)(param_2 + 0x30) = 0;
      piVar13 = (int *)(*(long *)(param_2 + 200) + uVar16);
      if (piVar13 != (int *)0x0) goto LAB_ffffff800855a6e0;
    }
  }
  else {
    piVar13 = (int *)(*(long *)(param_2 + 0x28) + uVar16);
LAB_ffffff800855a6e0:
    bVar4 = *(byte *)(piVar13 + 3);
    uVar15 = (uint)(bVar4 >> 4) * 4;
    if (0x13 < uVar15) {
      uVar3 = uVar3 + uVar15;
      if (uVar3 <= *(uint *)(param_2 + 0x30)) {
LAB_ffffff800855a704:
        iVar9 = uVar15 + *(int *)(param_2 + 0x34);
        *(int *)(param_2 + 0x34) = iVar9;
        uVar3 = piVar13[3];
        uVar5 = *(int *)(param_2 + 0x78) - iVar9;
        plVar7 = (long *)*param_1;
        while (plVar6 = plVar7, plVar6 != (long *)0x0) {
          if ((*(byte *)((long)plVar6 + 0x4a) & 1) != 0) {
            lVar14 = plVar6[0x18];
            lVar10 = lVar14 + (ulong)*(ushort *)((long)plVar6 + 0xb2);
            if (*piVar13 == *(int *)(lVar14 + (ulong)*(ushort *)((long)plVar6 + 0xb2))) {
              uVar12 = piVar13[2] ^ *(uint *)(lVar10 + 8) | uVar3 & 0x8000 |
                       (uVar3 ^ *(uint *)(lVar10 + 0xc)) & 0xffff76ff |
                       (uint)*(ushort *)(plVar6 + 7);
              if (bVar4 >> 4 != 5 && 0x13 < uVar15) {
                uVar8 = 0x14;
                do {
                  lVar1 = (long)(int)uVar8;
                  lVar2 = (long)(int)uVar8;
                  uVar8 = uVar8 + 4;
                  uVar12 = *(uint *)((long)piVar13 + lVar1) ^ *(uint *)(lVar10 + lVar2) | uVar12;
                } while (uVar8 < uVar15);
              }
              if (((plVar6[7] & 0xffffffff0000U) == 0x100010000) &&
                 ((*(byte *)((long)plVar6 + 0x4b) >> 2 & 1) != 0)) {
                *(byte *)((long)plVar6 + 0x4b) = *(byte *)((long)plVar6 + 0x4b) & 0xfb;
              }
              else {
                uVar12 = uVar12 | *(ushort *)((long)plVar6 + 0x3a);
              }
              uVar15 = (*(uint *)(lVar10 + 4) & 0xff00ff00) >> 8 |
                       (*(uint *)(lVar10 + 4) & 0xff00ff) << 8;
              uVar11 = *(ushort *)(lVar14 + (ulong)*(uint *)((long)plVar6 + 0xbc) + 2);
              uVar8 = (piVar13[1] & 0xff00ff00U) >> 8 | (piVar13[1] & 0xff00ffU) << 8;
              if (((*(int *)(plVar6 + 0xf) - *(int *)((long)plVar6 + 0x34)) +
                   (uVar15 >> 0x10 | uVar15 << 0x10) == (uVar8 >> 0x10 | uVar8 << 0x10) &&
                   (uVar5 - 1 < (uint)uVar11 && uVar12 == 0)) &&
                 (iVar9 = FUN_ffffff80084cb328(param_1,param_2), iVar9 == 0)) {
                lVar14 = *param_1;
                uVar15 = uVar3 & 0x2f00 | (uint)(uVar5 < uVar11);
                lVar10 = *(long *)(lVar14 + 0xc0) + (ulong)*(ushort *)(lVar14 + 0xb2);
                *(uint *)(lVar10 + 0xc) = *(uint *)(lVar10 + 0xc) | uVar3 & 0x900;
                if (lVar14 == 0) {
                  param_1 = (long *)0x0;
                  uVar11 = (ushort)(uVar15 != 0);
                  goto LAB_ffffff800855a858;
                }
              }
              else {
                uVar15 = uVar3 & 0x2f00 | (uint)(uVar5 == 0);
              }
              if (uVar15 != 0 || (*(byte *)(param_2 + 0x4a) & 1) != 1) {
                uVar11 = (ushort)(uVar15 != 0);
              }
              else {
                uVar11 = 0;
                param_1 = (long *)0x0;
              }
              goto LAB_ffffff800855a858;
            }
            *(byte *)((long)plVar6 + 0x4a) = *(byte *)((long)plVar6 + 0x4a) & 0xfe;
          }
          param_1 = plVar6;
          plVar7 = (long *)*plVar6;
        }
        param_1 = (long *)0x0;
        uVar11 = (ushort)((uVar3 & 0x2f00) != 0 || uVar5 == 0);
        goto LAB_ffffff800855a858;
      }
      uVar5 = *(uint *)(param_2 + 0x78) - *(int *)(param_2 + 0x7c);
      if ((uVar3 <= uVar5) ||
         ((uVar3 <= *(uint *)(param_2 + 0x78) &&
          (lVar10 = FUN_ffffff80084cd3d0(param_2,uVar3 - uVar5), lVar10 != 0)))) {
        *(undefined8 *)(param_2 + 0x28) = 0;
        *(undefined4 *)(param_2 + 0x30) = 0;
        piVar13 = (int *)(*(long *)(param_2 + 200) + uVar16);
        if (piVar13 != (int *)0x0) goto LAB_ffffff800855a704;
      }
    }
  }
  uVar11 = 1;
  param_1 = (long *)0x0;
LAB_ffffff800855a858:
  *(ushort *)(param_2 + 0x38) = uVar11 | *(ushort *)(param_2 + 0x38);
  return param_1;
}

