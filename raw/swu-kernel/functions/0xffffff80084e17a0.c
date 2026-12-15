// 功能：功能未能确认；函数体调用了 FUN_ffffff80084f3220、FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff80084e17a0
// address: 0xffffff80084e17a0
// body: available
// range: 0xffffff80084e17a0-0xffffff80084e18c3 inclusive
// range: 0xffffff80084e18c8-0xffffff80084e18eb inclusive
// range: 0xffffff80084e18f0-0xffffff80084e1973 inclusive
// range: 0xffffff80084e1978-0xffffff80084e19eb inclusive
// range: 0xffffff80084e19f0-0xffffff80084e1b0b inclusive
// range: 0xffffff80084e1b10-0xffffff80084e1c13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084e17a0
              (long param_1,long param_2,char param_3,undefined8 param_4,undefined8 param_5)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  undefined1 auStack_20 [8];
  long local_18;
  char local_10;
  undefined1 local_f;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  iVar3 = FUN_ffffff80084f3220();
  if (iVar3 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_core_dev_c_ffffff80087e3980,0x16f3);
    FUN_ffffff8008271810();
  }
  if (param_1 != param_2) {
    lVar1 = param_2 + 0xd0;
    for (plVar6 = *(long **)(param_2 + 0xd0); (long *)lVar1 != plVar6; plVar6 = (long *)*plVar6) {
      if (param_1 == plVar6[-3]) {
        if (plVar6 != (long *)0x18) {
          return -0x10;
        }
        break;
      }
    }
    for (plVar6 = *(long **)(param_1 + 0xb0); (long *)(param_1 + 0xb0) != plVar6;
        plVar6 = (long *)*plVar6) {
      if (param_2 == plVar6[-3]) {
        if (plVar6 != (long *)0x18) {
          return -0x11;
        }
        break;
      }
    }
    if ((param_3 == '\0') || (lVar7 = FUN_ffffff80084da4b8(param_1), lVar7 == 0)) {
      local_f = 1;
      local_18 = param_2;
      local_10 = param_3;
      local_8 = param_5;
      uVar4 = FUN_ffffff80084dab10(0x1a,param_1,auStack_20);
      if ((int)(uVar4 & 0xffff7fff) < 2) {
        iVar5 = FUN_ffffff80084e16d0(param_1,param_2,1,param_1 + 0xd0,param_2 + 0xe0,0,0);
        iVar3 = iVar5;
        if (iVar5 == 0) {
          iVar3 = FUN_ffffff80084e16d0
                            (param_1,param_2,1,param_1 + 0xb0,param_2 + 0xc0,param_4,param_3);
          if (iVar3 == 0) {
            plVar9 = (long *)(param_1 + 0xe0);
            plVar6 = (long *)*plVar9 + -3;
            if (plVar9 == (long *)*plVar9) {
              plVar8 = (long *)(*(long *)(param_2 + 0xd0) + -0x18);
              if (lVar1 != *(long *)(param_2 + 0xd0)) goto LAB_ffffff80084e1aa0;
            }
            else {
              lVar7 = *(long *)(param_2 + 0xd0);
              plVar8 = (long *)(lVar7 + -0x18);
              do {
                if (lVar1 != lVar7) {
                  do {
                    iVar3 = FUN_ffffff80084e16d0
                                      (*plVar6,*plVar8,*(undefined2 *)((long)plVar6 + 10),
                                       *plVar6 + 0xd0,*plVar8 + 0xe0,0,0);
                    if (iVar3 != 0) goto LAB_ffffff80084e19b0;
                    plVar10 = plVar8 + 3;
                    plVar8 = (long *)(*plVar10 + -0x18);
                  } while (lVar1 != *plVar10);
                  lVar7 = *(long *)(param_2 + 0xd0);
                  plVar8 = (long *)(lVar7 + -0x18);
                }
                plVar10 = plVar6 + 3;
                plVar6 = (long *)*plVar10 + -3;
              } while (plVar9 != (long *)*plVar10);
              while (lVar1 != lVar7) {
LAB_ffffff80084e1aa0:
                iVar3 = FUN_ffffff80084e16d0
                                  (param_1,*plVar8,*(undefined2 *)((long)plVar8 + 10),param_1 + 0xd0
                                   ,*plVar8 + 0xe0,0,0);
                if (iVar3 != 0) goto LAB_ffffff80084e1ac8;
                lVar7 = plVar8[3];
                plVar8 = (long *)(lVar7 + -0x18);
              }
              plVar8 = *(long **)(param_1 + 0xe0);
              while (plVar6 = plVar8 + -3, plVar9 != plVar8) {
                iVar3 = FUN_ffffff80084e16d0
                                  (*plVar6,param_2,*(undefined2 *)((long)plVar8 + -0xe),
                                   *plVar6 + 0xd0,param_2 + 0xe0,0,0);
                if (iVar3 != 0) goto LAB_ffffff80084e1b84;
                plVar8 = (long *)plVar6[3];
              }
            }
            uVar4 = FUN_ffffff80084dab10(0x15,param_1,auStack_20);
            iVar3 = iVar5;
            if (1 < (int)(uVar4 & 0xffff7fff)) {
              iVar3 = 1 - (uVar4 & 0xffff7fff);
LAB_ffffff80084e1b84:
              plVar8 = *(long **)(param_1 + 0xe0) + -3;
              if (plVar6 != plVar8 && *(long **)(param_1 + 0xe0) != plVar9) {
                do {
                  FUN_ffffff80084ddfd0(*plVar8,param_2,*(undefined2 *)((long)plVar8 + 10));
                  plVar10 = plVar8 + 3;
                  plVar8 = (long *)*plVar10 + -3;
                } while (plVar6 != plVar8 && (long *)*plVar10 != plVar9);
              }
              plVar8 = (long *)0x0;
LAB_ffffff80084e1ac8:
              plVar6 = (long *)(*(long *)(param_2 + 0xd0) + -0x18);
              if (plVar8 != plVar6 && *(long *)(param_2 + 0xd0) != lVar1) {
                do {
                  FUN_ffffff80084ddfd0(param_1,*plVar6,*(undefined2 *)((long)plVar6 + 10));
                  plVar10 = plVar6 + 3;
                  plVar6 = (long *)(*plVar10 + -0x18);
                } while (*plVar10 != lVar1 && plVar8 != plVar6);
              }
              plVar8 = (long *)0x0;
              plVar6 = (long *)0x0;
LAB_ffffff80084e19b0:
              for (plVar10 = *(long **)(param_1 + 0xe0); plVar9 != plVar10;
                  plVar10 = (long *)*plVar10) {
                plVar11 = plVar10 + -3;
                lVar7 = *(long *)(param_2 + 0xd0);
                if (lVar1 != lVar7) {
                  do {
                    plVar2 = (long *)(lVar7 + -0x18);
                    if (plVar6 == plVar11 && plVar8 == plVar2) goto LAB_ffffff80084e1a38;
                    FUN_ffffff80084ddfd0(*plVar11,*plVar2,*(undefined2 *)((long)plVar10 + -0xe));
                    lVar7 = plVar2[3];
                  } while (lVar1 != lVar7);
                }
                if (plVar6 == plVar11) break;
              }
LAB_ffffff80084e1a38:
              FUN_ffffff80084de030(param_1,param_2);
              return iVar3;
            }
          }
          else {
            FUN_ffffff80084ddfd0(param_1,param_2,1);
          }
        }
      }
      else {
        iVar3 = 1 - (uVar4 & 0xffff7fff);
      }
      return iVar3;
    }
  }
  return -0x10;
}

