// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084db458
// address: 0xffffff80084db458
// body: available
// range: 0xffffff80084db458-0xffffff80084db5d3 inclusive
// range: 0xffffff80084db5d8-0xffffff80084db5e3 inclusive
// range: 0xffffff80084db5e8-0xffffff80084db76f inclusive
// range: 0xffffff80084db778-0xffffff80084db7a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80084db458(long param_1,long param_2,long *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  uint *puVar11;
  ulong uVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  
  FUN_ffffff8008014090();
  puVar8 = *(undefined8 **)(param_1 + 800);
  if (*(short *)(param_2 + 0x84) != 0) {
    uVar4 = *(short *)(param_2 + 0x84) - 1;
    if (*(uint *)(param_1 + 0x32c) <= (uint)uVar4) {
      if (*(uint *)(param_1 + 0x32c) < 2) {
        return 0xffffffff;
      }
      if (DAT_ffffff8008a8b6b4 == '\0') {
        DAT_ffffff8008a8b6b4 = 1;
        FUN_ffffff80080fcfec(s__s_received_packet_on_queue__u__b_ffffff80087e3990,param_1);
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084db770);
        (*pcVar5)();
      }
      return 0xffffffff;
    }
    puVar8 = puVar8 + (ulong)uVar4 * 0x10;
  }
  puVar14 = (uint *)puVar8[1];
  puVar13 = (uint *)*puVar8;
  if (puVar14 == (uint *)0x0 && puVar13 == (uint *)0x0) {
    return 0xffffffff;
  }
  *(short *)(param_2 + 0xb4) =
       (short)*(undefined8 *)(param_2 + 200) - (short)*(undefined8 *)(param_2 + 0xc0);
  if ((*(byte *)(param_2 + 0x89) & 0x18) == 0) {
    FUN_ffffff80084d7820(param_2);
  }
  uVar3 = *(uint *)(param_2 + 0x98);
  if (uVar3 == 0) {
    return 0xffffffff;
  }
  if ((puVar14 == (uint *)0x0 || DAT_ffffff80089bfa30 == (uint *)0x0) ||
     (((DAT_ffffff80089bfa30[(ulong)(uVar3 & *DAT_ffffff80089bfa30) + 0x20] ^ uVar3) &
      (DAT_ffffff80089bfa38 ^ 0xffffffff)) != 0)) goto LAB_ffffff80084db4fc;
  uVar1 = DAT_ffffff80089bfa30[(ulong)(uVar3 & *DAT_ffffff80089bfa30) + 0x20] & DAT_ffffff80089bfa38
  ;
  uVar9 = (ulong)(uVar3 & *puVar14);
  puVar15 = puVar14 + (uVar9 + 2) * 2 + 2;
  uVar4 = (ushort)puVar14[uVar9 * 2 + 6];
  uVar10 = (ulong)uVar4;
  if (uVar1 == uVar4) {
LAB_ffffff80084db594:
    if (DAT_ffffff80089bda00 <= (uint)uVar10) goto LAB_ffffff80084db4fc;
    uVar7 = (uint)uVar10 & 0x3f;
  }
  else {
    if (DAT_ffffff80089bda00 <= uVar4) {
LAB_ffffff80084db664:
      if ((int)(uVar1 & 0xffff) < (int)DAT_ffffff80089bda00) {
        if (((*(ushort *)(param_2 + 0x84) != 0) && (*(long *)(param_1 + 0x378) != 0)) &&
           ((*(ulong *)(param_1 + 0xf0) >> 0x23 & 1) != 0)) {
          uVar4 = *(ushort *)(*(long *)(param_1 + 0x378) + (ulong)(ushort)uVar1 * 4 + 0x10);
          uVar10 = (ulong)uVar4;
          if (((uint)uVar4 != (*(ushort *)(param_2 + 0x84) - 1 & 0xffff)) &&
             (puVar11 = *(uint **)(*(long *)(param_1 + 800) + uVar10 * 0x80 + 8),
             puVar11 != (uint *)0x0)) {
            uVar7 = uVar3;
            if ((*(byte *)(param_2 + 0x89) & 0x18) == 0) {
              FUN_ffffff80084d7820(param_2);
              uVar7 = *(uint *)(param_2 + 0x98);
              uVar10 = (ulong)(uint)uVar4;
            }
            uVar12 = (ulong)(uVar7 & *puVar11);
            uVar7 = (**(code **)(*(long *)(param_1 + 0x210) + 0x120))(param_1,param_2,uVar10,uVar12)
            ;
            if (-1 < (int)uVar7) {
              puVar15 = puVar11 + uVar12 * 2 + 6;
              *(short *)((long)puVar11 + uVar12 * 8 + 0x1a) = (short)uVar7;
              if ((uint)*(ushort *)((long)puVar14 + uVar9 * 8 + 0x1a) == (uVar7 & 0xffff)) {
                *(undefined2 *)((long)puVar14 + uVar9 * 8 + 0x1a) = 0xffff;
              }
            }
          }
        }
        puVar15[1] = *(uint *)(&DAT_ffffff8008984880 +
                              (&DAT_ffffff80089be8c8)[(int)(uVar1 & 0xffff)]);
      }
      uVar10 = (ulong)uVar1;
      *(ushort *)puVar15 = (ushort)uVar1;
      goto LAB_ffffff80084db594;
    }
    uVar7 = uVar4 & 0x3f;
    if ((((ulong)(&DAT_ffffff80089bd8c8)[uVar4 >> 6] >> uVar7 & 1) == 0) ||
       (-1 < (int)(*(int *)(&DAT_ffffff8008984880 + (&DAT_ffffff80089be8c8)[(uint)uVar4]) -
                  puVar14[uVar9 * 2 + 7]))) goto LAB_ffffff80084db664;
  }
  iVar6 = (int)uVar10;
  iVar2 = iVar6 + 0x3f;
  if (-1 < iVar6) {
    iVar2 = iVar6;
  }
  if (((ulong)(&DAT_ffffff80089bd8c8)[iVar2 >> 6] >> uVar7 & 1) != 0) {
    *param_3 = (long)puVar15;
    return uVar10;
  }
LAB_ffffff80084db4fc:
  if ((puVar13 == (uint *)0x0) ||
     (uVar4 = *(ushort *)((long)puVar13 + ((ulong)uVar3 * (ulong)*puVar13 >> 0x20) * 2 + 0x18),
     ((ulong)(&DAT_ffffff80089bd8c8)[uVar4 >> 6] >> ((ulong)uVar4 & 0x3f) & 1) == 0)) {
    return 0xffffffff;
  }
  return (ulong)uVar4;
}

