// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80083a46b0
// address: 0xffffff80083a46b0
// body: available
// range: 0xffffff80083a46b0-0xffffff80083a479b inclusive
// range: 0xffffff80083a47a0-0xffffff80083a491b inclusive
// range: 0xffffff80083a4920-0xffffff80083a493b inclusive
// range: 0xffffff80083a4940-0xffffff80083a495b inclusive
// range: 0xffffff80083a4960-0xffffff80083a49db inclusive
// range: 0xffffff80083a49e0-0xffffff80083a49e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083a46b0
              (long param_1,int param_2,undefined8 *param_3,undefined8 param_4,long *param_5,
              int param_6,long param_7)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  
  FUN_ffffff8008014090();
  if (param_2 == -2) {
    lVar6 = FUN_ffffff80083782a8(*param_3,0xfffffffe);
  }
  else {
    lVar6 = FUN_ffffff80083782a8(*param_3,param_2 + *(int *)(param_3 + 1));
  }
  if (lVar6 == 0) {
    return -0xc;
  }
  lVar7 = FUN_ffffff8008150d68((long)*(int *)(param_3 + 0xc) << 6,0x24080c0);
  if (lVar7 == 0) {
    iVar5 = -0xc;
    goto LAB_ffffff80083a48f4;
  }
  *(long *)(lVar6 + 0x10) = param_1;
  lVar2 = lVar6 + 0x10;
  *(undefined ***)(lVar6 + 0x68) = &PTR_s_chan_register_ffffff800883d517_9_ffffff8008a4ea70;
  *(undefined8 *)(lVar6 + 0x1e8) = *(undefined8 *)(param_1 + 0x1d8);
  *(undefined8 *)(lVar6 + 0x200) = *(undefined8 *)(param_1 + 0x1f0);
  *(undefined8 *)(lVar6 + 0x1f0) = *(undefined8 *)(param_1 + 0x1e0);
  iVar5 = FUN_ffffff80083279d0
                    (lVar2,param_3[0xf],param_1,param_3[0xf],*(undefined4 *)(param_3 + 0x10));
  if (-1 < iVar5) {
    if ((*(long *)(param_1 + 0x230) != 0) && (param_3[10] != 0)) {
      for (lVar8 = FUN_ffffff800846b508(*(long *)(param_1 + 0x230),0); lVar8 != 0;
          lVar8 = FUN_ffffff800846b508(*(undefined8 *)(param_1 + 0x230),lVar8)) {
        iVar5 = FUN_ffffff800846c4e0(lVar8,param_3[10]);
        if (iVar5 != 0) {
          *(long *)(lVar6 + 0x240) = lVar8;
          break;
        }
      }
    }
    if ((param_3[8] == 0) || (iVar5 = FUN_ffffff8008377578(lVar6,param_3[7]), iVar5 == 0)) {
      if ((param_3[9] == 0) || (iVar5 = FUN_ffffff80083775f0(lVar6), iVar5 == 0)) {
        if (param_3 != (undefined8 *)0x0) {
          lVar8 = FUN_ffffff800811e8e0(param_3,0x88,0x24000c0);
          *(long *)(lVar6 + 0x2e0) = lVar8;
          if (lVar8 == 0) {
            iVar5 = -0xc;
            goto LAB_ffffff80083a48dc;
          }
          *(undefined8 *)(lVar8 + 0x10) = param_4;
        }
        iVar5 = *(int *)(param_3 + 0xc);
        if (0 < iVar5) {
          uVar13 = 0;
          do {
            while( true ) {
              lVar11 = param_3[0xd];
              uVar12 = -(uVar13 >> 0x1f) & 0xffffffc000000000 | uVar13 << 6;
              lVar8 = lVar7 + uVar12;
              lVar3 = lVar11 + uVar12;
              *(undefined8 *)(lVar8 + 0x10) = *(undefined8 *)(lVar3 + 0x10);
              *(undefined8 *)(lVar8 + 0x18) = *(undefined8 *)(lVar3 + 0x18);
              if (((uint)(param_5 != (long *)0x0) & (uint)(*(ulong *)(lVar3 + 0x18) >> 9) & 1) == 0)
              break;
              *(long **)(lVar8 + 0x28) = param_5;
              lVar10 = *param_5;
              *(long *)(lVar7 + uVar12) = *(long *)(lVar11 + uVar12) + lVar10;
              *(long *)(lVar8 + 8) = *(long *)(lVar3 + 8) + lVar10;
LAB_ffffff80083a4848:
              uVar1 = (int)uVar13 + 1;
              uVar13 = (ulong)uVar1;
              if (iVar5 <= (int)uVar1) goto LAB_ffffff80083a48c8;
            }
            if (((uint)*(ulong *)(lVar3 + 0x18) >> 10 & 1) == 0) {
              *(undefined8 *)(lVar8 + 0x28) = *(undefined8 *)(lVar3 + 0x28);
              *(undefined8 *)(lVar7 + uVar12) = *(undefined8 *)(lVar11 + uVar12);
              *(undefined8 *)(lVar8 + 8) = *(undefined8 *)(lVar3 + 8);
              goto LAB_ffffff80083a4848;
            }
            if (param_7 == 0) {
              *(long *)(lVar7 + uVar12) = *(long *)(lVar11 + uVar12) + (long)param_6;
              *(long *)(lVar8 + 8) = *(long *)(lVar3 + 8) + (long)param_6;
              goto LAB_ffffff80083a4848;
            }
            if (*(long *)(lVar11 + uVar12) != *(long *)(lVar3 + 8)) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80083a49dc);
              (*pcVar4)();
            }
            uVar1 = (int)uVar13 + 1;
            uVar13 = (ulong)uVar1;
            uVar9 = FUN_ffffff8008084828(param_7);
            iVar5 = *(int *)(param_3 + 0xc);
            *(ulong *)(lVar8 + 8) = uVar9 & 0xffffffff;
            *(ulong *)(lVar7 + uVar12) = uVar9 & 0xffffffff;
          } while ((int)uVar1 < iVar5);
        }
LAB_ffffff80083a48c8:
        iVar5 = FUN_ffffff8008377500(lVar6,lVar7);
        if ((iVar5 == 0) && (iVar5 = FUN_ffffff8008377628(lVar6), iVar5 == 0)) {
          if (*(char *)((long)param_3 + 0x71) != '\0') {
            FUN_ffffff8008381e48(lVar2);
          }
          FUN_ffffff8008151e68(lVar7);
          return 0;
        }
      }
LAB_ffffff80083a48dc:
      FUN_ffffff80083255d0(lVar2,param_3[0xf],*(undefined4 *)(param_3 + 0x10));
    }
    else {
      FUN_ffffff80083255d0(lVar2,param_3[0xf],*(undefined4 *)(param_3 + 0x10));
    }
  }
  FUN_ffffff8008151e68(lVar7);
LAB_ffffff80083a48f4:
  FUN_ffffff8008377480(lVar6);
  return iVar5;
}

