// 功能：功能未能确认；可见触发软件断点、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80081a2808
// address: 0xffffff80081a2808
// body: available
// range: 0xffffff80081a2808-0xffffff80081a2b0b inclusive
// range: 0xffffff80081a2b10-0xffffff80081a2b13 inclusive
// range: 0xffffff80081a2b18-0xffffff80081a2b2b inclusive
// range: 0xffffff80081a2b30-0xffffff80081a2bdb inclusive
// range: 0xffffff80081a2be0-0xffffff80081a2c8b inclusive
// range: 0xffffff80081a2c90-0xffffff80081a2ce3 inclusive
// range: 0xffffff80081a2ce8-0xffffff80081a2d1b inclusive
// range: 0xffffff80081a2d20-0xffffff80081a2d5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081a2808(undefined8 *param_1,long param_2,long *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  ulong *puVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;
  uint uVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  long lVar17;
  ulong uVar18;
  undefined4 uVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  ulong local_d8;
  ulong local_a8 [8];
  ulong local_68 [2];
  undefined8 *local_58;
  ulong local_50;
  long local_48;
  ulong local_38;
  
  FUN_ffffff8008014090();
  plVar6 = (long *)param_1[1];
  uVar19 = 0;
  if (*(int *)(param_2 + 0x20) == 1) {
    uVar19 = 0x48;
  }
  lVar13 = *param_3;
  lVar17 = *plVar6;
  uVar1 = *(uint *)(lVar17 + 0x88);
  uVar9 = *(ulong *)(lVar17 + 0x48);
  uVar16 = (uint)(0x1000L >> ((ulong)uVar1 & 0x3f));
  if (((uint)*param_1 >> 0xd & 1) == 0) {
    puVar2 = param_1;
    if ((param_1[4] & 1) != 0) {
      puVar2 = (undefined8 *)(param_1[4] - 1);
    }
    if (((uint)*puVar2 >> 3 & 1) == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a2b14);
      (*pcVar3)();
    }
    DataMemoryBarrier(2,1);
    lVar20 = param_1[2] << ((ulong)(0xc - uVar1) & 0x3f);
    local_58 = param_1;
    if (uVar16 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a2d5c);
      (*pcVar3)();
    }
    uVar10 = 0;
    uVar12 = 0;
    local_d8 = 0;
    lVar21 = lVar20;
    do {
      local_68[0] = 0;
      local_48 = (long)(1 << (ulong)(uVar1 & 0x1f));
      iVar4 = (*(code *)param_3[2])(lVar17,lVar21,local_68,1);
      if (iVar4 != 0) goto LAB_ffffff80081a28e4;
      if (((uint)local_68[0] >> 6 & 1) != 0) {
        FUN_ffffff8008196b28(local_38,local_50);
      }
      if (((uint)local_68[0] >> 10 & 1) == 0) {
      }
      else {
        local_d8 = local_38;
        uVar10 = local_50;
      }
      if ((uVar12 != 0) && (local_a8[uVar12 - 1] + 1 != local_50)) goto LAB_ffffff80081a28e4;
      uVar12 = uVar12 + 1;
      uVar14 = (uint)(local_68[0] >> 10) & 1;
      local_a8[lVar21 - lVar20] = local_50;
      uVar18 = local_38;
    } while ((lVar21 != (long)(uVar9 - 1) >> ((ulong)uVar1 & 0x3f)) &&
            (lVar21 = lVar21 + 1, uVar16 != uVar12));
