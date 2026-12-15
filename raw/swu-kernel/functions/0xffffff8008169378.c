// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008169378
// address: 0xffffff8008169378
// body: available
// range: 0xffffff8008169378-0xffffff80081693eb inclusive
// range: 0xffffff80081693f0-0xffffff8008169433 inclusive
// range: 0xffffff8008169438-0xffffff8008169523 inclusive
// range: 0xffffff8008169528-0xffffff800816958b inclusive
// range: 0xffffff8008169590-0xffffff800816959b inclusive
// range: 0xffffff80081695a0-0xffffff8008169613 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008169378(long *param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  code *pcVar8;
  uint *puVar9;
  
  bVar3 = false;
  iVar5 = 0;
  FUN_ffffff8008014090();
  lVar1 = *param_1;
  puVar9 = (uint *)param_1[1];
  while (uVar2 = *puVar9, (uVar2 & 0x70000) != 0) {
    if ((uVar2 >> 0x12 & 1) != 0) {
      if (*(long *)(puVar9 + 0x18) == 0) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800816958c);
        (*pcVar8)();
      }
      pcVar8 = *(code **)(*(long *)(puVar9 + 0x18) + 0x58);
      if (pcVar8 == (code *)0x0) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff8008169614);
        (*pcVar8)();
      }
      iVar5 = (*pcVar8)(puVar9,0);
      if (-1 < iVar5) goto LAB_ffffff8008169470;
LAB_ffffff8008169460:
      bVar4 = iVar5 == -0x15;
      if (!bVar3) goto LAB_ffffff80081693c8;
      goto LAB_ffffff80081693f0;
    }
LAB_ffffff8008169470:
    if (((uVar2 >> 0x10 & 1) == 0) ||
       (puVar7 = (undefined8 *)FUN_ffffff8008180a60(param_1), puVar7 == (undefined8 *)0x0)) {
      if ((uVar2 >> 0x11 & 1) == 0) break;
      lVar6 = *(long *)(param_1[1] + 0x60);
      if ((lVar6 == 0) || (*(long *)(lVar6 + 0x50) == 0)) {
LAB_ffffff80081695f4:
        bVar4 = false;
        iVar5 = -0x42;
        goto joined_r0xffffff80081695fc;
      }
      if (((*(uint *)(param_2 + 7) & 0x316) == 0) && (*(long *)(param_1[1] + 0x30) != 0)) {
        bVar4 = true;
        iVar5 = -0x15;
        goto joined_r0xffffff80081695fc;
      }
      iVar5 = *(int *)((long)param_2 + 0x4c) + 1;
      *(int *)((long)param_2 + 0x4c) = iVar5;
      if (0x27 < iVar5) {
        bVar4 = false;
        iVar5 = -0x28;
        goto joined_r0xffffff80081695fc;
      }
      puVar7 = (undefined8 *)(**(code **)(*(long *)(param_1[1] + 0x60) + 0x50))(param_1);
      if (puVar7 < (undefined8 *)0xfffffffffffff001) {
        if (puVar7 == (undefined8 *)0x0) {
          puVar9 = (uint *)param_1[1];
          iVar5 = 0;
        }
        else {
          if (!bVar3) {
            FUN_ffffff800817e378(*param_1);
          }
          iVar5 = FUN_ffffff8008181ee8(puVar7,param_1);
          if (iVar5 == -0x10) {
            bVar3 = true;
            puVar9 = (uint *)param_1[1];
            iVar5 = 0;
          }
          else {
            if (iVar5 != 0) {
              bVar3 = true;
              goto LAB_ffffff80081695a4;
            }
            FUN_ffffff8008173cd8(param_1[1]);
            FUN_ffffff8008180028(*param_1);
            *param_1 = (long)puVar7;
            puVar9 = (uint *)*puVar7;
            if (puVar9 != (uint *)0x0) {
              FUN_ffffff800827d1b8(puVar9 + 0x16);
            }
            bVar3 = true;
            param_1[1] = (long)puVar9;
            iVar5 = 0;
          }
        }
      }
      else {
        if ((puVar7 == (undefined8 *)0xffffffffffffffeb) && ((*(uint *)(param_2 + 7) >> 4 & 1) != 0)
           ) goto LAB_ffffff80081695f4;
        iVar5 = (int)puVar7;
LAB_ffffff80081695a4:
        if (iVar5 < 0) goto LAB_ffffff8008169460;
        puVar9 = (uint *)param_1[1];
      }
    }
    else {
      FUN_ffffff8008173cd8(param_1[1]);
      if (bVar3) {
        FUN_ffffff8008180028(*param_1);
      }
      *param_1 = (long)puVar7;
      puVar9 = (uint *)*puVar7;
      if (puVar9 != (uint *)0x0) {
        FUN_ffffff800827d1b8(puVar9 + 0x16);
      }
      bVar3 = true;
      param_1[1] = (long)puVar9;
    }
  }
  bVar4 = iVar5 == 0;
joined_r0xffffff80081695fc:
  if (bVar3) {
LAB_ffffff80081693f0:
    if (lVar1 == *param_1) {
      FUN_ffffff8008180028(lVar1);
    }
    if (bVar4) {
      iVar5 = 1;
    }
    *(uint *)(param_2 + 7) = *(uint *)(param_2 + 7) | 0x1000;
  }
  else {
LAB_ffffff80081693c8:
    if (bVar4) {
      return 1;
    }
  }
  if ((iVar5 < 0) && (FUN_ffffff8008173cd8(param_1[1]), *param_1 != *param_2)) {
    FUN_ffffff8008180028();
  }
  return iVar5;
}

