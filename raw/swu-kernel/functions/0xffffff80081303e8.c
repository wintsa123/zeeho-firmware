// 功能：功能未能确认；可见对 DataSynchronizationBarrier、InstructionSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_ffffff80081303e8
// address: 0xffffff80081303e8
// body: available
// range: 0xffffff80081303e8-0xffffff80081304bb inclusive
// range: 0xffffff80081304c0-0xffffff800813052b inclusive
// range: 0xffffff8008130530-0xffffff80081305ff inclusive
// range: 0xffffff8008130608-0xffffff8008130623 inclusive
// range: 0xffffff8008130628-0xffffff8008130743 inclusive
// range: 0xffffff8008130748-0xffffff800813076f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80081303e8(long *param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  char cVar6;
  bool bVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong local_10;
  ulong local_8;
  
  param_2 = param_2 & 0xffffffffffe00000;
  FUN_ffffff8008014090();
  if ((param_4 <= param_2) || (param_2 = param_2 + 0x200000, param_2 != 0)) {
    if (param_5 == 0) {
      local_8 = param_3 - 1;
      local_10 = 0;
    }
    else {
      local_10 = param_5 & 0xffffffffffe00000;
      if (local_10 == 0) {
        return;
      }
      local_8 = param_3 - 1;
      if (local_10 - 1 < local_8) {
        local_8 = param_3 - 0x200001;
        param_3 = param_3 - 0x200000;
      }
    }
    if (param_2 <= local_8) {
      uVar9 = local_10 & 0xffffffffc0000000;
      puVar11 = (ulong *)(*(long *)(*param_1 + 0x40) + (param_2 >> 0x1e & 0x1ff) * 8);
      do {
        uVar8 = *puVar11;
        uVar14 = param_2 + 0x40000000 & 0xffffffffc0000000;
        if (local_8 <= uVar14 - 1) {
          uVar14 = param_3;
        }
        if (uVar8 == 0) {
LAB_ffffff8008130710:
          if (param_4 <= (param_2 & 0xffffffffc0000000)) {
            if (local_10 == 0) {
LAB_ffffff80081306b4:
              param_2 = param_2 & 0xffffffffc0000000;
              param_1[0x11] = param_2;
              uVar8 = param_1[2];
              if (param_2 < (ulong)param_1[2]) {
                uVar8 = param_2;
              }
              param_1[2] = uVar8;
              uVar8 = param_1[3];
              if ((ulong)param_1[3] < param_2 + 0x1000) {
                uVar8 = param_2 + 0x1000;
              }
              param_1[3] = uVar8;
            }
            else {
LAB_ffffff8008130728:
              if (uVar9 != 0) {
LAB_ffffff800813075c:
                if (uVar14 - 1 <= uVar9 - 1) goto LAB_ffffff80081306b4;
              }
            }
          }
        }
        else {
          if (((uint)uVar8 >> 1 & 1) == 0) {
            FUN_ffffff8008142340(puVar11);
            goto LAB_ffffff8008130710;
          }
          puVar13 = (ulong *)(((uVar8 & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                              (param_2 >> 0x15 & 0x1ff) * 8 | 0xffffffc000000000);
          uVar8 = param_2;
          while( true ) {
            lVar1 = DAT_ffffff80087f04b0;
            uVar10 = *puVar13;
            uVar12 = uVar8 + 0x200000 & 0xffffffffffe00000;
            if (uVar14 - 1 <= uVar12 - 1) {
              uVar12 = uVar14;
            }
            if (uVar10 != 0) {
              if (((uint)uVar10 >> 1 & 1) == 0) {
                FUN_ffffff8008142388(puVar13);
              }
              else {
                *puVar13 = 0;
                DataSynchronizationBarrier(2,2,0);
                InstructionSynchronizationBarrier();
                param_1[0x11] = uVar8;
                uVar4 = param_1[2];
                if (uVar8 < (ulong)param_1[2]) {
                  uVar4 = uVar8;
                }
                uVar5 = param_1[3];
                if ((ulong)param_1[3] < uVar8 + 0x1000) {
                  uVar5 = uVar8 + 0x1000;
                }
                param_1[2] = uVar4;
                param_1[3] = uVar5;
                uVar8 = uVar8 >> 0xc | *(long *)(*param_1 + 0x2d0) << 0x30;
                TLBI_VAE1IS(uVar8);
                if (((uint)_DAT_ffffff8008a9f4a8 >> 0x10 & 1) != 0) {
                  TLBI_VAE1IS(uVar8 | 0x1000000000000);
                }
                lVar1 = ((uVar10 >> 0xc & 0xfffffffff) - (lVar1 >> 0xc)) * 0x40;
                lVar3 = lVar1 + -0x4100000000;
                DataSynchronizationBarrier(2,3,0);
                *(undefined8 *)(lVar1 + -0x40fffffff8) = 0;
                FUN_ffffff8008120130(lVar3,10);
                FUN_ffffff8008130340(param_1,lVar3);
                plVar2 = (long *)(*param_1 + 0x50);
                Hint_Prefetch(plVar2,2,0,1);
                do {
                  cVar6 = '\x01';
                  bVar7 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                  if (bVar7) {
                    *plVar2 = *plVar2 + -1;
                    cVar6 = ExclusiveMonitorsStatus();
                  }
                } while (cVar6 != '\0');
              }
            }
            lVar1 = DAT_ffffff80087f04b0;
            puVar13 = puVar13 + 1;
            if (uVar14 == uVar12) break;
            uVar8 = uVar12;
          }
          uVar8 = param_2 & 0xffffffffc0000000;
          if (param_4 <= uVar8) {
            if (local_10 != 0) {
              if (uVar9 == 0) goto LAB_ffffff80081306dc;
              if (uVar14 - 1 <= uVar9 - 1) goto LAB_ffffff80081305a4;
              goto LAB_ffffff800813075c;
            }
LAB_ffffff80081305a4:
            uVar10 = *puVar11;
            *puVar11 = 0;
            DataSynchronizationBarrier(2,2,0);
            InstructionSynchronizationBarrier();
            param_1[0x11] = uVar8;
            uVar12 = param_1[2];
            if (uVar8 < (ulong)param_1[2]) {
              uVar12 = uVar8;
            }
            param_1[2] = uVar12;
            uVar12 = param_1[3];
            if ((ulong)param_1[3] < uVar8 + 0x1000) {
              uVar12 = uVar8 + 0x1000;
            }
            param_1[3] = uVar12;
            uVar8 = uVar8 >> 0xc | *(long *)(*param_1 + 0x2d0) << 0x30;
            TLBI_VAE1IS(uVar8);
            if (((uint)_DAT_ffffff8008a9f4a8 >> 0x10 & 1) != 0) {
              TLBI_VAE1IS(uVar8 | 0x1000000000000);
            }
            DataSynchronizationBarrier(2,3,0);
            FUN_ffffff8008130340
                      (param_1,((uVar10 & 0xfffffffff000) - lVar1 >> 0xc & 0x3ffffff) << 6 |
                               0xffffffbf00000000);
            plVar2 = (long *)(*param_1 + 0x58);
            Hint_Prefetch(plVar2,2,0,1);
            do {
              cVar6 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(plVar2,0x10);
              if (bVar7) {
                *plVar2 = *plVar2 + -1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            if (local_10 != 0) goto LAB_ffffff8008130728;
            goto LAB_ffffff80081306b4;
          }
        }
LAB_ffffff80081306dc:
        puVar11 = puVar11 + 1;
        if (param_3 == uVar14) {
          return;
        }
        param_2 = uVar14;
      } while( true );
    }
  }
  return;
}

