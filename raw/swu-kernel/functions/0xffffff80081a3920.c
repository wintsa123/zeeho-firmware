// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081a3920
// address: 0xffffff80081a3920
// body: available
// range: 0xffffff80081a3920-0xffffff80081a3afb inclusive
// range: 0xffffff80081a3b00-0xffffff80081a3b9b inclusive
// range: 0xffffff80081a3ba0-0xffffff80081a3c23 inclusive
// range: 0xffffff80081a3c28-0xffffff80081a3c43 inclusive
// range: 0xffffff80081a3c48-0xffffff80081a3c83 inclusive
// range: 0xffffff80081a3c88-0xffffff80081a3cab inclusive
// range: 0xffffff80081a3cb0-0xffffff80081a3ceb inclusive
// range: 0xffffff80081a3cf0-0xffffff80081a3cf7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081a3920
              (long param_1,uint param_2,long *param_3,int param_4,undefined8 param_5,
              undefined4 param_6)

{
  uint uVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  undefined8 *local_10;
  undefined8 *local_8;
  
  uVar1 = param_2 & 0xf7ffffff;
  FUN_ffffff8008014090();
  local_10 = (undefined8 *)0x0;
  local_8 = (undefined8 *)0x0;
  lVar13 = 0;
  if (param_4 == 1) {
    lVar13 = *param_3 + -0x20;
  }
  if ((param_2 >> 0x1b & 1) == 0) {
    if (*(long *)(param_1 + 0x218) == 0) {
      if (lVar13 == 0) {
        return 0;
      }
      if (*(long *)(lVar13 + 0x118) == 0) {
        return 0;
      }
    }
  }
  else {
    if (*(long *)(param_1 + 0x218) == 0) {
      return 0;
    }
    lVar13 = 0;
  }
  if ((((param_2 >> 1 & 1) == 0) && ((uVar1 & *(uint *)(param_1 + 0x214)) == 0)) &&
     ((lVar13 == 0 || ((uVar1 & *(uint *)(lVar13 + 0x120)) == 0)))) {
    return 0;
  }
  puVar8 = (undefined8 *)sp_el0;
  *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
  uVar5 = FUN_ffffff8008087470(0xffffff8008ab7da0);
  iVar6 = *(int *)(puVar8 + 2);
  *(int *)(puVar8 + 2) = iVar6 + -1;
  if ((iVar6 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  if ((param_2 & 2) == 0) {
    if ((uVar1 & *(uint *)(param_1 + 0x214)) == 0) {
      if (lVar13 == 0) goto LAB_ffffff80081a3a00;
      uVar9 = *(uint *)(lVar13 + 0x120);
    }
    else {
      local_10 = *(undefined8 **)(param_1 + 0x218);
      if (lVar13 == 0) goto LAB_ffffff80081a3a00;
      uVar9 = *(uint *)(lVar13 + 0x120);
    }
    if ((uVar1 & uVar9) == 0) goto LAB_ffffff80081a3a00;
  }
  else {
    local_10 = *(undefined8 **)(param_1 + 0x218);
    if (lVar13 == 0) goto LAB_ffffff80081a3a00;
  }
  local_8 = *(undefined8 **)(lVar13 + 0x118);
  local_10 = *(undefined8 **)(param_1 + 0x218);
LAB_ffffff80081a3a00:
  puVar8 = local_10;
  do {
    do {
      bVar4 = local_8 != (undefined8 *)0x0 || puVar8 != (undefined8 *)0x0;
      if (local_8 == (undefined8 *)0x0 && puVar8 == (undefined8 *)0x0) {
        iVar6 = 0;
        goto LAB_ffffff80081a3b34;
      }
      if (puVar8 == (undefined8 *)0x0) {
        if (local_8 != (undefined8 *)0x0) {
          lVar13 = 0;
          puVar10 = (uint *)0x0;
          lVar14 = local_8[-4];
          goto LAB_ffffff80081a3a58;
        }
        lVar13 = 0;
        puVar10 = (uint *)0x0;
LAB_ffffff80081a3c10:
        bVar3 = puVar10 == (uint *)0x0;
        lVar14 = 0;
        puVar11 = (uint *)0x0;
LAB_ffffff80081a3a68:
        if ((bool)(bVar3 & bVar4)) {
LAB_ffffff80081a3c04:
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a3c08);
          (*pcVar2)();
        }
      }
      else {
        puVar10 = (uint *)(local_10 + -5);
        lVar13 = local_10[-4];
        if (local_8 == (undefined8 *)0x0) goto LAB_ffffff80081a3c10;
        puVar11 = (uint *)(local_8 + -5);
        lVar14 = local_8[-4];
        bVar4 = lVar13 != 0 && lVar14 != 0;
        if (lVar13 == 0 || lVar14 == 0) {
LAB_ffffff80081a3a58:
          puVar11 = (uint *)(local_8 + -5);
          bVar3 = puVar10 == (uint *)0x0;
          bVar4 = puVar11 == (uint *)0x0;
          goto LAB_ffffff80081a3a68;
        }
        iVar6 = FUN_ffffff80081a4eb0(lVar13,lVar14);
        if (iVar6 < 1) {
          if (iVar6 == 0) goto LAB_ffffff80081a3a58;
          bVar3 = puVar10 == (uint *)0x0;
          lVar14 = 0;
          puVar11 = (uint *)0x0;
          goto LAB_ffffff80081a3a68;
        }
        lVar13 = 0;
        puVar10 = (uint *)0x0;
        if (bVar4 && puVar11 == (uint *)0x0) goto LAB_ffffff80081a3c04;
      }
      if ((param_2 & 2) == 0) {
LAB_ffffff80081a3ba0:
        if (puVar10 == (uint *)0x0) {
          if (puVar11 != (uint *)0x0) goto LAB_ffffff80081a3c4c;
        }
        else {
          uVar12 = ~puVar10[0x10];
          lVar7 = *(long *)(puVar10 + 2);
          uVar9 = uVar12 & *puVar10 & uVar1;
          if (puVar11 != (uint *)0x0) goto LAB_ffffff80081a3aac;
          if (uVar9 != 0) goto LAB_ffffff80081a3b00;
        }
      }
      else {
        if ((puVar10 != (uint *)0x0) && ((puVar10[0x11] >> 3 & 1) == 0)) {
          puVar10[0x10] = 0;
        }
        if ((puVar11 == (uint *)0x0) || ((puVar11[0x11] >> 3 & 1) != 0)) goto LAB_ffffff80081a3ba0;
        puVar11[0x10] = 0;
        if (puVar10 == (uint *)0x0) {
LAB_ffffff80081a3c4c:
          lVar7 = *(long *)(puVar11 + 2);
          if ((*puVar11 & (puVar11[0x10] ^ 0xffffffff) & uVar1) == 0) goto LAB_ffffff80081a3acc;
        }
        else {
          uVar12 = ~puVar10[0x10];
          uVar9 = uVar12 & *puVar10 & uVar1;
LAB_ffffff80081a3aac:
          lVar7 = *(long *)(puVar11 + 2);
          if ((*puVar11 & (puVar11[0x10] ^ 0xffffffff) & uVar1 & uVar12) == 0 && uVar9 == 0)
          goto LAB_ffffff80081a3acc;
        }
LAB_ffffff80081a3b00:
        iVar6 = (*(code *)**(undefined8 **)(lVar7 + 8))
                          (lVar7,param_1,puVar10,puVar11,param_2,param_3,param_4,param_5,param_6);
        if ((iVar6 != 0) && ((param_2 & 0x30000) != 0)) {
LAB_ffffff80081a3b34:
          FUN_ffffff80080875c0(0xffffff8008ab7da0,uVar5);
          return iVar6;
        }
      }
LAB_ffffff80081a3acc:
      if (lVar13 != 0) {
        puVar8 = (undefined8 *)*puVar8;
        local_10 = puVar8;
      }
    } while (lVar14 == 0);
    local_8 = (undefined8 *)*local_8;
  } while( true );
}

