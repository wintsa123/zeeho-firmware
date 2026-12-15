// 功能：功能未能确认；可见使用数据同步屏障、同步指令流的操作。
// rea decompile_all
// name: FUN_ffffff800812e060
// address: 0xffffff800812e060
// body: available
// range: 0xffffff800812e060-0xffffff800812e18b inclusive
// range: 0xffffff800812e190-0xffffff800812e403 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_ffffff800812e060(long param_1,ulong param_2,uint param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined8 *puVar2;
  ulong uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong *puVar14;
  
  FUN_ffffff8008014090();
  lVar7 = *(long *)(param_1 + 0x40);
  *param_4 = 0;
  uVar8 = *(ulong *)(*(long *)(lVar7 + 0x40) + (param_2 >> 0x1e & 0x1ff) * 8);
  if ((uVar8 != 0) && (((uint)uVar8 >> 1 & 1) != 0)) {
    puVar13 = (ulong *)(((uVar8 & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                        (param_2 >> 0x15 & 0x1ff) * 8 | 0xffffffc000000000);
    uVar8 = *puVar13;
    if ((uVar8 != 0) && (uVar11 = *(undefined8 *)(param_1 + 0x40), ((uint)uVar8 >> 1 & 1) != 0)) {
      do {
        puVar14 = (ulong *)(((uVar8 & 0xfffffffff000) + (param_2 >> 0xc & 0x1ff) * 8) -
                            DAT_ffffff80087f04b0 | 0xffffffc000000000);
        lVar7 = ((uVar8 >> 0xc & 0xfffffffff) - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40 +
                -0x40ffffffd0;
        FUN_ffffff8008683b40(lVar7);
        uVar8 = *puVar14;
        if ((uVar8 & 0x400000000000001) != 0) {
          if ((((param_3 & 1) != 0) && ((uVar8 >> 0x33 & 1) == 0)) &&
             ((((param_3 ^ 0xffffffff) & 0x4010) != 0 ||
              (((uVar8 >> 0x37 & 1) == 0 && ((uVar8 & 0x8000000000080) != 0x8000000000000)))))) {
LAB_ffffff800812e1ac:
            FUN_ffffff8008683fb8(lVar7);
            goto LAB_ffffff800812e0e8;
          }
          puVar9 = (undefined8 *)FUN_ffffff8008130a68(param_1,param_2,uVar8);
          if (puVar9 == (undefined8 *)0x0) {
            puVar9 = (undefined8 *)0xfffffffffffffff2;
            if ((param_3 >> 3 & 1) != 0) goto LAB_ffffff800812e2f0;
            uVar10 = uVar8 >> 0xc & 0xfffffffff;
            if (uVar10 != DAT_ffffff80089be8f8) {
              iVar6 = -0xe;
              if ((param_3 >> 2 & 1) == 0) {
                if ((param_3 >> 1 & 1) != 0) {
                  uVar10 = *puVar14;
                  uVar8 = uVar10 | 0x80000000000000;
                  if ((param_3 & 1) == 0) {
                    uVar8 = uVar10;
                  }
                  uVar3 = uVar10 & 0xffffffffffffff7f;
                  if ((uVar10 & 0x400000000000001) == 0) {
                    uVar3 = uVar10;
                  }
                  uVar10 = uVar8 | 0x400;
                  if ((uVar8 & 0x400000000000001) == 0) {
                    if (uVar10 != uVar3) goto LAB_ffffff800812e3bc;
                  }
                  else {
                    uVar12 = uVar8 & 0xffffffffffffff7f | 0x400;
                    if (uVar12 != uVar3) {
                      if (((uVar10 ^ 0xffffffffffffffff) & 0x88000000000000) != 0) {
                        uVar12 = uVar8 | 0x480;
                      }
                      uVar10 = uVar12;
                      if ((uVar12 & 0x140000000000000) == 0) {
                        FUN_ffffff800801a9f8(uVar12,param_2);
                      }
LAB_ffffff800812e3bc:
                      *puVar14 = uVar10;
                      if ((uVar10 & 0x40000000000041) == 0x40000000000001) {
                        DataSynchronizationBarrier(2,2,0);
                        InstructionSynchronizationBarrier();
                      }
                    }
                  }
                }
                iVar6 = -0x11;
              }
              puVar9 = (undefined8 *)(long)iVar6;
              goto LAB_ffffff800812e2f0;
            }
            puVar9 = (undefined8 *)((uVar10 - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40 + -0x4100000000)
            ;
          }
          if ((param_3 >> 2 & 1) != 0) {
            puVar2 = puVar9;
            if ((puVar9[4] & 1) != 0) {
              puVar2 = (undefined8 *)(puVar9[4] - 1);
            }
            piVar1 = (int *)((long)puVar2 + 0x1c);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar5) {
                *piVar1 = *piVar1 + 1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
          }
          if ((param_3 >> 1 & 1) != 0) {
            if ((((param_3 & 1) != 0) && ((uVar8 >> 0x37 & 1) == 0)) &&
               ((uVar8 & 0x8000000000080) != 0x8000000000000)) {
              puVar2 = puVar9;
              if ((puVar9[4] & 1) != 0) {
                puVar2 = (undefined8 *)(puVar9[4] - 1);
              }
              if (((uint)*puVar2 >> 4 & 1) == 0) {
                FUN_ffffff800810b730(puVar9);
              }
            }
            FUN_ffffff8008110be0(puVar9);
          }
          if ((((param_3 >> 0xc & 1) != 0) &&
              (((uint)*(undefined8 *)(param_1 + 0x50) >> 0xd & 1) != 0)) && (puVar9[1] != 0)) {
            puVar2 = puVar9;
            if ((puVar9[4] & 1) != 0) {
              puVar2 = (undefined8 *)(puVar9[4] - 1);
            }
            iVar6 = FUN_ffffff800826f530(0,puVar2);
            if (iVar6 == 0) {
              FUN_ffffff8008111380();
              FUN_ffffff80081355c8(puVar9);
              FUN_ffffff80080fe170(puVar9);
            }
          }
LAB_ffffff800812e2f0:
          FUN_ffffff8008683fb8(lVar7);
          return puVar9;
        }
        if ((param_3 & 0x400) == 0) {
          FUN_ffffff8008683fb8(lVar7);
          if (uVar8 != 0) goto LAB_ffffff800812e0e8;
          break;
        }
        uVar10 = uVar8 >> 2 & 0x3f;
        if (uVar8 == 0) {
          FUN_ffffff8008683fb8(lVar7);
          break;
        }
        if (uVar10 != 0x1e && (int)uVar10 != 0x1f) goto LAB_ffffff800812e1ac;
        FUN_ffffff8008683fb8(lVar7);
        FUN_ffffff8008155448(uVar11,puVar13,param_2);
        uVar8 = *puVar13;
      } while (((uint)uVar8 >> 1 & 1) != 0);
    }
  }
  if (((param_3 >> 3 & 1) == 0) ||
     ((*(long *)(param_1 + 0x90) != 0 && (*(long *)(*(long *)(param_1 + 0x90) + 0x20) != 0)))) {
LAB_ffffff800812e0e8:
    puVar9 = (undefined8 *)0x0;
  }
  else {
    puVar9 = (undefined8 *)0xfffffffffffffff2;
  }
  return puVar9;
}

