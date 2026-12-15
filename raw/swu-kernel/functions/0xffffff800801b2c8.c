// 功能：功能未能确认；可见对 DataSynchronizationBarrier、InstructionSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_ffffff800801b2c8
// address: 0xffffff800801b2c8
// body: available
// range: 0xffffff800801b2c8-0xffffff800801b43f inclusive
// range: 0xffffff800801b450-0xffffff800801b4bb inclusive
// range: 0xffffff800801b4d0-0xffffff800801b5df inclusive
// range: 0xffffff800801b5ec-0xffffff800801b633 inclusive
// range: 0xffffff800801b640-0xffffff800801b70b inclusive
// range: 0xffffff800801b710-0xffffff800801b733 inclusive
// range: 0xffffff800801b738-0xffffff800801b75b inclusive
// range: 0xffffff800801b780-0xffffff800801b783 inclusive
// range: 0xffffff800801b790-0xffffff800801b79f inclusive
// range: 0xffffff800801b7ac-0xffffff800801b813 inclusive
// range: 0xffffff800801b818-0xffffff800801b82f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800801b2c8
               (long param_1,ulong param_2,ulong param_3,long param_4,ulong param_5,code *param_6,
               byte param_7)

{
  ulong uVar1;
  undefined8 uVar2;
  code *pcVar3;
  char cVar4;
  ulong uVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong *local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  local_10 = (ulong *)(param_1 + (param_3 >> 0x1e & 0x1ff) * 8);
  if (((param_3 ^ param_2) & 0xfff) != 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800801b6f0);
    (*pcVar3)();
  }
  local_8 = param_2 & 0xfffffffffffff000;
  uVar1 = ((param_3 & 0xfff) + param_4 + 0xfff & 0xfffffffffffff000) +
          (param_3 & 0xfffffffffffff000);
  uVar5 = param_5 & 0xfffffffffffffffd | 1;
  uVar12 = param_3 & 0xfffffffffffff000;
LAB_ffffff800801b358:
  uVar15 = uVar12 + 0x40000000 & 0xffffffffc0000000;
  if (uVar1 - 1 <= uVar15 - 1) {
    uVar15 = uVar1;
  }
  if ((param_7 & ((local_8 | uVar12 | uVar15) & 0x3fffffff) == 0) == 0) {
    uVar9 = *local_10;
    if ((uVar9 & 3) == 1) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800801b7b0);
      (*pcVar3)();
    }
    if (uVar9 == 0) {
      if (param_6 == (code *)0x0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800801b7f8);
        (*pcVar3)();
      }
      uVar9 = (*param_6)();
      uVar2 = 0xe8000000000713;
      if ((_DAT_ffffff8008a9f4a8 & 0x10000) != 0) {
        uVar2 = 0xe8000000000f13;
      }
      FUN_ffffff800801b1c0(0x5c6,uVar9,uVar2);
      *local_10 = uVar9 | 3;
      DataSynchronizationBarrier(2,2,0);
      InstructionSynchronizationBarrier();
      FUN_ffffff800801b1c0(0x5c6,0,0);
      uVar9 = *local_10;
    }
    if (((uint)uVar9 >> 1 & 1) == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800801b7b4);
      (*pcVar3)();
    }
    lVar10 = (uVar12 >> 0x15 & 0x1ff) * 8;
    uVar2 = 0xe8000000000713;
    if ((_DAT_ffffff8008a9f4a8 & 0x10000) != 0) {
      uVar2 = 0xe8000000000f13;
    }
    puVar11 = (ulong *)(lVar10 + -0x41019c6000);
    FUN_ffffff800801b1c0(0x5c6,(uVar9 & 0xfffffffff000) + lVar10,uVar2);
    uVar9 = uVar12;
    uVar14 = local_8;
    do {
      uVar13 = uVar9 + 0x200000 & 0xffffffffffe00000;
      if (uVar15 - 1 <= uVar13 - 1) {
        uVar13 = uVar15;
      }
      if ((param_7 & ((uVar9 | uVar14 | uVar13) & 0x1fffff) == 0) == 0) {
        uVar6 = *puVar11;
        uVar16 = uVar14 >> 0xc;
        if ((uVar6 & 3) == 1) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800801b784);
          (*pcVar3)();
        }
        if (uVar6 == 0) {
          if (param_6 == (code *)0x0) goto LAB_ffffff800801b79c;
          uVar6 = (*param_6)();
          uVar2 = 0xe8000000000713;
          if ((_DAT_ffffff8008a9f4a8 & 0x10000) != 0) {
            uVar2 = 0xe8000000000f13;
          }
          FUN_ffffff800801b1c0(0x5c5,uVar6,uVar2);
          *puVar11 = uVar6 | 3;
          DataSynchronizationBarrier(2,2,0);
          InstructionSynchronizationBarrier();
          FUN_ffffff800801b1c0(0x5c5,0,0);
          uVar6 = *puVar11;
        }
        if (((uint)uVar6 >> 1 & 1) == 0) goto LAB_ffffff800801b794;
        lVar10 = (uVar9 >> 0xc & 0x1ff) * 8;
        uVar2 = 0xe8000000000713;
        if ((_DAT_ffffff8008a9f4a8 & 0x10000) != 0) {
          uVar2 = 0xe8000000000f13;
        }
        FUN_ffffff800801b1c0(0x5c5,(uVar6 & 0xfffffffff000) + lVar10,uVar2);
        puVar7 = (ulong *)(lVar10 + -0x41019c5000);
        uVar6 = uVar9;
        do {
          while (uVar8 = param_5 | uVar16 << 0xc, *puVar7 = uVar8,
                (uVar8 & 0x40000000000041) != 0x40000000000001) {
            uVar6 = uVar6 + 0x1000;
            uVar16 = uVar16 + 1;
            puVar7 = puVar7 + 1;
            if (uVar13 == uVar6) goto LAB_ffffff800801b6b4;
          }
          DataSynchronizationBarrier(2,2,0);
          InstructionSynchronizationBarrier();
          uVar6 = uVar6 + 0x1000;
          uVar16 = uVar16 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar13 != uVar6);
