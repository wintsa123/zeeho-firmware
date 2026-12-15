// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0x4f 处的操作。
// rea decompile_all
// name: FUN_ffffff800812afa0
// address: 0xffffff800812afa0
// body: available
// range: 0xffffff800812afa0-0xffffff800812b22b inclusive
// range: 0xffffff800812b230-0xffffff800812b283 inclusive
// range: 0xffffff800812b288-0xffffff800812b2c3 inclusive
// range: 0xffffff800812b2c8-0xffffff800812b30b inclusive
// range: 0xffffff800812b310-0xffffff800812b343 inclusive
// range: 0xffffff800812b348-0xffffff800812b42b inclusive
// range: 0xffffff800812b5a0-0xffffff800812b62b inclusive
// range: 0xffffff800812b630-0xffffff800812b6cf inclusive
// range: 0xffffff800812b818-0xffffff800812b83b inclusive
// range: 0xffffff800812b840-0xffffff800812b8a3 inclusive
// range: 0xffffff800812b8a8-0xffffff800812b8d3 inclusive
// range: 0xffffff800812b8d8-0xffffff800812b8fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_ffffff800812afa0(long param_1,long param_2)

{
  uint uVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  uint local_14;
  undefined1 uStack_1;
  
  FUN_ffffff8008014090();
  uVar11 = *(ulong *)(param_1 + 0x48);
  lVar12 = *(long *)(param_1 + 0x58);
  if (DAT_ffffff80089be80c == 0) {
    uVar6 = *(uint *)(param_2 + 0x54) >> 3 & 3;
  }
  else {
    uVar6 = 0;
  }
  iVar8 = *(int *)(param_2 + 0x48);
  iVar7 = FUN_ffffff800812ae38
                    (param_1,*(undefined4 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x58),
                     *(undefined4 *)(param_2 + 0x5c));
  if (iVar7 == 8 || iVar7 == 1) {
    return iVar7;
  }
  if (((*(int *)(param_2 + 0x50) < *(int *)(param_1 + 0x5a8)) || (*(int *)(param_1 + 0x5a4) != 6))
     || (*(uint *)(param_1 + 0x5a0) >> 6 == 0)) {
    cVar5 = *(char *)(param_2 + 0x4f);
  }
  else {
    FUN_ffffff8008129310(param_1);
    cVar5 = *(char *)(param_2 + 0x4f);
  }
  if (cVar5 == '\0') {
    local_14 = (uint)(iVar8 != 0);
    uVar15 = uVar11 + lVar12;
    uVar14 = *(ulong *)(param_1 + ((long)(int)local_14 + 0xb0) * 8 + 0x10);
    *(ulong *)(param_2 + 0x38) = uVar14;
    uVar10 = *(ulong *)(param_1 + 0x588);
    if (uVar10 < uVar15 && uVar11 <= uVar10) {
      *(ulong *)(param_2 + 0x30) = uVar10;
    }
    else {
      uVar10 = uVar15 - 1 & 0xfffffffffffffc00;
      *(ulong *)(param_2 + 0x30) = uVar10;
      *(ulong *)(param_1 + 0x588) = uVar10;
      uVar14 = *(ulong *)(param_2 + 0x38);
    }
    if (uVar14 < uVar11 || uVar15 <= uVar14) {
      *(ulong *)(param_2 + 0x38) = uVar11;
      *(ulong *)(param_1 + 0x590) = uVar11;
      *(undefined8 *)(param_1 + 0x598) = *(undefined8 *)(param_2 + 0x38);
      uVar14 = *(ulong *)(param_2 + 0x38);
    }
    if (uVar11 == uVar14) {
      *(undefined1 *)(param_2 + 0x4f) = 1;
    }
  }
  else {
    *(ulong *)(param_2 + 0x30) = (uVar11 + lVar12) - 1 & 0xfffffffffffffc00;
    *(ulong *)(param_2 + 0x38) = uVar11;
  }
  *(undefined8 *)(param_2 + 0x40) = 0;
  FUN_ffffff8008154c30();
LAB_ffffff800812b064:
  do {
    if ((*(char *)(param_2 + 0x68) == '\0') &&
       ((puVar2 = (ulong *)sp_el0, (*puVar2 & 1) == 0 || (((uint)puVar2[0xc9] >> 8 & 1) == 0)))) {
      if (*(ulong *)(param_2 + 0x38) >> 10 < *(ulong *)(param_2 + 0x30) >> 10) {
        if (*(int *)(param_2 + 0x50) == -1) {
          iVar8 = 4;
          iVar7 = 4;
        }
        else {
          cVar5 = FUN_ffffff8008108b20
                            (param_1,*(int *)(param_2 + 0x50),
                             *(undefined8 *)(param_1 + ((ulong)*(uint *)(param_2 + 0x58) & 3) * 8),
                             *(undefined4 *)(param_2 + 0x5c));
          if (cVar5 == '\0') {
            iVar8 = 4;
            iVar7 = 4;
          }
          else {
            uVar13 = *(uint *)(param_2 + 0x50);
            if (uVar13 < 0xb) {
              lVar9 = (ulong)uVar13 * 0x68;
              lVar12 = (ulong)uVar6 * 0x10 + lVar9 + 0x80;
              if (param_1 + lVar12 == *(long *)(param_1 + lVar12)) {
                do {
                  lVar12 = param_1 + lVar9 + 0x80;
                  uVar1 = uVar13 + 1;
                  if ((uVar6 == 1) &&
                     (param_1 + (ulong)uVar13 * 0x68 + 0xc0 != *(long *)(lVar12 + 0x40))) break;
                  iVar8 = FUN_ffffff8008106d20(lVar12,uVar13,uVar6,1,&uStack_1);
                  if (iVar8 != -1) break;
                  lVar9 = (ulong)uVar1 * 0x68;
                  lVar12 = (ulong)uVar6 * 0x10 + lVar9 + 0x80;
                  if (uVar1 == 0xb) {
                    iVar8 = 3;
                    iVar7 = 3;
                    goto code_r0xffffff800812b0d0;
                  }
                  uVar13 = uVar1;
                } while (param_1 + lVar12 == *(long *)(param_1 + lVar12));
              }
              iVar8 = 8;
              iVar7 = 8;
            }
            else {
              iVar8 = 3;
              iVar7 = 3;
            }
          }
        }
      }
      else {
        lVar12 = *(long *)(param_1 + 0x48);
        *(long *)(param_1 + 0x590) = lVar12;
        *(long *)(param_1 + 0x598) = lVar12;
        *(ulong *)(param_1 + 0x588) = (lVar12 + *(long *)(param_1 + 0x58)) - 1U & 0xfffffffffffffc00
        ;
        if (*(char *)(param_2 + 0x4e) != '\0') {
          *(undefined1 *)(param_1 + 0x5ac) = 1;
        }
        if (*(char *)(param_2 + 0x4f) == '\0') {
          iVar8 = 6;
          iVar7 = 6;
        }
        else {
          iVar8 = 5;
          iVar7 = 5;
        }
      }
    }
    else {
      iVar8 = 7;
      iVar7 = 7;
    }
code_r0xffffff800812b0d0:
    if ((iVar7 != 3) && (iVar8 != 4)) goto LAB_ffffff800812b1dc;
    iVar8 = *(int *)(param_2 + 0x48);
    uVar10 = *(ulong *)(param_2 + 0x38);
    bVar4 = DAT_ffffff80089be8e8 != 0;
    uVar15 = uVar10 + 0x400 & 0xfffffffffffffc00;
    uVar11 = uVar10 & 0xfffffffffffffc00;
    if ((uVar10 & 0xfffffffffffffc00) < *(ulong *)(param_1 + 0x48)) {
      uVar11 = *(ulong *)(param_1 + 0x48);
    }
    if (uVar15 <= *(ulong *)(param_2 + 0x30)) {
      puVar3 = (undefined8 *)sp_el0;
      while( true ) {
        if ((((uVar10 & 0x7fff) == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) &&
           (*(int *)(param_2 + 0x48) == 0)) {
          *(undefined1 *)(param_2 + 0x68) = 1;
          goto LAB_ffffff800812b36c;
        }
        if (*(char *)(param_1 + 0x5ad) == '\0') {
          lVar12 = FUN_ffffff80081069b0(uVar11,uVar15,param_1);
        }
        else {
          lVar12 = (uVar11 - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40 + -0x4100000000;
        }
        if (((lVar12 != 0) &&
            ((*(char *)(param_2 + 0x4c) != '\0' ||
             (lVar9 = FUN_ffffff8008106098
                                (lVar12,lVar12 + (DAT_ffffff80087f04b0 >> 0xc) * 0x40 + 0x4100000000
                                        >> 6,3,1), lVar9 == 0)))) &&
           ((*(int *)(param_2 + 0x48) != 0 ||
            (iVar7 = FUN_ffffff8008106098
                               (lVar12,lVar12 + (DAT_ffffff80087f04b0 >> 0xc) * 0x40 + 0x4100000000
                                       >> 6,2,7), iVar7 == 1 || iVar7 == 4)))) break;
        uVar10 = uVar15;
        if (*(ulong *)(param_2 + 0x30) < uVar15 + 0x400) goto LAB_ffffff800812b36c;
        uVar11 = uVar15;
        uVar15 = uVar15 + 0x400;
      }
      uVar10 = FUN_ffffff8008129c40
                         (param_2,uVar10,uVar15,(uint)(iVar8 != 2) << 2 | (uint)bVar4 << 3);
      if ((uVar10 == 0) || (*(char *)(param_2 + 0x68) != '\0')) {
        iVar7 = 7;
        FUN_ffffff8008154e58(param_2 + 0x10);
        *(undefined8 *)(param_2 + 0x28) = 0;
        goto LAB_ffffff800812b1dc;
      }
    }
LAB_ffffff800812b36c:
    *(ulong *)(param_2 + 0x38) = uVar10;
    if (*(long *)(param_2 + 0x28) != 0) {
      iVar8 = FUN_ffffff8008155650
                        (param_2 + 0x10,FUN_ffffff800812a520,FUN_ffffff8008127fd8,param_2,
                         *(undefined4 *)(param_2 + 0x48),0);
      *(undefined8 *)(param_2 + 0x28) = 0;
      if (iVar8 != 0) {
        FUN_ffffff8008154e58(param_2 + 0x10);
        if ((iVar8 == -0xc) && (*(ulong *)(param_2 + 0x38) >> 10 < *(ulong *)(param_2 + 0x30) >> 10)
           ) {
          iVar7 = 7;
LAB_ffffff800812b1dc:
          if (*(long *)(param_2 + 0x20) != 0) {
            uVar11 = FUN_ffffff8008129628(param_2);
            *(undefined8 *)(param_2 + 0x20) = 0;
            if (*(ulong *)(param_1 + 0x588) < (uVar11 & 0xfffffffffffffc00)) {
              *(ulong *)(param_1 + 0x588) = uVar11 & 0xfffffffffffffc00;
            }
          }
          return iVar7;
        }
        if ((*(char *)(param_2 + 0x4e) != '\0') && (*(int *)(param_2 + 0x48) == 0)) {
          lVar12 = 1L << ((ulong)*(uint *)(param_2 + 0x50) & 0x3f);
          *(long *)(param_2 + 0x38) = *(long *)(param_2 + 0x38) + -1 + lVar12 & -lVar12;
          *(undefined8 *)(param_2 + 0x40) = 0;
          goto LAB_ffffff800812b064;
        }
      }
    }
    if ((0 < (int)*(uint *)(param_2 + 0x50)) &&
       ((*(ulong *)(param_2 + 0x40) != 0 &&
        (*(ulong *)(param_2 + 0x40) <
         (-1L << ((ulong)*(uint *)(param_2 + 0x50) & 0x3f) & *(ulong *)(param_2 + 0x38)))))) {
      puVar3 = (undefined8 *)sp_el0;
      *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + 1;
      lVar12 = tpidr_el1;
      FUN_ffffff8008110fe8(*(undefined4 *)(&DAT_ffffff8008978018 + lVar12));
      FUN_ffffff8008106698(param_1);
      iVar8 = *(int *)(puVar3 + 2);
      *(int *)(puVar3 + 2) = iVar8 + -1;
      if ((iVar8 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      *(undefined8 *)(param_2 + 0x40) = 0;
    }
  } while( true );
}

