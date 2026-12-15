// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008538970
// address: 0xffffff8008538970
// body: available
// range: 0xffffff8008538970-0xffffff8008538afb inclusive
// range: 0xffffff8008538b00-0xffffff8008538caf inclusive
// range: 0xffffff8008538cb4-0xffffff8008538e5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008538970(long param_1,ushort param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  long *plVar12;
  long *plVar13;
  uint uVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  undefined8 uVar18;
  long lVar19;
  ulong uVar20;
  uint local_10;
  ulong local_8;
  
  local_8 = (ulong)param_2;
  bVar5 = false;
  FUN_ffffff8008014090();
  if ((*(byte *)(param_1 + 0x13) & 0xf) != 0) {
    bVar5 = *(char *)(param_1 + 0x12) != '\n';
  }
  lVar2 = *(long *)(param_1 + 0x30);
  lVar15 = *(long *)(*(long *)(param_1 + 0x28) + 0x130);
  iVar7 = FUN_ffffff80084c3bd0(param_1);
  if (param_2 == 0) {
    iVar17 = 5;
    goto LAB_ffffff8008538b40;
  }
  iVar16 = -1;
  iVar17 = 5;
LAB_ffffff80085389e0:
  lVar19 = *(long *)(lVar15 + 0x18) +
           (ulong)(*(int *)(lVar2 + 0xc) + ((uint)local_8 & 0xffff) & *(int *)(lVar15 + 0x20) - 1U)
           * 0x10;
  FUN_ffffff8008683ea0(lVar19);
  for (plVar13 = *(long **)(lVar19 + 8);
      (uVar20 = local_8, plVar13 != (long *)0x0 && (plVar12 = plVar13 + -3, plVar12 != (long *)0x0))
      ; plVar13 = (long *)*plVar13) {
    if ((lVar2 == *plVar12) && ((uint)local_8 == (uint)*(ushort *)(plVar13 + -2)))
    goto LAB_ffffff8008538a48;
  }
