// 功能：功能未能确认；函数体调用了 FUN_ffffff800804c888、FUN_ffffff800804d1b0。
// rea decompile_all
// name: FUN_ffffff800804d2f0
// address: 0xffffff800804d2f0
// body: available
// range: 0xffffff800804d2f0-0xffffff800804d433 inclusive
// range: 0xffffff800804d438-0xffffff800804d513 inclusive
// range: 0xffffff800804d518-0xffffff800804d563 inclusive
// range: 0xffffff800804d568-0xffffff800804d5b3 inclusive
// range: 0xffffff800804d5b8-0xffffff800804d633 inclusive
// range: 0xffffff800804d638-0xffffff800804d67b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800804d2f0(long *param_1,undefined8 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  
  FUN_ffffff8008014090();
  lVar4 = (&DAT_ffffff80089be8c8)[param_3];
  if (param_1 != (long *)0x0) {
    plVar8 = (long *)*param_1;
    if (plVar8 != (long *)0x0) {
      plVar9 = param_1;
      do {
        uVar7 = *(uint *)(plVar8 + 10);
        uVar1 = *(uint *)(plVar9 + 10);
        iVar2 = FUN_ffffff800804c888(plVar8);
        if (iVar2 == 0) {
          if (((plVar9[0x14] ^ plVar8[0x14]) & 0xfU) == 0) {
            plVar5 = (long *)plVar8[2];
            if (plVar5 == (long *)*plVar5) {
              if (plVar5[3] == 0) {
                uVar7 = uVar7 & 0xffff6830;
                goto LAB_ffffff800804d364;
              }
              *(uint *)(plVar8 + 10) = *(uint *)(plVar8 + 10) & 0xfffffffe;
              plVar9 = (long *)*plVar9;
              if (plVar9 != (long *)0x0) goto LAB_ffffff800804d3a0;
              break;
            }
LAB_ffffff800804d364:
            if ((uVar7 & (uVar1 ^ 0xffffffff)) == 0) goto LAB_ffffff800804d370;
          }
          plVar9 = (long *)*plVar9;
          if (plVar9 == (long *)0x0) break;
        }
        else {
LAB_ffffff800804d370:
          *plVar9 = *plVar8;
          if (*plVar8 != 0) {
            *(long **)(*plVar8 + 8) = plVar9;
          }
          if ((*(uint *)(plVar8 + 10) >> 0xc & 1) != 0) {
            *(uint *)(plVar9 + 10) = *(uint *)(plVar9 + 10) | 0x1000;
          }
          FUN_ffffff800804d1b0(plVar8);
        }
LAB_ffffff800804d3a0:
        plVar8 = (long *)*plVar9;
      } while (plVar8 != (long *)0x0);
    }
    iVar2 = FUN_ffffff800804c888(param_1);
    plVar8 = param_1;
    if (iVar2 == 0) goto LAB_ffffff800804d3e4;
    plVar8 = (long *)*param_1;
    FUN_ffffff800804d1b0(param_1);
    if (plVar8 != (long *)0x0) {
      plVar8[1] = 0;
      goto LAB_ffffff800804d3e4;
    }
  }
  plVar8 = (long *)0x0;
