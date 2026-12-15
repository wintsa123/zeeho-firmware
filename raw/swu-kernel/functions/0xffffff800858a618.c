// 功能：功能未能确认；函数体调用了 FUN_ffffff800850e8e8、FUN_ffffff8008683ea0。
// rea decompile_all
// name: FUN_ffffff800858a618
// address: 0xffffff800858a618
// body: available
// range: 0xffffff800858a618-0xffffff800858a80b inclusive
// range: 0xffffff800858a810-0xffffff800858a81f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800858a618
               (long *param_1,uint *param_2,long param_3,long *param_4,byte *param_5,
               undefined8 param_6)

{
  long lVar1;
  long *plVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  
  FUN_ffffff8008014090();
  uVar3 = FUN_ffffff800850e8e8(*param_4,0xc);
  uVar14 = param_4[9] & 0xffffffff;
  uVar13 = (uint)param_4[9];
  lVar12 = *(long *)(*(long *)(param_3 + 0x18) + 0x30);
  uVar7 = *param_2;
  uVar9 = param_4[10] & 0xffffffff;
  if (uVar7 < uVar13) {
    iVar5 = (int)param_4[10];
  }
  else {
    do {
      lVar11 = (long)(int)uVar14;
      lVar10 = *param_1;
      lVar8 = lVar11 * 0x10;
      if (*(long *)(lVar10 + lVar8) == 0) {
        iVar5 = 0;
      }
      else {
        lVar1 = lVar10 + lVar8 + 0xc;
        FUN_ffffff8008683ea0(lVar1);
        iVar5 = 0;
        for (plVar6 = *(long **)(lVar10 + lVar8); plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
          while( true ) {
            plVar2 = plVar6 + -0xd;
            if (plVar2 == (long *)0x0) goto LAB_ffffff800858a728;
            if (lVar12 != plVar6[-7]) break;
            if ((((((int)uVar9 <= iVar5) &&
                  ((1 << (ulong)(*(byte *)((long)plVar6 + -0x56) & 0x1f) & *(uint *)(param_5 + 4))
                   != 0)) && ((*param_5 == 0 || (*(ushort *)(plVar6 + -0xb) == (ushort)*param_5))))
                && ((((short)plVar6[0x4a] == *(short *)(param_5 + 8) || *(short *)(param_5 + 8) == 0
                     && (*(short *)((long)plVar6 + -0x5c) == *(short *)(param_5 + 10) ||
                         *(short *)(param_5 + 10) == 0)) &&
                    (iVar4 = FUN_ffffff80085888a0(param_6,plVar2), iVar4 != 0)))) &&
               (iVar4 = FUN_ffffff80085895c8
                                  (plVar2,0,param_3,param_5,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(*(long *)(*(long *)(*param_4 + 0x40) +
                                                                  0x228) + 0x18) + 0x98) + 0x58),
                                   *(undefined4 *)(*param_4 + 0x34),*(undefined4 *)(param_4[1] + 8),
                                   2,param_4[1],uVar3), iVar4 < 0)) {
              FUN_ffffff80086842b0(lVar1);
              goto LAB_ffffff800858a74c;
            }
            plVar6 = (long *)*plVar6;
            iVar5 = iVar5 + 1;
            if (plVar6 == (long *)0x0) goto LAB_ffffff800858a728;
          }
        }
LAB_ffffff800858a728:
        FUN_ffffff80086842b0(lVar1);
        uVar7 = *param_2;
      }
      uVar13 = (int)uVar14 + 1;
      uVar14 = (ulong)uVar13;
      uVar9 = 0;
    } while (uVar13 <= uVar7);
  }
  lVar11 = (long)(int)uVar13;
LAB_ffffff800858a74c:
  param_4[9] = lVar11;
  param_4[10] = (long)iVar5;
  return;
}

