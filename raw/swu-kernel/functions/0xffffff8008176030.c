// 功能：功能未能确认；可见触发软件断点、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008176030
// address: 0xffffff8008176030
// body: available
// range: 0xffffff8008176030-0xffffff8008176183 inclusive
// range: 0xffffff8008176188-0xffffff800817620b inclusive
// range: 0xffffff8008176210-0xffffff80081762fb inclusive
// range: 0xffffff8008176300-0xffffff800817634b inclusive
// range: 0xffffff8008176350-0xffffff800817636b inclusive
// range: 0xffffff8008176370-0xffffff800817644b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_ffffff8008176030(uint *param_1,uint *param_2)

{
  char cVar1;
  bool bVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  long lVar7;
  uint unaff_w21;
  long lVar8;
  uint *puVar9;
  uint *puVar10;
  
  FUN_ffffff8008014090();
  if ((uint *)0xfffffffffffff000 < param_1) {
    return param_1;
  }
  if (*(long *)(param_2 + 4) != 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80081762fc);
    (*pcVar3)();
  }
  if (param_1 != (uint *)0x0) {
    FUN_ffffff8008683b40(param_1 + 0x20);
    if (((*param_1 & 0xf000) == 0x4000) && (*(long *)(param_1 + 0x4a) != 0)) {
      lVar8 = *(long *)(param_1 + 0x4a);
      puVar9 = (uint *)(lVar8 + -0xb0);
      FUN_ffffff800827d1b8(lVar8 + -0x58);
      if (puVar9 != (uint *)0x0) {
        FUN_ffffff8008683fb8(param_1 + 0x20);
        FUN_ffffff8008683b40(&DAT_ffffff80089b8604);
        iVar5 = DAT_ffffff80089b8600 + 1;
        DataMemoryBarrier(2,2);
        puVar10 = param_2;
        do {
          puVar6 = *(uint **)(puVar10 + 6);
          if (puVar6 == puVar10) {
LAB_ffffff8008176228:
            puVar10 = puVar9;
            DAT_ffffff80089b8600 = iVar5;
            if (*(uint **)(lVar8 + -0x98) == puVar9) {
              FUN_ffffff8008175258(puVar9,param_2,0);
              DataMemoryBarrier(2,2);
              DAT_ffffff80089b8600 = DAT_ffffff80089b8600 + 1;
              FUN_ffffff8008683fb8(&DAT_ffffff80089b8604);
            }
            else {
              if (*(uint **)(lVar8 + -0x98) == *(uint **)(param_2 + 6)) {
                iVar5 = 0;
                FUN_ffffff8008175258(puVar9,param_2,0);
              }
              else {
                iVar5 = FUN_ffffff8008680bd0(*(long *)(param_2 + 0x1a) + 0x470);
                if (iVar5 == 0) {
                  iVar5 = -0x74;
                }
                else {
                  lVar7 = *(long *)(param_2 + 0x1a);
                  iVar5 = FUN_ffffff8008071b28(*(long *)(*(long *)(lVar8 + -0x98) + 0x30) + 0xa0);
                  if (iVar5 == 0) {
                    iVar5 = -0x74;
                  }
                  else {
                    lVar8 = *(long *)(*(long *)(lVar8 + -0x98) + 0x30) + 0xa0;
                    FUN_ffffff8008175258(puVar9,param_2,0);
                    if (lVar8 == 0) {
                      iVar5 = 0;
                    }
                    else {
                      iVar5 = 0;
                      FUN_ffffff8008071a08(lVar8);
                    }
                  }
                  if (lVar7 + 0x470 != 0) {
                    FUN_ffffff8008681908(lVar7 + 0x470);
                  }
                }
              }
              DataMemoryBarrier(2,2);
              DAT_ffffff80089b8600 = DAT_ffffff80089b8600 + 1;
              FUN_ffffff8008683fb8(&DAT_ffffff80089b8604);
              if (iVar5 != 0) {
                FUN_ffffff8008173cd8(puVar9);
                puVar10 = (uint *)(long)iVar5;
              }
            }
LAB_ffffff80081762d0:
            FUN_ffffff8008179be0(param_1);
            return puVar10;
          }
          if (puVar6 == puVar9) {
            if (puVar10 != (uint *)0x0) {
              DataMemoryBarrier(2,2);
              DAT_ffffff80089b8600 = DAT_ffffff80089b8600 + 2;
              FUN_ffffff8008683fb8(&DAT_ffffff80089b8604);
              puVar10 = (uint *)0xffffffffffffffd8;
              FUN_ffffff8008173cd8(puVar9);
              iVar5 = FUN_ffffff8008277110(&DAT_ffffff80089e7288,s_d_splice_alias_ffffff80086a99b8);
              if (iVar5 != 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087982f0,*(undefined8 *)(param_2 + 10),
                           **(undefined8 **)(*(long *)(param_1 + 10) + 0x28),
                           *(long *)(param_1 + 10) + 0x428);
              }
              goto LAB_ffffff80081762d0;
            }
            goto LAB_ffffff8008176228;
          }
          puVar10 = puVar6;
        } while( true );
      }
    }
  }
  puVar9 = param_2 + 0x16;
  FUN_ffffff8008683b40(puVar9);
  if ((*param_2 >> 0x1c & 1) != 0) {
    lVar8 = *(long *)(*(long *)(param_2 + 6) + 0x30);
    puVar10 = (uint *)(lVar8 + 0x208);
    do {
      uVar4 = *(uint *)(lVar8 + 0x208);
      if ((uVar4 & 1) == 0) {
        Hint_Prefetch(puVar10,2,0,1);
        do {
          unaff_w21 = *puVar10;
          if (*puVar10 != uVar4) goto LAB_ffffff800817633c;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(puVar10,0x10);
          if (bVar2) {
            *puVar10 = uVar4 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        DataMemoryBarrier(2,3);
        unaff_w21 = uVar4;
LAB_ffffff800817633c:
        if (uVar4 == unaff_w21) goto LAB_ffffff8008176350;
      }
      Yield();
    } while( true );
  }
  lVar8 = 0;
  if (param_1 == (uint *)0x0) {
    FUN_ffffff8008172d20(param_2);
LAB_ffffff80081761a0:
    FUN_ffffff8008683fb8(puVar9);
    return (uint *)0x0;
  }
LAB_ffffff80081760a0:
  uVar4 = FUN_ffffff80081729d0(param_1);
  lVar7 = *(long *)(param_1 + 0x4a);
  *(long *)(param_2 + 0x2c) = lVar7;
  if (lVar7 != 0) {
    *(uint **)(lVar7 + 8) = param_2 + 0x2c;
  }
  *(uint **)(param_1 + 0x4a) = param_2 + 0x2c;
  *(uint **)(param_2 + 0x2e) = param_1 + 0x4a;
  param_2[1] = param_2[1] + 1;
  DataMemoryBarrier(2,2);
  *(uint **)(param_2 + 0xc) = param_1;
  *param_2 = uVar4 | *param_2 & 0xfe8fffff;
  DataMemoryBarrier(2,2);
  param_2[1] = param_2[1] + 1;
  DataMemoryBarrier(2,3);
  if ((param_2[0x16] & 0xffff) == param_2[0x16] >> 0x10) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008176374);
    (*pcVar3)();
  }
  uVar4 = *(uint *)(*(long *)(*(long *)(param_2 + 6) + 0x30) + 0x214);
  if (((uVar4 >> 0x1b & 1) == 0) || ((uVar4 & 0x303ff) == 0)) {
    *param_2 = *param_2 & 0xffffbfff;
  }
  else {
    *param_2 = *param_2 | 0x4000;
  }
  FUN_ffffff8008172d20(param_2);
  if (lVar8 == 0) {
    FUN_ffffff8008683fb8(puVar9);
    goto LAB_ffffff8008176164;
  }
LAB_ffffff800817614c:
  *(uint *)(lVar8 + 0x208) = unaff_w21 + 2;
  FUN_ffffff8008683fb8(puVar9);
  if (param_1 == (uint *)0x0) {
    return (uint *)0x0;
  }
LAB_ffffff8008176164:
  FUN_ffffff8008683fb8(param_1 + 0x20);
  return (uint *)0x0;
LAB_ffffff8008176350:
  FUN_ffffff8008174f38(param_2);
  if (param_1 != (uint *)0x0) goto LAB_ffffff80081760a0;
  FUN_ffffff8008172d20(param_2);
  if (lVar8 == 0) goto LAB_ffffff80081761a0;
  goto LAB_ffffff800817614c;
}

