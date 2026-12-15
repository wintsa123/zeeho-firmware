// 功能：功能未能确认；可见对 DataMemoryBarrier、Hint_Prefetch 的调用。
// rea decompile_all
// name: FUN_ffffff800813a9f8
// address: 0xffffff800813a9f8
// body: available
// range: 0xffffff800813a9f8-0xffffff800813acdb inclusive
// range: 0xffffff800813ace0-0xffffff800813ad0b inclusive
// range: 0xffffff800813ad10-0xffffff800813ad6b inclusive
// range: 0xffffff800813ad70-0xffffff800813ae17 inclusive
// range: 0xffffff800813ae1c-0xffffff800813ae5f inclusive
// range: 0xffffff800813ae70-0xffffff800813aea3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16]
FUN_ffffff800813a9f8(long param_1,ulong param_2,ulong param_3,ulong param_4,int param_5,int param_6)

{
  char cVar1;
  bool bVar2;
  code *pcVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *puVar14;
  uint uVar15;
  undefined1 auVar16 [16];
  long local_48;
  long local_30;
  ulong *local_28;
  ulong local_18;
  
  FUN_ffffff8008014090();
  lVar4 = *(long *)(param_1 + 0x40);
  if (param_3 <= param_2) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800813aea4);
    (*pcVar3)();
  }
  local_28 = (ulong *)(*(long *)(lVar4 + 0x40) + (param_2 >> 0x1e & 0x1ff) * 8);
  FUN_ffffff800801a960(param_1,param_2,param_3);
  *(undefined1 *)(lVar4 + 0x310) = 1;
  DataMemoryBarrier(2,3);
  local_48 = 0;
  uVar10 = param_2;
  do {
    uVar12 = uVar10 + 0x40000000 & 0xffffffffc0000000;
    uVar5 = *local_28;
    if (param_3 - 1 <= uVar12 - 1) {
      uVar12 = param_3;
    }
    if (uVar5 != 0) {
      if (((uint)uVar5 >> 1 & 1) != 0) {
        local_18 = 0;
        puVar11 = (ulong *)(((uVar5 & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                            (uVar10 >> 0x15 & 0x1ff) * 8 | 0xffffffc000000000);
        do {
          uVar6 = *puVar11;
          uVar5 = uVar10 + 0x200000 & 0xffffffffffe00000;
          if (uVar12 - 1 <= uVar5 - 1) {
            uVar5 = uVar12;
          }
          if (uVar6 != 0) {
            if (((uint)uVar6 >> 1 & 1) == 0) {
              FUN_ffffff8008142388(puVar11);
            }
            else {
              if (param_6 == 0) {
                lVar7 = (uVar6 >> 0xc & 0xfffffffff) - (DAT_ffffff80087f04b0 >> 0xc);
                uVar6 = ((uVar6 & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                        (uVar10 >> 0xc & 0x1ff) * 8;
                FUN_ffffff8008683b40();
LAB_ffffff800813ab80:
                local_30 = lVar7 * 0x40 + -0x40ffffffd0;
                puVar14 = (ulong *)(uVar6 | 0xffffffc000000000);
                lVar7 = 0;
                do {
                  uVar6 = *puVar14;
                  if ((uVar6 & 0x400000000000001) == 0) {
                    if ((uVar6 >> 2 & 0x3f) == 0x1f) {
                      lVar7 = lVar7 + 1;
                      *puVar14 = (uVar6 >> 8 & 0x3ffffffffffff) << 8 | 0x78;
                    }
                  }
                  else {
                    if (param_6 == 0) {
                      uVar15 = 0;
                    }
                    else {
                      uVar15 = (uint)(uVar6 >> 0x33) & 1;
                      lVar8 = FUN_ffffff8008130a68(param_1,uVar10,uVar6);
                      if (lVar8 == 0) goto LAB_ffffff800813ac84;
                    }
                    Hint_Prefetch(puVar14,2,0,1);
                    do {
                      uVar6 = *puVar14;
                      cVar1 = '\x01';
                      bVar2 = (bool)ExclusiveMonitorPass(puVar14,0x10);
                      if (bVar2) {
                        *puVar14 = 0;
                        cVar1 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar1 != '\0');
                    uVar13 = uVar6 | 0x80000000000000;
                    if ((uVar6 & 0x8000000000080) != 0x8000000000000) {
                      uVar13 = uVar6;
                    }
                    uVar13 = uVar13 & 0xfb97ffffffffff3e | param_4 & 0x4680000000000c1;
                    uVar6 = uVar13 | 0x8000000000000;
                    if (uVar15 == 0) {
                      uVar6 = uVar13;
                    }
                    if ((param_5 != 0) &&
                       (((uVar6 >> 0x37 & 1) != 0 || ((uVar6 & 0x8000000000080) == 0x8000000000000))
                       )) {
                      uVar6 = uVar6 | 0x8000000000000;
                    }
                    if ((uVar6 & 0x400000000000001) != 0) {
                      uVar9 = uVar6 & 0xffffffffffffff7f;
                      uVar13 = uVar6 ^ 0xffffffffffffffff;
                      uVar6 = uVar6 | 0x80;
                      if ((uVar13 & 0x88000000000000) == 0) {
                        uVar6 = uVar9;
                      }
                      if ((uVar6 & 0x140000000000000) == 0) {
                        FUN_ffffff800801a9f8(uVar6,uVar10);
                      }
                    }
                    *puVar14 = uVar6;
                    if ((uVar6 & 0x40000000000041) == 0x40000000000001) {
                      DataSynchronizationBarrier(2,2,0);
                      InstructionSynchronizationBarrier();
                    }
                    lVar7 = lVar7 + 1;
                  }
LAB_ffffff800813ac84:
                  uVar10 = uVar10 + 0x1000;
                  puVar14 = puVar14 + 1;
                } while (uVar5 != uVar10);
                FUN_ffffff8008683fb8(local_30);
              }
              else {
                lVar8 = *(long *)(param_1 + 0x40) + 100;
                FUN_ffffff8008683b40(lVar8);
                uVar6 = *puVar11;
                if (uVar6 != 0) {
                  lVar7 = (uVar6 >> 0xc & 0xfffffffff) - (DAT_ffffff80087f04b0 >> 0xc);
                  uVar6 = ((uVar6 & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                          (uVar10 >> 0xc & 0x1ff) * 8;
                  FUN_ffffff8008683b40();
                  FUN_ffffff8008683fb8(lVar8);
                  goto LAB_ffffff800813ab80;
                }
                FUN_ffffff8008683fb8(lVar8);
                lVar7 = 0;
              }
              local_18 = local_18 + lVar7;
            }
          }
          puVar11 = puVar11 + 1;
          if (uVar12 == uVar5) goto LAB_ffffff800813ad3c;
          uVar10 = uVar5;
        } while( true );
      }
      FUN_ffffff8008142340(local_28);
    }
    local_18 = 0;
LAB_ffffff800813ad3c:
    local_48 = local_48 + local_18;
    local_28 = local_28 + 1;
    if (uVar12 == param_3) break;
    uVar10 = uVar12;
  } while( true );
  if (local_48 != 0) {
    local_18 = *(long *)(*(long *)(param_1 + 0x40) + 0x2d0) << 0x30;
    if (uVar12 - param_2 < 0x400001) {
      uVar12 = local_18 | uVar12 >> 0xc;
      uVar10 = local_18 | param_2 >> 0xc;
      DataSynchronizationBarrier(2,2,0);
      if (uVar10 < uVar12) {
        do {
          TLBI_VAE1IS(uVar10);
          local_18 = _DAT_ffffff8008a9f4a8;
          if (((uint)_DAT_ffffff8008a9f4a8 >> 0x10 & 1) != 0) {
            local_18 = uVar10 | 0x1000000000000;
            TLBI_VAE1IS(local_18);
          }
          uVar10 = uVar10 + 1;
        } while (uVar12 != uVar10);
      }
    }
    else {
      DataSynchronizationBarrier(2,2,0);
      TLBI_ASIDE1IS(local_18);
      if (((uint)_DAT_ffffff8008a9f4a8 >> 0x10 & 1) != 0) {
        local_18 = local_18 | 0x1000000000000;
        TLBI_ASIDE1IS(local_18);
        DataSynchronizationBarrier(2,3,0);
        goto LAB_ffffff800813ae2c;
      }
    }
    DataSynchronizationBarrier(2,3,0);
  }
LAB_ffffff800813ae2c:
  *(undefined1 *)(lVar4 + 0x310) = 0;
  auVar16._8_8_ = local_18;
  auVar16._0_8_ = local_48;
  return auVar16;
}

