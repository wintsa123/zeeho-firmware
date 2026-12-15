// 功能：功能未能确认；可见对 DataSynchronizationBarrier、InstructionSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_ffffff8008855278
// address: 0xffffff8008855278
// body: available
// range: 0xffffff8008855278-0xffffff800885529f inclusive
// range: 0xffffff80088552b8-0xffffff80088552db inclusive
// range: 0xffffff80088552f4-0xffffff8008855317 inclusive
// range: 0xffffff8008855330-0xffffff8008855353 inclusive
// range: 0xffffff800885536c-0xffffff800885538b inclusive
// range: 0xffffff80088553a4-0xffffff80088554b7 inclusive
// range: 0xffffff80088554d0-0xffffff80088554ff inclusive
// range: 0xffffff8008855518-0xffffff800885554b inclusive
// range: 0xffffff8008855564-0xffffff800885558b inclusive
// range: 0xffffff80088555a4-0xffffff8008855b83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff8008855994) */
/* WARNING: Removing unreachable block (ram,0xffffff80088558cc) */
/* WARNING: Removing unreachable block (ram,0xffffff8008855838) */
/* WARNING: Removing unreachable block (ram,0xffffff80088557e8) */
/* WARNING: Removing unreachable block (ram,0xffffff8008855708) */
/* WARNING: Removing unreachable block (ram,0xffffff8008855674) */
/* WARNING: Removing unreachable block (ram,0xffffff80088555e4) */
/* WARNING: Removing unreachable block (ram,0xffffff8008855478) */
/* WARNING: Removing unreachable block (ram,0xffffff8008855610) */
/* WARNING: Removing unreachable block (ram,0xffffff80088556b4) */
/* WARNING: Removing unreachable block (ram,0xffffff8008855784) */
/* WARNING: Removing unreachable block (ram,0xffffff8008855818) */
/* WARNING: Removing unreachable block (ram,0xffffff8008855890) */
/* WARNING: Removing unreachable block (ram,0xffffff8008855918) */
/* WARNING: Removing unreachable block (ram,0xffffff80088559fc) */
/* WARNING: Removing unreachable block (ram,0xffffff8008855458) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008855278(void)

{
  undefined8 uVar1;
  ulong uVar2;
  code *pcVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined *puVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong *puVar12;
  
  uVar4 = FUN_ffffff800885502c();
  uVar1 = 0xe8000000000f13;
  if ((_DAT_ffffff8008a9f4a8 & 0x10000) == 0) {
    uVar1 = 0xe8000000000713;
  }
  FUN_ffffff800801b1c0(0x5c8,uVar4,uVar1);
  uVar5 = uVar4 & 0xfff;
  lVar7 = uVar5 - 0x41019c8000;
  uVar1 = 0xc8000000000f13;
  if ((_DAT_ffffff8008a9f4a8 & 0x10000) == 0) {
    uVar1 = 0xc8000000000713;
  }
  FUN_ffffff800885510c
            (lVar7,thunk_FUN_ffffff8008850000,s_initcall_debug_ffffff8008690000,uVar1,
             0xffffff8008a9f7c0);
  uVar1 = 0xe8000000000f13;
  if ((_DAT_ffffff8008a9f4a8 & 0x10000) == 0) {
    uVar1 = 0xe8000000000713;
  }
  FUN_ffffff800885510c
            (lVar7,s_initcall_debug_ffffff8008690000,FUN_ffffff8008850000,uVar1,0xffffff8008a9f800);
  uVar1 = 0xc8000000000f13;
  if ((_DAT_ffffff8008a9f4a8 & 0x10000) == 0) {
    uVar1 = 0xc8000000000713;
  }
  FUN_ffffff800885510c(lVar7,FUN_ffffff8008850000,&DAT_ffffff80089b0000,uVar1,0xffffff8008a9f840);
  uVar1 = 0xe8000000000f13;
  if ((_DAT_ffffff8008a9f4a8 & 0x10000) == 0) {
    uVar1 = 0xe8000000000713;
  }
  FUN_ffffff800885510c(lVar7,&DAT_ffffff80089b0000,0xffffff8008ae4000,uVar1,0xffffff8008a9f880);
  if (*(long *)(uVar5 - 0x41019c7828) != 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800885540c);
    (*pcVar3)();
  }
  *(undefined8 *)(uVar5 - 0x41019c7828) = *(undefined8 *)(DAT_ffffff80089e4e50 + 0x7d8);
  DataSynchronizationBarrier(2,2,0);
  InstructionSynchronizationBarrier();
  for (puVar12 = DAT_ffffff80089e5170; puVar12 < DAT_ffffff80089e5170 + _DAT_ffffff80089e5158 * 3;
      puVar12 = puVar12 + 3) {
    uVar2 = *puVar12;
    uVar5 = uVar2 + puVar12[1];
    if (uVar5 <= uVar2) break;
    if (((uint)puVar12[2] >> 2 & 1) == 0) {
      uVar11 = (long)thunk_FUN_ffffff8008850000 - DAT_ffffff80087f04c0;
      uVar10 = (long)FUN_ffffff8008850000 - DAT_ffffff80087f04c0;
      if (uVar5 < uVar11 || uVar10 <= uVar2) {
        uVar1 = 0xe8000000000f13;
        if ((_DAT_ffffff8008a9f4a8 & 0x10000) == 0) {
          uVar1 = 0xe8000000000713;
        }
        FUN_ffffff800801b2c8
                  (lVar7,uVar2,uVar2 - DAT_ffffff80087f04b0 | 0xffffffc000000000,puVar12[1],uVar1,
                   FUN_ffffff800885502c,1);
      }
      else {
        if (uVar2 < uVar11) {
          uVar1 = 0xe8000000000f13;
          if ((_DAT_ffffff8008a9f4a8 & 0x10000) == 0) {
            uVar1 = 0xe8000000000713;
          }
          FUN_ffffff800801b2c8
                    (lVar7,uVar2,uVar2 - DAT_ffffff80087f04b0 | 0xffffffc000000000,uVar11 - uVar2,
                     uVar1,FUN_ffffff800885502c,1);
        }
        if (uVar10 < uVar5) {
          uVar1 = 0xe8000000000f13;
          if ((_DAT_ffffff8008a9f4a8 & 0x10000) == 0) {
            uVar1 = 0xe8000000000713;
          }
          FUN_ffffff800801b2c8
                    (lVar7,uVar10,uVar10 - DAT_ffffff80087f04b0 | 0xffffffc000000000,uVar5 - uVar10,
                     uVar1,FUN_ffffff800885502c,1);
        }
        uVar1 = 0xe0000000000f93;
        if ((_DAT_ffffff8008a9f4a8 & 0x10000) == 0) {
          uVar1 = 0xe0000000000793;
        }
        FUN_ffffff800801b2c8
                  (lVar7,uVar11,uVar11 - DAT_ffffff80087f04b0 | 0xffffffc000000000,uVar10 - uVar11,
                   uVar1,FUN_ffffff800885502c,1);
      }
    }
  }
  lVar6 = (uVar4 - DAT_ffffff80087f04b0 & 0x3fffffffff) + DAT_ffffff80087f04b0;
  pcVar3 = (code *)(-0x7ff7979ce0 - DAT_ffffff80087f04c0);
  ttbr0_el1 = -0x7ff7562000 - DAT_ffffff80087f04c0;
  InstructionSynchronizationBarrier();
  DataSynchronizationBarrier(1,2,0);
  TLBI_VMALLE1();
  DataSynchronizationBarrier(1,3,0);
  InstructionSynchronizationBarrier();
  if (DAT_ffffff80089c81f8 != 0x19) {
    uVar5 = tcr_el1;
    tcr_el1 = uVar5 & 0xffffffffffffffc0 | DAT_ffffff80089c81f8;
    InstructionSynchronizationBarrier();
  }
  if (((ulong)(&DAT_ffffff8008ade000 + (-DAT_ffffff80087f04b0 - DAT_ffffff80087f04c0)) |
      0xffffffc000000000) != 0xffffff8008ae1000) {
    ttbr0_el1 = -0x7ff7562000 - DAT_ffffff80087f04c0;
    InstructionSynchronizationBarrier();
    FUN_ffffff800801c2f0
              (((ulong)(&DAT_ffffff8008ade000 + (-DAT_ffffff80087f04b0 - DAT_ffffff80087f04c0)) &
               0x3fffffffff) + DAT_ffffff80087f04b0,&DAT_ffffff80089e4e10,lVar6,DAT_ffffff80087f04c0
              );
    (*pcVar3)(lVar6);
    lVar6 = sp_el0;
    puVar8 = *(undefined **)(lVar6 + 0x360);
    ttbr0_el1 = -0x7ff7562000 - DAT_ffffff80087f04c0;
    InstructionSynchronizationBarrier();
    DataSynchronizationBarrier(1,2,0);
    TLBI_VMALLE1();
    DataSynchronizationBarrier(1,3,0);
    InstructionSynchronizationBarrier();
    if (DAT_ffffff80089c81f8 != 0x19) {
      uVar5 = tcr_el1;
      tcr_el1 = uVar5 & 0xffffffffffffffc0 | 0x19;
      InstructionSynchronizationBarrier();
    }
    if (puVar8 != &DAT_ffffff80089e4e10) {
      uVar5 = *(ulong *)(puVar8 + 0x40);
      if (uVar5 == 0xffffff8008ae1000) goto LAB_ffffff800885598c;
      ttbr0_el1 = -0x7ff7562000 - DAT_ffffff80087f04c0;
      InstructionSynchronizationBarrier();
      if ((uVar5 >> 0x26 & 1) == 0) {
        lVar6 = uVar5 - DAT_ffffff80087f04c0;
        lVar9 = DAT_ffffff80087f04c0;
      }
      else {
        lVar6 = (uVar5 & 0x3fffffffff) + DAT_ffffff80087f04b0;
        lVar9 = DAT_ffffff80087f04b0;
      }
      FUN_ffffff800801c2f0(lVar6,puVar8,lVar9,DAT_ffffff80087f04c0);
    }
    FUN_ffffff8008270300(0xffffff8008ae1000,lVar7,0x1000);
    lVar7 = ((-0x7ff751f000 - DAT_ffffff80087f04c0) - DAT_ffffff80087f04b0 & 0x3fffffffffU) +
            DAT_ffffff80087f04b0;
    pcVar3 = (code *)(-0x7ff7979ce0 - DAT_ffffff80087f04c0);
    ttbr0_el1 = -0x7ff7562000 - DAT_ffffff80087f04c0;
    InstructionSynchronizationBarrier();
    DataSynchronizationBarrier(1,2,0);
    TLBI_VMALLE1();
    DataSynchronizationBarrier(1,3,0);
    InstructionSynchronizationBarrier();
    if (DAT_ffffff80089c81f8 != 0x19) {
      uVar5 = tcr_el1;
      tcr_el1 = uVar5 & 0xffffffffffffffc0 | DAT_ffffff80089c81f8;
      InstructionSynchronizationBarrier();
    }
    if (((ulong)(&DAT_ffffff8008ade000 + (-DAT_ffffff80087f04b0 - DAT_ffffff80087f04c0)) |
        0xffffffc000000000) != 0xffffff8008ae1000) {
      ttbr0_el1 = -0x7ff7562000 - DAT_ffffff80087f04c0;
      InstructionSynchronizationBarrier();
      FUN_ffffff800801c2f0
                (((ulong)(&DAT_ffffff8008ade000 + (-DAT_ffffff80087f04b0 - DAT_ffffff80087f04c0)) &
                 0x3fffffffff) + DAT_ffffff80087f04b0,&DAT_ffffff80089e4e10,DAT_ffffff80087f04c0);
      (*pcVar3)(lVar7);
      lVar7 = sp_el0;
      ttbr0_el1 = -0x7ff7562000 - DAT_ffffff80087f04c0;
      InstructionSynchronizationBarrier();
      DataSynchronizationBarrier(1,2,0);
      TLBI_VMALLE1();
      DataSynchronizationBarrier(1,3,0);
      InstructionSynchronizationBarrier();
      if (DAT_ffffff80089c81f8 != 0x19) {
        uVar5 = tcr_el1;
        tcr_el1 = uVar5 & 0xffffffffffffffc0 | 0x19;
        InstructionSynchronizationBarrier();
      }
      if (*(undefined **)(lVar7 + 0x360) != &DAT_ffffff80089e4e10) {
        uVar5 = *(ulong *)(*(undefined **)(lVar7 + 0x360) + 0x40);
        if (uVar5 == 0xffffff8008ae1000) goto LAB_ffffff800885598c;
        ttbr0_el1 = -0x7ff7562000 - DAT_ffffff80087f04c0;
        InstructionSynchronizationBarrier();
        if ((uVar5 >> 0x26 & 1) == 0) {
          lVar7 = uVar5 - DAT_ffffff80087f04c0;
        }
        else {
          lVar7 = (uVar5 & 0x3fffffffff) + DAT_ffffff80087f04b0;
        }
        FUN_ffffff800801c2f0(lVar7);
      }
      FUN_ffffff800801b1c0(0x5c8,0,0);
      FUN_ffffff8008145428(uVar4,0x1000);
      FUN_ffffff8008145428(-0x7ff751e000 - DAT_ffffff80087f04c0,0x1000);
      return;
    }
  }
LAB_ffffff800885598c:
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008855990);
  (*pcVar3)();
}

