// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80086398d0
// address: 0xffffff80086398d0
// body: available
// range: 0xffffff80086398d0-0xffffff8008639a03 inclusive
// range: 0xffffff8008639a08-0xffffff8008639a13 inclusive
// range: 0xffffff8008639a18-0xffffff8008639b9b inclusive
// range: 0xffffff8008639ba0-0xffffff8008639c1b inclusive
// range: 0xffffff8008639c20-0xffffff8008639c23 inclusive
// range: 0xffffff8008639c40-0xffffff8008639c43 inclusive
// range: 0xffffff8008639c58-0xffffff8008639c5b inclusive
// range: 0xffffff8008639c60-0xffffff8008639c7b inclusive
// range: 0xffffff8008639c84-0xffffff8008639c93 inclusive
// range: 0xffffff8008639c98-0xffffff8008639cbb inclusive
// range: 0xffffff8008639cc0-0xffffff8008639dbf inclusive
// range: 0xffffff8008639dc8-0xffffff8008639ddb inclusive
// range: 0xffffff8008639de0-0xffffff8008639ebb inclusive
// range: 0xffffff8008639ec0-0xffffff8008639ec3 inclusive
// range: 0xffffff8008639ec8-0xffffff8008639ef7 inclusive
// range: 0xffffff8008639f04-0xffffff8008639f47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_ffffff80086398d0(long param_1,long param_2,char param_3)

