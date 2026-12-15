// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80081e41c8
// address: 0xffffff80081e41c8
// body: available
// range: 0xffffff80081e41c8-0xffffff80081e42fb inclusive
// range: 0xffffff80081e4300-0xffffff80081e46c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80081e41c8(long param_1,undefined8 param_2,int param_3)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  long *plVar5;
  uint *puVar6;
  long lVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 uVar11;
  
  FUN_ffffff8008014090();
  plVar5 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xc0);
  *(long **)(param_1 + 0x458) = plVar5;
  if (plVar5 == (long *)0x0) {
    FUN_ffffff80080fcfec(&DAT_ffffff800879c038);
    return 0xfffffff4;
  }
  iVar3 = FUN_ffffff800819c958(param_1,0x400);
  uVar10 = ((long)iVar3 & 0xaaaaaaaaaaaaaaaaU) >> 1 | ((long)iVar3 & 0x5555555555555555U) << 1;
  uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
  uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
  uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
  *(int *)(plVar5 + 1) = iVar3;
  *(int *)((long)plVar5 + 0xc) = (int)LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20);
  FUN_ffffff8008071340(plVar5 + 9,s__msblk_>meta_index_mutex_ffffff800879c080,0xffffff8008abc450);
  plVar5[0x15] = 0x60;
  puVar6 = (uint *)FUN_ffffff80081e1e58(param_1,0,0x60);
  if ((uint *)0xfffffffffffff000 < puVar6) {
    uVar10 = (ulong)puVar6 & 0xffffffff;
    puVar6 = (uint *)0x0;
    FUN_ffffff80080fcfec(&DAT_ffffff800879c0a0);
    goto LAB_ffffff80081e4290;
  }
  uVar1 = *puVar6;
  *(ulong *)(param_1 + 0x60) = (ulong)uVar1;
  if ((ulong)uVar1 != 0x73717368) {
    uVar10 = 0xffffffea;
    if (param_3 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff800879c0e8,*(undefined8 *)(param_1 + 200));
    }
    goto LAB_ffffff80081e4290;
  }
  if ((short)puVar6[7] < 4) {
    FUN_ffffff80080fcfec(&DAT_ffffff800879c130);
LAB_ffffff80081e450c:
    *plVar5 = 0;
  }
  else {
    if (4 < (short)puVar6[7] || 0 < *(short *)((long)puVar6 + 0x1e)) {
      FUN_ffffff80080fcfec(&DAT_ffffff800879c198);
      FUN_ffffff80080fcfec(&DAT_ffffff800879c1f8);
      goto LAB_ffffff80081e450c;
    }
    lVar7 = FUN_ffffff80081e4948((long)(short)puVar6[5]);
    if (*(int *)(lVar7 + 0x30) == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff800879c230,*(undefined8 *)(lVar7 + 0x28));
      goto LAB_ffffff80081e450c;
    }
    *plVar5 = lVar7;
    if (lVar7 != 0) {
      lVar7 = *(long *)(puVar6 + 10);
      plVar5[0x15] = lVar7;
      if ((-1 < lVar7) && (lVar7 <= *(long *)(*(long *)(*(long *)(param_1 + 200) + 8) + 0x48))) {
        uVar1 = puVar6[3];
        *(uint *)(plVar5 + 0x14) = uVar1;
        if (uVar1 < 0x100001) {
          if (uVar1 < 0x1000) {
            uVar10 = 0xffffffea;
            FUN_ffffff80080fcfec(&DAT_ffffff800879c288);
            goto LAB_ffffff80081e4290;
          }
          uVar2 = *(ushort *)((long)puVar6 + 0x16);
          *(ushort *)((long)plVar5 + 0xa4) = uVar2;
          if (uVar2 < 0x15) {
            uVar10 = 0xffffffea;
            if ((uVar1 != 1 << (ulong)(uVar2 & 0x1f)) ||
               (uVar11 = *(undefined8 *)(puVar6 + 8), 0x2000 < ((uint)uVar11 & 0xffff)))
            goto LAB_ffffff80081e4290;
            uVar10 = *(ulong *)(param_1 + 0x50);
            plVar5[0x11] = *(long *)(puVar6 + 0x10);
            plVar5[0x12] = *(long *)(puVar6 + 0x12);
            *(uint *)(plVar5 + 0x16) = puVar6[1];
            *(uint *)((long)plVar5 + 0xb4) = puVar6[4];
            uVar1 = puVar6[6];
            *(undefined ***)(param_1 + 0x30) = &PTR_LAB_ffffff80086b4200;
            *(undefined8 *)(param_1 + 0x20) = 0x7fffffffffffffff;
            *(ulong *)(param_1 + 0x50) = uVar10 | 1;
            lVar7 = FUN_ffffff80081e1a18(s_metadata_ffffff800879c2f0,8,0x2000);
            plVar5[2] = lVar7;
            if (lVar7 != 0) {
              uVar4 = FUN_ffffff80081e5760();
              lVar7 = FUN_ffffff80081e1a18(&DAT_ffffff800879c300,uVar4,(int)plVar5[0x14]);
              plVar5[4] = lVar7;
              if (lVar7 == 0) {
                uVar10 = 0xfffffff4;
                FUN_ffffff80080fcfec(&DAT_ffffff800879c308);
                goto LAB_ffffff80081e4290;
              }
              uVar10 = FUN_ffffff80081e49b8(param_1,(short)uVar1);
              plVar5[0xf] = uVar10;
              if (0xfffffffffffff000 < uVar10) {
                uVar10 = uVar10 & 0xffffffff;
                plVar5[0xf] = 0;
                goto LAB_ffffff80081e4290;
              }
              *(undefined8 *)(param_1 + 0xa0) = 0;
              lVar7 = *(long *)(puVar6 + 0xe);
              if (lVar7 == -1) {
                lVar7 = plVar5[0x15];
              }
              else {
                FUN_ffffff80080fcfec(&DAT_ffffff800879c348);
                plVar5[0x13] = lVar7;
                plVar5[8] = -0x20c;
                FUN_ffffff80080fcfec(&DAT_ffffff800879c398);
                uVar10 = plVar5[8];
                plVar5[8] = 0;
                if ((int)uVar10 != -0x20c) goto LAB_ffffff80081e4290;
                lVar7 = plVar5[0x13];
              }
              puVar8 = (ulong *)FUN_ffffff80081e3398
                                          (param_1,*(undefined8 *)(puVar6 + 0xc),lVar7,
                                           *(undefined2 *)((long)puVar6 + 0x1a));
              plVar5[6] = (long)puVar8;
              if ((ulong *)0xfffffffffffff000 < puVar8) {
                FUN_ffffff80080fcfec(&DAT_ffffff800879c3e0);
                uVar10 = (ulong)*(uint *)(plVar5 + 6);
                plVar5[6] = 0;
                goto LAB_ffffff80081e4290;
              }
              uVar10 = *puVar8;
              if (*(long *)(puVar6 + 0x16) != -1) {
                puVar8 = (ulong *)FUN_ffffff80081e2478
                                            (param_1,*(long *)(puVar6 + 0x16),uVar10,
                                             (int)plVar5[0x16]);
                plVar5[0x10] = (long)puVar8;
                if ((ulong *)0xfffffffffffff000 < puVar8) {
                  FUN_ffffff80080fcfec(&DAT_ffffff800879c420);
                  uVar10 = (ulong)*(uint *)(plVar5 + 0x10);
                  plVar5[0x10] = 0;
                  goto LAB_ffffff80081e4290;
                }
                uVar10 = *puVar8;
                *(undefined **)(param_1 + 0x48) = &DAT_ffffff80086b3e78;
              }
              iVar3 = *(int *)((long)plVar5 + 0xb4);
              if (iVar3 != 0) {
                lVar7 = FUN_ffffff80081e1a18(s_fragment_ffffff800879c460,3,(int)plVar5[0x14]);
                plVar5[3] = lVar7;
                if (lVar7 == 0) goto LAB_ffffff80081e4558;
                puVar8 = (ulong *)FUN_ffffff80081e3280
                                            (param_1,*(undefined8 *)(puVar6 + 0x14),uVar10,iVar3);
                plVar5[7] = (long)puVar8;
                if ((ulong *)0xfffffffffffff000 < puVar8) {
                  FUN_ffffff80080fcfec(&DAT_ffffff800879c470);
                  uVar10 = (ulong)*(uint *)(plVar5 + 7);
                  plVar5[7] = 0;
                  goto LAB_ffffff80081e4290;
                }
                uVar10 = *puVar8;
              }
              if (uVar10 < (ulong)plVar5[0x12]) goto LAB_ffffff80081e4510;
              uVar10 = 0xffffffea;
              if ((ulong)plVar5[0x12] <= (ulong)plVar5[0x11]) goto LAB_ffffff80081e4290;
              lVar7 = FUN_ffffff800817aef0(param_1);
              if (lVar7 != 0) {
                uVar9 = FUN_ffffff80081e3430(lVar7,uVar11);
                uVar10 = uVar9 & 0xffffffff;
                if ((int)uVar9 == 0) {
                  FUN_ffffff8008177ed0(lVar7,*(undefined8 *)(lVar7 + 0x38));
                  lVar7 = FUN_ffffff8008176ab0(lVar7);
                  *(long *)(param_1 + 0x68) = lVar7;
                  if (lVar7 != 0) {
                    FUN_ffffff8008151e68(puVar6);
                    return 0;
                  }
                  uVar10 = 0xfffffff4;
                  FUN_ffffff80080fcfec(&DAT_ffffff800879c4b8);
                }
                else {
                  FUN_ffffff800817bb88(lVar7);
                  FUN_ffffff8008179be0(lVar7);
                }
                goto LAB_ffffff80081e4290;
              }
            }
LAB_ffffff80081e4558:
            uVar10 = 0xfffffff4;
            goto LAB_ffffff80081e4290;
          }
        }
      }
    }
  }
LAB_ffffff80081e4510:
  uVar10 = 0xffffffea;
LAB_ffffff80081e4290:
  FUN_ffffff80081e1980(plVar5[2]);
  FUN_ffffff80081e1980(plVar5[3]);
  FUN_ffffff80081e1980(plVar5[4]);
  FUN_ffffff80081e58c8(plVar5);
  FUN_ffffff8008151e68(plVar5[0x10]);
  FUN_ffffff8008151e68(plVar5[7]);
  FUN_ffffff8008151e68(plVar5[6]);
  FUN_ffffff8008151e68(plVar5[8]);
  FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0x458));
  *(undefined8 *)(param_1 + 0x458) = 0;
  FUN_ffffff8008151e68(puVar6);
  return uVar10 & 0xffffffff;
}