LAB_ffffff800801b6b4:
        FUN_ffffff800801b1c0(0x5c5,0,0);
      }
      else {
        uVar16 = *puVar11;
        if ((uVar14 & 0x1fffff) != 0) {
          FUN_ffffff800801b0b8();
LAB_ffffff800801b79c:
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800801b7a0);
          (*pcVar3)();
        }
        *puVar11 = uVar5 | uVar14;
        DataSynchronizationBarrier(2,2,0);
        InstructionSynchronizationBarrier();
        if (uVar16 != 0) {
          DataSynchronizationBarrier(2,2,0);
          TLBI_VMALLE1IS();
          DataSynchronizationBarrier(2,3,0);
          InstructionSynchronizationBarrier();
          if ((uVar16 & 3) == 3) {
            cVar4 = FUN_ffffff8008127eb0();
            if (cVar4 == '\0') {
              FUN_ffffff8008145428(uVar16 & 0xfffffffff000,0x1000);
            }
            else if (DAT_ffffff8008a8b4c1 == '\0') {
              DAT_ffffff8008a8b4c1 = 1;
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800801b814);
              (*pcVar3)();
            }
          }
        }
      }
      if (uVar15 == uVar13) goto LAB_ffffff800801b6d8;
      uVar14 = uVar14 + (uVar13 - uVar9);
      puVar11 = puVar11 + 1;
      uVar9 = uVar13;
    } while( true );
  }
  uVar9 = *local_10;
  if ((local_8 & 0x3fffffff) != 0) {
    FUN_ffffff800801b0a0();
LAB_ffffff800801b794:
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800801b798);
    (*pcVar3)();
  }
  *local_10 = uVar5 | local_8;
  DataSynchronizationBarrier(2,2,0);
  InstructionSynchronizationBarrier();
  if (uVar9 != 0) {
    DataSynchronizationBarrier(2,2,0);
    TLBI_VMALLE1IS();
    DataSynchronizationBarrier(2,3,0);
    InstructionSynchronizationBarrier();
    if ((uVar9 & 3) == 3) {
      cVar4 = FUN_ffffff8008127eb0();
      if (cVar4 == '\0') {
        FUN_ffffff8008145428(uVar9 & 0xfffffffff000,0x1000);
      }
      else if (DAT_ffffff8008a8b4c0 == '\0') {
        DAT_ffffff8008a8b4c0 = 1;
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800801b830);
        (*pcVar3)();
      }
    }
  }
  goto LAB_ffffff800801b3e0;
LAB_ffffff800801b6d8:
  FUN_ffffff800801b1c0(0x5c6,0,0);
LAB_ffffff800801b3e0:
  local_8 = local_8 + (uVar15 - uVar12);
  local_10 = local_10 + 1;
  if (uVar15 == uVar1) {
    return;
  }
  uVar12 = uVar15;
  goto LAB_ffffff800801b358;
}

