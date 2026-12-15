// 功能：功能未能确认；检查 uVar12 与掩码 8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008589d90
// address: 0xffffff8008589d90
// body: available
// range: 0xffffff8008589d90-0xffffff8008589e63 inclusive
// range: 0xffffff8008589e68-0xffffff800858a0db inclusive
// range: 0xffffff800858a0e0-0xffffff800858a17b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008589d90(long *param_1,long param_2,long *param_3,byte *param_4,undefined8 param_5)

{
  long *plVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  undefined1 uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong *puVar10;
  int iVar11;
  uint uVar12;
  ulong uVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  
  FUN_ffffff8008014090();
  uVar12 = *(uint *)(param_4 + 4);
  uVar16 = *(ulong *)(*(long *)(param_2 + 0x18) + 0x30);
  uVar5 = FUN_ffffff800850e8e8(*param_3,0xc);
  uVar9 = param_3[10];
  uVar3 = uVar12 | 0x1000;
  if ((uVar12 & 8) == 0) {
    uVar3 = uVar12;
  }
  uVar15 = uVar9 & 0xffffffff;
  uVar13 = param_3[0xb] & 0xffffffff;
  uVar12 = (uint)uVar9;
  if (param_3[9] == 0) {
    if (((uVar3 >> 10 & 1) != 0) && ((int)uVar12 < 0x20)) {
      do {
        iVar14 = (int)uVar15;
        plVar1 = param_1 + ((long)iVar14 + 8) * 2;
        FUN_ffffff8008683ea0(plVar1);
        if ((plVar1[1] != 0) && (lVar7 = plVar1[1] + -0x68, lVar7 != 0)) {
          iVar11 = 0;
          do {
            if (uVar16 == *(ulong *)(lVar7 + 0x30)) {
              if ((int)uVar13 <= iVar11) {
                if ((((*param_4 != 0) && (*(ushort *)(lVar7 + 0x10) != (ushort)*param_4)) ||
                    (*(short *)(lVar7 + 0x2b8) != *(short *)(param_4 + 8) &&
                     *(short *)(param_4 + 8) != 0)) ||
                   (((*(short *)(param_4 + 10) != 0 || (0 < param_3[0xc])) ||
                    ((iVar6 = FUN_ffffff80085888a0(param_5,lVar7), iVar6 == 0 ||
                     (iVar6 = FUN_ffffff80085895c8
                                        (lVar7,lVar7,param_2,param_4,
                                         *(undefined8 *)
                                          (*(long *)(*(long *)(*(long *)(*(long *)(*param_3 + 0x40)
                                                                        + 0x228) + 0x18) + 0x98) +
                                          0x58),*(undefined4 *)(*param_3 + 0x34),
                                         *(undefined4 *)(param_3[1] + 8),2,param_3[1],uVar5),
                     -1 < iVar6)))))) {
                  iVar11 = iVar11 + 1;
                  param_3[0xc] = 0;
                  param_3[0xd] = 0;
                  goto LAB_ffffff8008589e68;
                }
                lVar7 = (long)iVar14;
                FUN_ffffff80086842b0(plVar1);
                goto LAB_ffffff8008589fac;
              }
              lVar7 = *(long *)(lVar7 + 0x68);
              iVar11 = iVar11 + 1;
            }
            else {
LAB_ffffff8008589e68:
              lVar7 = *(long *)(lVar7 + 0x68);
            }
          } while ((lVar7 != 0) && (lVar7 = lVar7 + -0x68, lVar7 != 0));
        }
        uVar15 = (ulong)(iVar14 + 1U);
        uVar13 = 0;
        FUN_ffffff80086842b0(plVar1);
        param_3[0xc] = 0;
        param_3[0xd] = 0;
      } while (iVar14 + 1U != 0x20);
    }
    param_3[9] = 1;
    if ((uVar3 & 0xfffffbff) == 0) {
      return;
    }
    uVar9 = 0;
    uVar15 = 0;
    uVar13 = 0;
  }
  else {
    if ((uVar3 & 0xfffffbff) == 0) {
      return;
    }
    if (*(uint *)(param_1 + 2) < uVar12) {
      iVar11 = (int)param_3[0xb];
      lVar7 = (long)(int)uVar12;
      goto LAB_ffffff8008589fac;
    }
  }
  uVar17 = uVar15;
  do {
    while( true ) {
      lVar8 = *param_1;
      iVar14 = (int)uVar17;
      lVar7 = (long)iVar14;
      if ((*(ulong *)(lVar8 + lVar7 * 8) & 1) != 0) break;
      uVar12 = (uint)uVar13;
      if ((int)uVar15 < iVar14) {
        uVar12 = 0;
      }
      uVar13 = (ulong)uVar12;
      iVar11 = 0;
      lVar2 = param_1[1] + (ulong)((uint)uVar9 & *(uint *)((long)param_1 + 0x14)) * 4;
      FUN_ffffff8008683ea0(lVar2);
      for (puVar10 = *(ulong **)(lVar8 + lVar7 * 8); ((ulong)puVar10 & 1) == 0;
          puVar10 = (ulong *)*puVar10) {
        while (uVar16 != puVar10[-7]) {
          puVar10 = (ulong *)*puVar10;
          if (((ulong)puVar10 & 1) != 0) goto LAB_ffffff8008589f8c;
        }
        if ((int)uVar12 <= iVar11) {
          if (*(char *)((long)puVar10 - 0x56) == '\x06') {
            bVar4 = *(byte *)((long)puVar10 + 0x24);
          }
          else {
            bVar4 = *(byte *)((long)puVar10 - 0x56);
          }
          if ((((1 << (ulong)(bVar4 & 0x1f) & uVar3) != 0) &&
              ((((*param_4 == 0 || ((ushort)puVar10[-0xb] == (ushort)*param_4)) &&
                ((ushort)(*(ushort *)((long)puVar10 - 0x5a) >> 8 |
                         *(ushort *)((long)puVar10 - 0x5a) << 8) == *(ushort *)(param_4 + 8) ||
                 *(ushort *)(param_4 + 8) == 0)) &&
               ((*(short *)((long)puVar10 - 0x5c) == *(short *)(param_4 + 10) ||
                 *(short *)(param_4 + 10) == 0 &&
                (iVar6 = FUN_ffffff80085888a0(param_5,puVar10 + -0xd), iVar6 != 0)))))) &&
             (iVar6 = FUN_ffffff8008589998
                                (puVar10 + -0xd,param_2,param_4,
                                 *(undefined8 *)
                                  (*(long *)(*(long *)(*(long *)(*(long *)(*param_3 + 0x40) + 0x228)
                                                      + 0x18) + 0x98) + 0x58),
                                 *(undefined4 *)(*param_3 + 0x34),*(undefined4 *)(param_3[1] + 8),2,
                                 param_3[1],uVar5), iVar6 < 0)) {
            FUN_ffffff80086842b0(lVar2);
            goto LAB_ffffff8008589fac;
          }
        }
        iVar11 = iVar11 + 1;
      }
LAB_ffffff8008589f8c:
      uVar9 = (ulong)(iVar14 + 1U);
      FUN_ffffff80086842b0(lVar2);
      uVar17 = uVar9;
      if (*(uint *)(param_1 + 2) < iVar14 + 1U) goto LAB_ffffff8008589fa8;
    }
    uVar9 = (ulong)(iVar14 + 1U);
    iVar11 = 0;
    uVar17 = uVar9;
  } while (iVar14 + 1U <= *(uint *)(param_1 + 2));
LAB_ffffff8008589fa8:
  lVar7 = (long)(iVar14 + 1);
LAB_ffffff8008589fac:
  param_3[10] = lVar7;
  param_3[0xb] = (long)iVar11;
  return;
}

