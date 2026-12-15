// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150a88、FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff80081e1fa0
// address: 0xffffff80081e1fa0
// body: available
// range: 0xffffff80081e1fa0-0xffffff80081e202b inclusive
// range: 0xffffff80081e2030-0xffffff80081e20c3 inclusive
// range: 0xffffff80081e20c8-0xffffff80081e2103 inclusive
// range: 0xffffff80081e2108-0xffffff80081e22e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80081e1fa0(long param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  uint local_28;
  undefined4 local_24;
  long local_20;
  undefined8 local_18;
  int local_10;
  uint local_c;
  int local_8;
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_1 + 0x20);
  local_20 = *(long *)(*(long *)(*(long *)(lVar10 + 0x28) + 0x458) + 0x90) +
             *(long *)(lVar10 + -0x38);
  local_28 = *(uint *)(lVar10 + -0x30);
  lVar5 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24000c0,0x109);
  if (lVar5 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff800879be10);
  }
  else {
    lVar6 = param_2[1];
    while (lVar6 < 3) {
      lVar7 = 2;
      if (lVar6 == 0) {
        lVar7 = 1;
        iVar2 = (*(code *)*param_2)(param_2,s_Enter_____ffffff80087b58b0 + 8,1,0,
                                    (long)*(int *)(lVar10 + 0x38),4);
      }
      else {
        iVar2 = (*(code *)*param_2)(param_2,&DAT_ffffff8008798668,2,lVar6,
                                    (long)*(int *)(lVar10 + -8),4);
      }
      if (iVar2 != 0) goto LAB_ffffff80081e209c;
      lVar6 = lVar7 + param_2[1];
      param_2[1] = lVar6;
    }
    local_24 = *(undefined4 *)(lVar10 + -0x10);
    iVar4 = *(int *)(lVar10 + -0xc);
    local_18 = *(undefined8 *)(lVar10 + -0x18);
    iVar2 = 3;
    lVar7 = *(long *)(lVar10 + 0x28);
    if (lVar6 != 3) {
      if (iVar4 < 1) {
        iVar12 = 0;
      }
      else {
        iVar2 = 0;
        lVar9 = *(long *)(lVar7 + 0x458);
        iVar11 = 0;
        do {
          iVar2 = iVar2 + 1;
          iVar3 = FUN_ffffff80081e1c50(lVar7,&local_10,&local_18,&local_24,0xc);
          iVar12 = local_10;
          if (iVar3 < 0) {
LAB_ffffff80081e2178:
            iVar2 = iVar11 + 3;
            iVar12 = iVar11;
            goto LAB_ffffff80081e217c;
          }
          if (((lVar6 - 3U < (ulong)(long)local_10) || (0x100 < local_8 + 1U)) ||
             (iVar3 = FUN_ffffff80081e1c50(lVar7,0,&local_18,&local_24), iVar3 < 0))
          goto LAB_ffffff80081e2178;
          local_20 = (ulong)local_c + *(long *)(lVar9 + 0x90);
          iVar11 = iVar12;
        } while (iVar4 != iVar2);
        iVar2 = iVar12 + 3;
      }
LAB_ffffff80081e217c:
      uVar8 = -(iVar12 + local_28);
      local_28 = iVar12 + local_28 & 0x1fff;
      if (-1 < (int)uVar8) {
        local_28 = -(uVar8 & 0x1fff);
      }
    }
LAB_ffffff80081e21a0:
    if ((long)iVar2 < *(long *)(lVar10 + 0x48)) {
      iVar4 = FUN_ffffff80081e1c50(*(undefined8 *)(lVar10 + 0x28),&local_10,&local_20,&local_28,0xc)
      ;
      if (iVar4 < 0) {
LAB_ffffff80081e22b8:
        FUN_ffffff80080fcfec(&DAT_ffffff800879be50,local_20,local_28);
        goto LAB_ffffff80081e209c;
      }
      iVar2 = iVar2 + 0xc;
      uVar8 = local_10 + 1;
      if (0x100 < uVar8) goto LAB_ffffff80081e22b8;
      while (uVar8 = uVar8 - 1, uVar8 != 0xffffffff) {
        while( true ) {
          iVar4 = FUN_ffffff80081e1c50(*(undefined8 *)(lVar10 + 0x28),lVar5,&local_20,&local_28,8);
          if (iVar4 < 0) goto LAB_ffffff80081e22b8;
          uVar1 = *(ushort *)(lVar5 + 6) + 1;
          if (0x100 < uVar1) goto LAB_ffffff80081e22b8;
          iVar2 = *(ushort *)(lVar5 + 6) + 9 + iVar2;
          iVar4 = FUN_ffffff80081e1c50
                            (*(undefined8 *)(lVar10 + 0x28),lVar5 + 8,&local_20,&local_28,uVar1);
          if (iVar4 < 0) goto LAB_ffffff80081e22b8;
          lVar6 = param_2[1];
          if (iVar2 <= lVar6) break;
          *(undefined1 *)(lVar5 + (ulong)uVar1 + 8) = 0;
          if (7 < *(ushort *)(lVar5 + 4)) goto LAB_ffffff80081e22b8;
          iVar4 = (*(code *)*param_2)(param_2,lVar5 + 8,uVar1,lVar6,*(short *)(lVar5 + 2) + local_8,
                                      (&DAT_ffffff80086b3d80)[*(ushort *)(lVar5 + 4)]);
          if (iVar4 != 0) goto LAB_ffffff80081e209c;
          uVar8 = uVar8 - 1;
          param_2[1] = (long)iVar2;
          if (uVar8 == 0xffffffff) goto LAB_ffffff80081e21a0;
        }
      }
      goto LAB_ffffff80081e21a0;
    }
  }
LAB_ffffff80081e209c:
  FUN_ffffff8008151e68(lVar5);
  return 0;
}