LAB_ffffff8008538a2c:
  plVar12 = (long *)FUN_ffffff8008537328(*(undefined8 *)(lVar15 + 0x28),lVar2,lVar19,uVar20);
  if (plVar12 == (long *)0x0) {
LAB_ffffff8008538b10:
    uVar18 = 1;
  }
  else {
LAB_ffffff8008538a48:
    if (plVar12[5] != 0) {
      if (((*(byte *)(param_1 + 0x13) & 0xf) == 2) ||
         ((((bool)('\0' < *(char *)((long)plVar12 + 10) & bVar5) ||
           (((('\0' < *(char *)((long)plVar12 + 0xb) && (*(long *)(param_1 + 0x290) == 0)) &&
             ((*(byte *)(param_1 + 0x13) >> 4 & 1) != 0)) &&
            (iVar7 == *(int *)((long)plVar12 + 0xc))))) && (iVar16 == -1))))
      goto LAB_ffffff8008538c98;
      iVar8 = (**(code **)(*(long *)(param_1 + 0x428) + 0x60))(param_1,plVar12,1);
      if (iVar8 == 0) {
        if (!bVar5) {
          *(undefined1 *)((long)plVar12 + 10) = 0;
        }
        if (((*(byte *)(param_1 + 0x13) >> 4 & 1) == 0) || (*(int *)((long)plVar12 + 0xc) != iVar7))
        goto LAB_ffffff8008538dec;
        goto LAB_ffffff8008538c98;
      }
      if (!bVar5) {
        if ((*(char *)((long)plVar12 + 0xb) < '\x01') || ((*(byte *)(param_1 + 0x13) >> 4 & 1) == 0)
           ) goto LAB_ffffff8008538b10;
        uVar18 = 1;
        if ((*(long *)(param_1 + 0x290) != 0) || (iVar7 != *(int *)((long)plVar12 + 0xc)))
        goto LAB_ffffff8008538b14;
      }
      if (iVar16 != -1) {
        iVar17 = iVar17 + -1;
        uVar18 = 1;
        if (-1 < iVar17) {
          FUN_ffffff80086842b0(lVar19);
LAB_ffffff8008538b40:
          cVar6 = (*(byte *)(param_1 + 0x13) & 0xf) == 1;
          do {
            do {
              while ((*(uint *)(lVar2 + 0x5c0) & 1) != 0) {
                Yield();
              }
              DataMemoryBarrier(2,1);
              uVar3 = *(uint *)(lVar2 + 0x5c8);
              local_8 = (ulong)uVar3;
              DataMemoryBarrier(2,1);
            } while (*(uint *)(lVar2 + 0x5c0) != *(uint *)(lVar2 + 0x5c0));
            uVar14 = *(int *)(lVar2 + 0x5cc) + 1;
            uVar9 = uVar14 - uVar3;
            if ((int)uVar9 < 4) {
              cVar6 = '\0';
            }
            else if (cVar6 != '\0') {
              uVar9 = ((int)uVar9 >> 2) * 2;
              uVar3 = uVar9 + uVar3;
              if (cVar6 == '\x01') {
                uVar14 = uVar3;
              }
              else {
                uVar9 = uVar14 - uVar3;
                local_8 = (ulong)uVar3;
                cVar6 = '\x02';
              }
            }
            uVar3 = uVar9 & 0xfffffffe;
            if (uVar9 < 2) {
              uVar3 = uVar9;
            }
            iVar8 = (uint)local_8;
            uVar10 = FUN_ffffff800827e210();
            uVar9 = 0;
            if (uVar3 != 0) {
              uVar9 = uVar10 / uVar3;
            }
            local_10 = uVar10 - uVar9 * uVar3 | 1;
            do {
              uVar9 = local_10 + iVar8;
              if (uVar3 != 0) {
                uVar10 = 0;
                iVar16 = -1;
                do {
                  uVar1 = uVar9 - uVar3;
                  if ((int)uVar9 < (int)uVar14) {
                    uVar1 = uVar9;
                  }
                  uVar20 = (ulong)uVar1;
                  if (*(long *)(lVar2 + 0x660) == 0) {
LAB_ffffff8008538cd8:
                    lVar19 = *(long *)(lVar15 + 0x18) +
                             (ulong)(*(int *)(lVar2 + 0xc) + (uVar1 & 0xffff) &
                                    *(int *)(lVar15 + 0x20) - 1U) * 0x10;
                    FUN_ffffff8008683ea0(lVar19);
                    plVar13 = *(long **)(lVar19 + 8);
                    while( true ) {
                      if ((plVar13 == (long *)0x0) ||
                         (plVar12 = plVar13 + -3, plVar12 == (long *)0x0))
                      goto LAB_ffffff8008538a2c;
                      if ((lVar2 == *plVar12) && (uVar1 == *(ushort *)(plVar13 + -2))) break;
                      plVar13 = (long *)*plVar13;
                    }
                    if ((('\0' < *(char *)((long)plVar13 + -0xe) & bVar5) != 0) ||
                       (((('\0' < *(char *)((long)plVar13 + -0xd) &&
                          ((*(byte *)(param_1 + 0x13) >> 4 & 1) != 0)) &&
                         (*(long *)(param_1 + 0x290) == 0)) &&
                        (*(int *)((long)plVar13 + -0xc) == iVar7)))) {
                      iVar11 = *(int *)(plVar13 + -1);
                      if (iVar16 == -1 || iVar11 < iVar16) {
                        local_8._0_4_ = uVar1;
                      }
                      local_8 = (ulong)(uint)local_8;
                      if (iVar16 == -1 || iVar11 < iVar16) {
                        iVar16 = iVar11;
                      }
                    }
                    iVar11 = (**(code **)(*(long *)(param_1 + 0x428) + 0x60))(param_1,plVar12,0);
                    if (iVar11 == 0) goto LAB_ffffff8008538a48;
                    FUN_ffffff80086842b0(lVar19);
                  }
                  else {
                    uVar9 = uVar1 + 0x3f;
                    if (-1 < (int)uVar1) {
                      uVar9 = uVar1;
                    }
                    if ((*(ulong *)(*(long *)(lVar2 + 0x660) + (long)((int)uVar9 >> 6) * 8) >>
                         (uVar20 & 0x3f) & 1) == 0) goto LAB_ffffff8008538cd8;
                  }
                  uVar10 = uVar10 + 2;
                  uVar9 = uVar1 + 2;
                } while (uVar10 < uVar3);
                if (iVar16 != -1) goto LAB_ffffff80085389e0;
              }
              local_10 = local_10 - 1;
            } while ((local_10 & 1) == 0);
            if (cVar6 != '\x01') {
              return 1;
            }
            cVar6 = '\x02';
          } while( true );
        }
        goto LAB_ffffff8008538b14;
      }
      goto LAB_ffffff8008538b10;
    }
    *(bool *)((long)plVar12 + 10) = bVar5;
    if ((*(byte *)(param_1 + 0x13) >> 4 & 1) == 0) {
LAB_ffffff8008538dec:
      *(undefined1 *)((long)plVar12 + 0xb) = 0;
    }
    else {
      *(int *)((long)plVar12 + 0xc) = iVar7;
      *(undefined1 *)((long)plVar12 + 0xb) = 1;
    }
LAB_ffffff8008538c98:
    plVar13 = *(long **)(param_1 + 0x3a8);
    if (plVar13 == (long *)0x0) {
      FUN_ffffff8008537550(param_1,plVar12,uVar20);
      plVar13 = *(long **)(param_1 + 0x3a8);
    }
    uVar18 = 0;
    if (plVar12 != plVar13) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008538cb0);
      (*pcVar4)();
    }
  }
LAB_ffffff8008538b14:
  FUN_ffffff80086842b0(lVar19);
  return uVar18;
}

