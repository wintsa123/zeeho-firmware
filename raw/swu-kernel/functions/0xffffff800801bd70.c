// 功能：功能未能确认；可见对 Hint_Prefetch、DataMemoryBarrier 的调用。
// rea decompile_all
// name: FUN_ffffff800801bd70
// address: 0xffffff800801bd70
// body: available
// range: 0xffffff800801bd70-0xffffff800801be7b inclusive
// range: 0xffffff800801be80-0xffffff800801befb inclusive
// range: 0xffffff800801bf00-0xffffff800801bff3 inclusive
// range: 0xffffff800801bff8-0xffffff800801c07b inclusive
// range: 0xffffff800801c080-0xffffff800801c0f3 inclusive
// range: 0xffffff800801c0f8-0xffffff800801c14b inclusive
// range: 0xffffff800801c150-0xffffff800801c25f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff800801bf00) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800801bd70(long param_1,ulong param_2)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong local_20;
  
  param_2 = param_2 & 0xffffffff;
  FUN_ffffff8008014090();
  uVar11 = *(ulong *)(param_1 + 0x2d0);
  if ((_DAT_ffffff8008a9f8c8 ^ uVar11) >> ((ulong)_DAT_ffffff8008a9f8c0 & 0x3f) == 0) {
    puVar1 = (ulong *)(&DAT_ffffff800897c980 + (&DAT_ffffff80089be8c8)[param_2]);
    Hint_Prefetch(puVar1,2,0,1);
    do {
      uVar12 = *puVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar5) {
        *puVar1 = uVar11;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (uVar12 != 0) goto LAB_ffffff800801bdec;
  }
  uVar9 = FUN_ffffff8008683c10(0xffffff8008a9f8d8);
  uVar11 = *(ulong *)(param_1 + 0x2d0);
  uVar12 = (ulong)_DAT_ffffff8008a9f8c0;
  if ((_DAT_ffffff8008a9f8c8 ^ uVar11) >> (uVar12 & 0x3f) == 0) {
    iVar7 = FUN_ffffff800826f4f0(param_2,&DAT_ffffff8008a9f8e0);
  }
  else {
    uVar14 = *(ulong *)(param_1 + 0x2d0);
    local_20 = _DAT_ffffff8008a9f8c8;
    if (uVar14 == 0) {
      lVar8 = _DAT_ffffff8008a9f8d0;
LAB_ffffff800801bf44:
      uVar11 = FUN_ffffff8008285900(lVar8,(ulong)(1L << (uVar12 & 0x3f)) >> 1,DAT_ffffff80089c8200);
      uVar12 = 1L << ((ulong)_DAT_ffffff8008a9f8c0 & 0x3f);
      if (uVar11 == uVar12 >> 1) {
        Hint_Prefetch(0xffffff8008a9f8c8,2,0,1);
        do {
          local_20 = _DAT_ffffff8008a9f8c8 + uVar12;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(0xffffff8008a9f8c8,0x10);
          if (bVar5) {
            cVar4 = ExclusiveMonitorsStatus();
            _DAT_ffffff8008a9f8c8 = local_20;
          }
        } while (cVar4 != '\0');
        FUN_ffffff800827eb38(_DAT_ffffff8008a9f8d0,0);
        DataMemoryBarrier(2,2);
        iVar7 = -1;
        while (iVar7 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar7 + 1)),
              iVar7 < DAT_ffffff80089bda00) {
          puVar1 = (ulong *)(&DAT_ffffff800897c980 + (&DAT_ffffff80089be8c8)[iVar7]);
          Hint_Prefetch(puVar1,2,0,1);
          do {
            uVar11 = *puVar1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(puVar1,0x10);
            if (bVar5) {
              *puVar1 = 0;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (uVar11 == 0) {
            uVar11 = *(ulong *)(&DAT_ffffff800897c988 + (&DAT_ffffff80089be8c8)[iVar7]);
          }
          uVar10 = (uint)((0xffffffffffffffffU >> ((ulong)(0x40 - _DAT_ffffff8008a9f8c0) & 0x3f) &
                          uVar11) >> 1);
          uVar2 = uVar10 + 0x3f;
          if (-1 < (int)uVar10) {
            uVar2 = uVar10;
          }
          uVar3 = uVar10 & 0x3f;
          if (-1 < (int)-uVar10) {
            uVar3 = -(-uVar10 & 0x3f);
          }
          *(ulong *)(_DAT_ffffff8008a9f8d0 + (long)((int)uVar2 >> 6) * 8) =
               *(ulong *)(_DAT_ffffff8008a9f8d0 + (long)((int)uVar2 >> 6) * 8) |
               1L << ((ulong)uVar3 & 0x3f);
          *(ulong *)(&DAT_ffffff800897c988 + (&DAT_ffffff80089be8c8)[iVar7]) = uVar11;
        }
        _DAT_ffffff8008a9f8e0 = 0xf;
        if (((uint)_DAT_ffffff8008a9f108 >> 1 & 1) != 0) {
          IC_IALLUIS();
          DataSynchronizationBarrier(2,3,0);
        }
        uVar11 = FUN_ffffff8008285900
                           (_DAT_ffffff8008a9f8d0,
                            (ulong)(1L << ((ulong)_DAT_ffffff8008a9f8c0 & 0x3f)) >> 1);
      }
      DAT_ffffff80089c8200 = (uint)uVar11;
      uVar2 = DAT_ffffff80089c8200 + 0x3f;
      if (-1 < (int)DAT_ffffff80089c8200) {
        uVar2 = DAT_ffffff80089c8200;
      }
      uVar10 = DAT_ffffff80089c8200 & 0x3f;
      if (-1 < (int)-DAT_ffffff80089c8200) {
        uVar10 = -(-DAT_ffffff80089c8200 & 0x3f);
      }
      uVar11 = 0xffffffffffffffffU >> ((ulong)(0x40 - _DAT_ffffff8008a9f8c0) & 0x3f) & uVar11 << 1 |
               local_20;
      *(ulong *)(_DAT_ffffff8008a9f8d0 + (long)((int)uVar2 >> 6) * 8) =
           *(ulong *)(_DAT_ffffff8008a9f8d0 + (long)((int)uVar2 >> 6) * 8) |
           1L << ((ulong)uVar10 & 0x3f);
LAB_ffffff800801bfd4:
      *(ulong *)(param_1 + 0x2d0) = uVar11;
    }
    else {
      iVar7 = -1;
      bVar5 = false;
      uVar11 = 0xffffffffffffffffU >> ((ulong)(0x40 - _DAT_ffffff8008a9f8c0) & 0x3f) & uVar14 |
               _DAT_ffffff8008a9f8c8;
      while (iVar7 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar7 + 1)),
            lVar8 = _DAT_ffffff8008a9f8d0, iVar7 < DAT_ffffff80089bda00) {
        if (uVar14 == *(ulong *)(&DAT_ffffff800897c988 + (&DAT_ffffff80089be8c8)[iVar7])) {
          *(ulong *)(&DAT_ffffff800897c988 + (&DAT_ffffff80089be8c8)[iVar7]) = uVar11;
          bVar5 = true;
        }
      }
      if (bVar5) goto LAB_ffffff800801bfd4;
      uVar12 = (ulong)_DAT_ffffff8008a9f8c0;
      uVar10 = (uint)((0xffffffffffffffffU >> ((ulong)(0x40 - _DAT_ffffff8008a9f8c0) & 0x3f) &
                      uVar14) >> 1);
      uVar2 = uVar10 & 0x3f;
      if (-1 < (int)-uVar10) {
        uVar2 = -(-uVar10 & 0x3f);
      }
      uVar3 = uVar10 + 0x3f;
      if (-1 < (int)uVar10) {
        uVar3 = uVar10;
      }
      uVar14 = 1L << ((ulong)uVar2 & 0x3f);
      uVar13 = *(ulong *)(_DAT_ffffff8008a9f8d0 + (long)((int)uVar3 >> 6) * 8);
      *(ulong *)(_DAT_ffffff8008a9f8d0 + (long)((int)uVar3 >> 6) * 8) = uVar14 | uVar13;
      if ((uVar14 & uVar13) != 0) goto LAB_ffffff800801bf44;
      *(ulong *)(param_1 + 0x2d0) = uVar11;
    }
    iVar7 = FUN_ffffff800826f4f0(param_2,&DAT_ffffff8008a9f8e0);
  }
  if (iVar7 != 0) {
    DataSynchronizationBarrier(1,2,0);
    TLBI_VMALLE1();
    DataSynchronizationBarrier(1,3,0);
    InstructionSynchronizationBarrier();
  }
  *(ulong *)(&DAT_ffffff800897c980 + (&DAT_ffffff80089be8c8)[param_2]) = uVar11;
  FUN_ffffff8008684008(0xffffff8008a9f8d8,uVar9);
LAB_ffffff800801bdec:
  if (((uint)_DAT_ffffff8008a9f4a8 >> 0x11 & 1) != 0) {
    lVar8 = tpidr_el1;
    if (*(code **)(&DAT_ffffff8008978008 + lVar8) != (code *)0x0) {
      (**(code **)(&DAT_ffffff8008978008 + lVar8))();
    }
  }
  uVar11 = *(ulong *)(param_1 + 0x40);
  if (uVar11 == 0xffffff8008ae1000) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800801bff4);
    (*pcVar6)();
  }
  ttbr0_el1 = -0x7ff7562000 - DAT_ffffff80087f04c0;
  InstructionSynchronizationBarrier();
  if ((uVar11 >> 0x26 & 1) == 0) {
    lVar8 = uVar11 - DAT_ffffff80087f04c0;
  }
  else {
    lVar8 = (uVar11 & 0x3fffffffff) + DAT_ffffff80087f04b0;
  }
  FUN_ffffff800801c2f0(lVar8,param_1,DAT_ffffff80087f04c0);
  return;
}

