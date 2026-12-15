// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008181448
// address: 0xffffff8008181448
// body: available
// range: 0xffffff8008181448-0xffffff800818173b inclusive
// range: 0xffffff8008181740-0xffffff80081817a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008181448(long *param_1,long param_2,uint param_3)

{
  char cVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  
  FUN_ffffff8008014090();
  if (((param_3 >> 2 & 1) != 0) ||
     (uVar2 = 0xffffffffffffffea, (*(uint *)(param_1 + 6) >> 0xd & 1) == 0)) {
    if (((param_3 >> 7 & 1) == 0) &&
       ((*(undefined **)(param_2 + 0x60) == &DAT_ffffff80086aad80 &&
        (*(undefined ***)(param_2 + 0x78) == &PTR_PTR_ffffff80086a9e70)))) {
      uVar2 = 0xffffffffffffffea;
    }
    else {
      uVar2 = FUN_ffffff800817f740(param_1,param_2,param_3);
      if (uVar2 < 0xfffffffffffff001) {
        *(long *)(uVar2 + 0x18) = param_1[3];
        plVar3 = param_1 + 0xb;
        plVar7 = (long *)*plVar3;
        if (plVar3 != plVar7) {
          uVar11 = uVar2;
          do {
            plVar8 = plVar7 + -0xd;
            cVar1 = FUN_ffffff8008177d98(plVar7[-10],param_2);
            if ((cVar1 != '\0') && (plVar8 != (long *)0x0)) {
              plVar9 = plVar8;
              do {
                if (((param_3 & 4) == 0) && ((*(uint *)(plVar9 + 6) >> 0xd & 1) != 0)) {
                  if ((*(uint *)(plVar9 + 6) >> 0x17 & 1) != 0) {
                    uVar11 = 0xffffffffffffffff;
LAB_ffffff80081816b4:
                    if (uVar2 == 0) {
                      return uVar11;
                    }
                    FUN_ffffff8008683b40(&DAT_ffffff80089b8704);
                    DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
                    DataMemoryBarrier(2,2);
                    FUN_ffffff800817ee38(uVar2,1);
                    DataMemoryBarrier(2,2);
                    DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
                    FUN_ffffff8008683fb8(&DAT_ffffff80089b8704);
                    return uVar11;
                  }
                  plVar4 = (long *)plVar9[0xc];
                  if ((long *)plVar9[0xc] != plVar9 + 0xb) {
                    do {
                      plVar5 = plVar4;
                      plVar4 = (long *)plVar5[-1];
                    } while (plVar4 != plVar5 + -2);
                    goto LAB_ffffff800818155c;
                  }
LAB_ffffff8008181698:
                  plVar5 = (long *)plVar9[0xb];
                  if (plVar9 + 0xb == plVar5) {
LAB_ffffff8008181568:
                    if (plVar9 == plVar8) break;
                    plVar4 = (long *)plVar9[2];
                    plVar5 = (long *)plVar9[0xd];
                    if (plVar5 == plVar4 + 0xb) {
                      do {
                        if (plVar8 == plVar4) goto LAB_ffffff80081815a4;
                        plVar5 = (long *)plVar4[0xd];
                        plVar4 = (long *)plVar4[2];
                      } while (plVar5 == plVar4 + 0xb);
                    }
                  }
                }
                else {
                  lVar6 = plVar9[4];
                  if ((((param_3 & 0x80) != 0) ||
                      (*(undefined **)(lVar6 + 0x60) != &DAT_ffffff80086aad80)) ||
                     (*(undefined ***)(lVar6 + 0x78) != &PTR_PTR_ffffff80086a9e70)) {
                    uVar10 = uVar11;
                    for (; param_1 != (long *)plVar9[2]; param_1 = (long *)param_1[2]) {
                      uVar10 = *(ulong *)(uVar10 + 0x10);
                    }
                    uVar11 = FUN_ffffff800817f740(plVar9,lVar6,param_3);
                    if (0xfffffffffffff000 < uVar11) goto LAB_ffffff80081816b4;
                    FUN_ffffff8008683b40(&DAT_ffffff80089b8704);
                    DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
                    DataMemoryBarrier(2,2);
                    plVar4 = *(long **)(uVar2 + 0x98);
                    *(ulong *)(uVar2 + 0x98) = uVar11 + 0x90;
                    *(ulong *)(uVar11 + 0x90) = uVar2 + 0x90;
                    *(long **)(uVar11 + 0x98) = plVar4;
                    *plVar4 = uVar11 + 0x90;
                    FUN_ffffff8008180c90(uVar10,plVar9[0x1e],uVar11);
                    FUN_ffffff800817dfe0(uVar11,uVar10);
                    DataMemoryBarrier(2,2);
                    DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
                    FUN_ffffff8008683fb8(&DAT_ffffff80089b8704);
                    param_1 = plVar9;
                    goto LAB_ffffff8008181698;
                  }
                  plVar4 = (long *)plVar9[0xc];
                  if ((long *)plVar9[0xc] == plVar9 + 0xb) goto LAB_ffffff8008181698;
                  do {
                    plVar5 = plVar4;
                    plVar4 = (long *)plVar5[-1];
                  } while (plVar4 != plVar5 + -2);
LAB_ffffff800818155c:
                  plVar9 = plVar5 + -0xd;
                  plVar5 = (long *)plVar5[-2];
                  if (plVar4 == plVar5) goto LAB_ffffff8008181568;
                }
                plVar9 = plVar5 + -0xd;
              } while (plVar9 != (long *)0x0);
            }
LAB_ffffff80081815a4:
            plVar7 = (long *)*plVar7;
          } while (plVar3 != plVar7);
        }
      }
    }
  }
  return uVar2;
}