LAB_ffffff800804d3e4:
  FUN_ffffff800804cf60(&DAT_ffffff8008983700 + lVar4,param_2);
  lVar6 = *(long *)(&DAT_ffffff8008983fb8 + lVar4);
  *(long **)(&DAT_ffffff8008983fb8 + lVar4) = plVar8;
  if (lVar6 != 0) {
    FUN_ffffff800808c3d0(lVar6 + 0x80,FUN_ffffff800804d2b0);
  }
  lVar4 = (&DAT_ffffff80089be8c8)[param_3];
  plVar8 = *(long **)(&DAT_ffffff8008983fb8 + lVar4);
  if ((plVar8 == (long *)0x0) || ((*(uint *)(plVar8 + 10) >> 9 & 1) == 0)) {
    lVar6 = 0;
    plVar8 = (long *)0x0;
    uVar3 = 1;
    iVar2 = param_3;
  }
  else {
    while ((plVar9 = (long *)*plVar8, plVar9 != (long *)0x0 &&
           ((*(uint *)(plVar9 + 10) >> 9 & 1) != 0))) {
      plVar8 = plVar9;
    }
    iVar2 = FUN_ffffff80082858d0(plVar8 + 0x14,4,0);
    uVar3 = FUN_ffffff800828b4a8(plVar8[0x14] & 0xf);
    lVar6 = plVar8[0x12];
    lVar4 = (&DAT_ffffff80089be8c8)[param_3];
  }
  *(long **)(&DAT_ffffff800897ca90 + lVar4) = plVar8;
  *(undefined4 *)(&DAT_ffffff800897ca98 + (&DAT_ffffff80089be8c8)[param_3]) = uVar3;
  *(int *)(&DAT_ffffff800897ca9c + (&DAT_ffffff80089be8c8)[param_3]) = iVar2;
  *(long *)(&DAT_ffffff800897caa0 + (&DAT_ffffff80089be8c8)[param_3]) = lVar6;
  plVar8 = *(long **)(&DAT_ffffff8008983fb8 + (&DAT_ffffff80089be8c8)[param_3]);
  if (plVar8 == (long *)0x0) {
    plVar8 = (long *)0x0;
  }
  else {
    do {
      if ((*(uint *)(plVar8 + 10) >> 0xe & 1) != 0) break;
      plVar8 = (long *)*plVar8;
    } while (plVar8 != (long *)0x0);
  }
  *(long **)(&DAT_ffffff800897caa8 + (&DAT_ffffff80089be8c8)[param_3]) = plVar8;
  plVar8 = *(long **)(&DAT_ffffff8008983fb8 + (&DAT_ffffff80089be8c8)[param_3]);
  if ((plVar8 == (long *)0x0) || ((*(uint *)(plVar8 + 10) >> 0xb & 1) == 0)) {
    plVar8 = (long *)0x0;
  }
  else {
    while ((plVar9 = (long *)*plVar8, plVar9 != (long *)0x0 &&
           ((*(uint *)(plVar9 + 10) >> 0xb & 1) != 0))) {
      plVar8 = plVar9;
    }
  }
  *(long **)(&DAT_ffffff800897cab0 + (&DAT_ffffff80089be8c8)[param_3]) = plVar8;
  plVar8 = *(long **)(&DAT_ffffff8008983fb8 + (&DAT_ffffff80089be8c8)[param_3]);
  if ((plVar8 == (long *)0x0) || (*(long *)(plVar8[2] + 0x18) == 0)) {
    plVar8 = (long *)0x0;
  }
  else {
    while ((plVar9 = (long *)*plVar8, plVar9 != (long *)0x0 && (*(long *)(plVar9[2] + 0x18) != 0)))
    {
      plVar8 = plVar9;
    }
  }
  *(long **)(&DAT_ffffff800897cab8 + (&DAT_ffffff80089be8c8)[param_3]) = plVar8;
  plVar8 = *(long **)(&DAT_ffffff8008983fb8 + (&DAT_ffffff80089be8c8)[param_3]);
  if ((plVar8 == (long *)0x0) || ((*(uint *)(plVar8 + 10) >> 0xf & 1) == 0)) {
    plVar8 = (long *)0x0;
  }
  else {
    while ((plVar9 = (long *)*plVar8, plVar9 != (long *)0x0 &&
           ((*(uint *)(plVar9 + 10) >> 0xf & 1) != 0))) {
      plVar8 = plVar9;
    }
  }
  *(long **)(&DAT_ffffff800897cac0 + (&DAT_ffffff80089be8c8)[param_3]) = plVar8;
  return;
}