{
  long lVar1;
  long *plVar2;
  byte bVar3;
  undefined8 *puVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  uint uVar11;
  long *plVar12;
  long lVar13;
  byte bVar14;
  long *plVar15;
  uint uVar16;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_2 + 0x68) == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008639c24);
    (*pcVar5)();
  }
  lVar1 = param_1 + 0xf0;
  *(undefined8 *)(param_2 + 0x40) = DAT_ffffff80089b6a80;
  FUN_ffffff8008683ea0(lVar1);
  if (*(long *)(param_2 + 0x78) == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008639c44);
    (*pcVar5)();
  }
  puVar8 = (undefined8 *)FUN_ffffff8008639828(*(undefined8 *)(param_1 + 0x108),param_2,0);
  if (puVar8 == (undefined8 *)0x0) {
    puVar8 = (undefined8 *)FUN_ffffff8008150d68((long)*(int *)(param_1 + 0x2ec) + 0xa8,0x2088020);
    if (puVar8 == (undefined8 *)0x0) {
      if (*(long *)(param_2 + 0x80) != 0) {
        FUN_ffffff800808c418(*(long *)(param_2 + 0x80) + 8,8);
      }
      if (*(long *)(param_2 + 0x88) != 0) {
        FUN_ffffff800808c418(*(long *)(param_2 + 0x88) + 8,8);
      }
LAB_ffffff8008639c84:
      FUN_ffffff80086842b0(lVar1);
      return (undefined8 *)0x0;
    }
    puVar4 = puVar8 + 2;
    FUN_ffffff8008270300(puVar8,param_2,0xa8);
    puVar8[2] = puVar4;
    puVar8[3] = puVar4;
    lVar9 = *(long *)(param_2 + 0x88);
    puVar8[9] = 1;
    if (lVar9 == 0) {
      lVar9 = puVar8[0x10];
      if (lVar9 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008639ef8);
        (*pcVar5)();
      }
      lVar9 = FUN_ffffff8008638df8(0,lVar9 + 0x1d,*(undefined4 *)(lVar9 + 0x18),0,0,0);
      if (lVar9 == 0) {
LAB_ffffff8008639df0:
        uVar11 = *(uint *)(param_1 + 0x114);
      }
      else {
        bVar3 = *(byte *)(lVar9 + 1);
        if (bVar3 != 0) {
          iVar7 = 2;
          bVar14 = 0;
          do {
            lVar13 = (long)iVar7;
            iVar7 = iVar7 + 1;
            bVar14 = *(byte *)(lVar9 + lVar13) | bVar14;
          } while (bVar3 + 2 != iVar7);
          if (bVar14 != 0) goto LAB_ffffff8008639df0;
        }
        plVar15 = (long *)(param_1 + 0xf8);
        plVar10 = (long *)*plVar15;
        if (plVar10 == plVar15) {
          uVar16 = 0;
        }
        else {
          uVar16 = 0;
          do {
            uVar16 = uVar16 + 1;
            if ((((((int)plVar10[0x14] == *(int *)(puVar8 + 0x14) &&
                    *(short *)((long)plVar10 + 0xa4) == *(short *)((long)puVar8 + 0xa4)) &&
                  (plVar10[0xd] == puVar8[0xd])) && ((int)plVar10[0xe] == *(int *)(puVar8 + 0xe)))
                && ((plVar10[0x10] == 0 && (lVar9 = plVar10[0xf], lVar9 != 0)))) &&
               ((lVar9 = FUN_ffffff8008638df8(0,lVar9 + 0x1d,*(undefined4 *)(lVar9 + 0x18),0,0,0),
                lVar9 != 0 && ((bVar3 == 0 || (bVar3 == *(byte *)(lVar9 + 1))))))) {
              if (plVar10[0x12] == 0) {
                plVar12 = plVar10 + 2;
                if (plVar12 != (long *)plVar10[2]) {
                  if (DAT_ffffff8008a8b6df == '\0') {
                    DAT_ffffff8008a8b6df = 1;
                    /* WARNING: Does not return */
                    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008639f20);
                    (*pcVar5)();
                  }
                  lVar9 = plVar10[2];
                  plVar2 = (long *)plVar10[3];
                  *(long **)(lVar9 + 8) = plVar2;
                  *plVar2 = lVar9;
                  plVar10[2] = (long)&DAT_dead000000000100;
                  plVar10[3] = (long)&DAT_dead000000000200;
                }
                lVar9 = puVar8[2];
                *(long **)(lVar9 + 8) = plVar12;
                plVar10[2] = lVar9;
                plVar10[3] = (long)puVar4;
                puVar8[2] = plVar12;
                plVar10[0x12] = (long)(puVar8 + 0xd);
                puVar8[9] = puVar8[9] + plVar10[9];
                plVar10[0x10] = puVar8[0x10];
              }
              else if (DAT_ffffff8008a8b6de == '\0') {
                DAT_ffffff8008a8b6de = 1;
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008639f48);
                (*pcVar5)();
              }
            }
            plVar10 = (long *)*plVar10;
          } while (plVar10 != plVar15);
        }
        uVar11 = *(uint *)(param_1 + 0x114);
        if ((uVar11 != uVar16) && (DAT_ffffff8008a8b6e0 == '\0')) {
          DAT_ffffff8008a8b6e0 = 1;
          FUN_ffffff80080fcfec(s_rdev_bss_entries__d__list_len__d_ffffff80087edd68,uVar11,uVar16);
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008639dc0);
          (*pcVar5)();
        }
      }
    }
    else {
      lVar9 = FUN_ffffff8008639828(*(undefined8 *)(param_1 + 0x108),param_2);
      if ((lVar9 == 0) &&
         (lVar9 = FUN_ffffff8008639828(*(undefined8 *)(param_1 + 0x108),param_2,2), lVar9 == 0)) {
        uVar11 = *(uint *)(param_1 + 0x114);
      }
      else {
        puVar8[0x12] = lVar9 + 0x68;
        lVar13 = *(long *)(lVar9 + 0x10);
        *(undefined8 **)(lVar13 + 8) = puVar4;
        puVar8[2] = lVar13;
        puVar8[3] = (long *)(lVar9 + 0x10);
        *(undefined8 **)(lVar9 + 0x10) = puVar4;
        *(long *)(lVar9 + 0x48) = *(long *)(lVar9 + 0x48) + 1;
        puVar8[0x10] = *(undefined8 *)(lVar9 + 0x80);
        uVar11 = *(uint *)(param_1 + 0x114);
      }
    }
    plVar15 = (long *)(param_1 + 0xf8);
    if (DAT_ffffff8008a78b38 <= uVar11) {
      plVar10 = *(long **)(param_1 + 0xf8);
      if (plVar15 == plVar10) {
LAB_ffffff8008639ec0:
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008639ec4);
        (*pcVar5)();
      }
      plVar12 = (long *)0x0;
      do {
        if (((int)plVar10[10] == 0) && ((plVar10 + 2 == (long *)plVar10[2] || (plVar10[0x12] != 0)))
           ) {
          if (plVar12 == (long *)0x0) {
            plVar12 = plVar10;
          }
          else {
            if (-1 < plVar12[8] - plVar10[8]) {
              plVar12 = plVar10;
            }
          }
        }
        plVar10 = (long *)*plVar10;
      } while (plVar15 != plVar10);
      if (plVar12 == (long *)0x0) goto LAB_ffffff8008639ec0;
      cVar6 = FUN_ffffff8008638998(param_1);
      if (cVar6 == '\0') {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008639c7c);
        (*pcVar5)();
      }
    }
    plVar10 = *(long **)(param_1 + 0x100);
    *(undefined8 **)(param_1 + 0x100) = puVar8;
    *puVar8 = plVar15;
    puVar8[1] = plVar10;
    *plVar10 = (long)puVar8;
    *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 1;
    lVar9 = 0;
    plVar15 = (long *)(param_1 + 0x108);
    while( true ) {
      lVar13 = *plVar15;
      if (lVar13 == 0) break;
      lVar9 = puVar8[0xd];
      if (lVar9 == *(long *)(lVar13 + 0x48)) {
        iVar7 = FUN_ffffff8008639578(puVar8 + 0xd,lVar13 + 0x48,0);
      }
      else {
        iVar7 = (uint)*(ushort *)(*(long *)(lVar13 + 0x48) + 4) - (uint)*(ushort *)(lVar9 + 4);
      }
      if (iVar7 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008639c5c);
        (*pcVar5)();
      }
      lVar9 = lVar13;
      if (iVar7 < 0) {
        plVar15 = (long *)(*plVar15 + 0x10);
      }
      else {
        plVar15 = (long *)(*plVar15 + 8);
      }
    }
    puVar8[4] = lVar9;
    puVar8[5] = 0;
    puVar8[6] = 0;
    *plVar15 = (long)(puVar8 + 4);
    FUN_ffffff8008277498(puVar8 + 4,(long *)(param_1 + 0x108));
    goto LAB_ffffff80086399b0;
  }
  if (*(long *)(param_2 + 0x88) == 0) {
    if (*(long *)(param_2 + 0x80) != 0) {
      if ((puVar8[0x12] != 0) && (puVar8 + 2 != (undefined8 *)puVar8[2])) {
        FUN_ffffff800808c418(*(long *)(param_2 + 0x80) + 8);
        goto LAB_ffffff8008639c84;
      }
      lVar9 = puVar8[0x10];
      puVar8[0x10] = *(undefined8 *)(param_2 + 0x80);
      if (lVar9 == puVar8[0xf]) {
        puVar8[0xf] = *(undefined8 *)(param_2 + 0x80);
      }
      lVar13 = puVar8[2];
      while (puVar4 = (undefined8 *)(lVar13 + -0x10), puVar8 != puVar4) {
        if (lVar9 != puVar4[0x10]) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008639c1c);
          (*pcVar5)();
        }
        puVar4[0x10] = *(undefined8 *)(param_2 + 0x80);
        lVar13 = puVar4[2];
      }
      goto joined_r0xffffff8008639c60;
    }
  }
  else {
    lVar9 = puVar8[0x11];
    puVar8[0x11] = *(undefined8 *)(param_2 + 0x88);
    puVar8[0xf] = *(undefined8 *)(param_2 + 0x88);
joined_r0xffffff8008639c60:
    if (lVar9 != 0) {
      FUN_ffffff800808c418(lVar9 + 8,8);
    }
  }
  *(undefined2 *)((long)puVar8 + 0x9c) = *(undefined2 *)(param_2 + 0x9c);
  if (param_3 != '\0') {
    *(undefined4 *)(puVar8 + 0x13) = *(undefined4 *)(param_2 + 0x98);
  }
  *(undefined2 *)((long)puVar8 + 0x9e) = *(undefined2 *)(param_2 + 0x9e);
  puVar8[8] = *(undefined8 *)(param_2 + 0x40);
  puVar8[7] = *(undefined8 *)(param_2 + 0x38);
  puVar8[0xb] = *(undefined8 *)(param_2 + 0x58);
  *(undefined4 *)(puVar8 + 0xc) = *(undefined4 *)(param_2 + 0x60);
  *(undefined2 *)((long)puVar8 + 100) = *(undefined2 *)(param_2 + 100);
LAB_ffffff80086399b0:
  *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
  lVar9 = puVar8[0x12];
  puVar8[9] = puVar8[9] + 1;
  if (lVar9 != 0) {
    *(long *)(lVar9 + -0x20) = *(long *)(lVar9 + -0x20) + 1;
  }
  FUN_ffffff80086842b0(lVar1);
  return puVar8;
}