LAB_ffffff80081a2a48:
    if ((ulong)((long)uVar9 >> 0xc) <= (ulong)param_1[2]) {
      uVar8 = (uint)uVar9 & 0xfff;
      if ((ulong)((long)uVar9 >> 0xc) < (ulong)param_1[2] || (uVar9 & 0xfff) == 0)
      goto LAB_ffffff80081a28e4;
      lVar17 = sp_el0;
      *(int *)(lVar17 + 0x10) = *(int *)(lVar17 + 0x10) + 1;
      *(int *)(lVar17 + 0x7e8) = *(int *)(lVar17 + 0x7e8) + 1;
      FUN_ffffff8008270600
                ((((ulong)param_1 & 0xffffffff) << 6 | 0xffffffc000000000) + (ulong)uVar8,0,
                 0x1000 - uVar8);
      iVar4 = *(int *)(lVar17 + 0x7e8) + -1;
      *(int *)(lVar17 + 0x7e8) = iVar4;
      if (iVar4 < 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a2d1c);
        (*pcVar3)();
      }
      puVar2 = (undefined8 *)sp_el0;
      iVar4 = *(int *)(puVar2 + 2);
      *(int *)(puVar2 + 2) = iVar4 + -1;
      if ((iVar4 + -1 == 0) && (((uint)*puVar2 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      FUN_ffffff800801a8c8(param_1);
    }
    if ((lVar13 != 0) && (param_3[1] != local_a8[0] - 1)) {
      lVar13 = FUN_ffffff80081a1be0(1,uVar19,lVar13);
    }
    iVar4 = uVar12 << (ulong)(uVar1 & 0x1f);
    if (lVar13 == 0) goto LAB_ffffff80081a2ad0;
    do {
      do {
        iVar5 = FUN_ffffff8008241eb0(lVar13,param_1,iVar4,0);
        if (iVar4 <= iVar5) {
          FUN_ffffff80081a2750(param_1,uVar12);
          if (((uint)*param_1 >> 0xf & 1) != 0) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a2d60);
            (*pcVar3)();
          }
          FUN_ffffff800810c0b0(param_1,0);
          FUN_ffffff80080fe170(param_1);
          if (uVar14 == 0 && uVar12 == uVar16) {
            iVar4 = 0;
            param_3[1] = local_a8[uVar16 - 1];
          }
          else {
            iVar4 = 0;
            lVar13 = FUN_ffffff80081a1be0(1,uVar19,lVar13);
            if (uVar10 != 0) {
              FUN_ffffff8008198b30(local_d8,uVar10,1 << (ulong)(uVar1 & 0x1f));
            }
          }
          goto LAB_ffffff80081a2924;
        }
        lVar13 = FUN_ffffff80081a1be0(1,uVar19,lVar13);
      } while (lVar13 != 0);
LAB_ffffff80081a2ad0:
      lVar17 = local_a8[0] << ((ulong)(uVar1 - 9) & 0x3f);
      if ((uVar12 == uVar16) &&
         (iVar5 = FUN_ffffff800819b000(uVar18,lVar17,param_1,param_2), iVar5 == 0)) {
        iVar4 = 0;
        goto LAB_ffffff80081a2924;
      }
      lVar13 = FUN_ffffff80081a19e0(uVar18,lVar17,0x100,0x2400060);
    } while (lVar13 != 0);
  }
  else {
    if (((uint)*param_1 >> 0xd & 1) == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a2c68);
      (*pcVar3)();
    }
    puVar11 = (ulong *)param_1[6];
    uVar15 = 0;
    uVar18 = 0;
    uVar8 = 0;
    local_d8 = 0;
    puVar7 = puVar11;
    uVar22 = 0;
    uVar12 = uVar16;
    do {
      if (((uint)*puVar7 >> 2 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a2c8c);
        (*pcVar3)();
      }
      if (((uint)*puVar7 >> 5 & 1) == 0) {
        if (((uint)*puVar7 >> 1 & 1) != 0) goto LAB_ffffff80081a28e4;
        if (uVar12 == uVar16) {
          uVar12 = uVar8;
        }
        uVar10 = uVar22;
      }
      else {
        if (((uVar12 != uVar16) || (((uint)*puVar7 >> 1 & 1) == 0)) || ((*puVar7 & 1) == 0))
        goto LAB_ffffff80081a28e4;
        if (uVar8 == 0) {
          uVar10 = puVar7[3];
          uVar15 = *puVar7 >> 10 & 1;
          iVar4 = (int)uVar15;
          local_a8[0] = uVar10;
        }
        else {
          uVar10 = puVar7[3];
          if (uVar10 != local_a8[uVar8 - 1] + 1) goto LAB_ffffff80081a28e4;
          local_a8[uVar8] = uVar10;
          uVar15 = *puVar7 >> 10 & 1;
          iVar4 = (int)uVar15;
        }
        if (iVar4 == 0) {
          uVar8 = uVar8 + 1;
          uVar18 = puVar7[6];
          uVar10 = uVar22;
          uVar12 = uVar16;
        }
        else {
          uVar8 = uVar8 + 1;
          uVar18 = puVar7[6];
          uVar12 = uVar16;
          local_d8 = uVar18;
        }
      }
      uVar14 = (uint)uVar15;
      puVar7 = (ulong *)puVar7[1];
      uVar22 = uVar10;
    } while (puVar11 != puVar7);
    if (uVar12 != 0) goto LAB_ffffff80081a2a48;
LAB_ffffff80081a28e4:
    if (lVar13 != 0) {
      lVar13 = FUN_ffffff80081a1be0(1,uVar19,lVar13);
      goto LAB_ffffff80081a28fc;
    }
  }
  lVar13 = 0;
LAB_ffffff80081a28fc:
  if ((int)param_3[3] == 0) {
    iVar4 = -0xb;
  }
  else {
    iVar4 = (**(code **)plVar6[0xd])(param_1,param_2);
    if (iVar4 != 0) {
      if (iVar4 == -0x1c) {
        FUN_ffffff800826f480(1,plVar6 + 0xe);
      }
      else {
        FUN_ffffff800826f480(0,plVar6 + 0xe);
      }
    }
  }
LAB_ffffff80081a2924:
  *param_3 = lVar13;
  return iVar4;
}

