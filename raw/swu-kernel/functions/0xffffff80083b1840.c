// 功能：功能未能确认；可见使用内存屏障、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80083b1840
// address: 0xffffff80083b1840
// body: available
// range: 0xffffff80083b1840-0xffffff80083b18e3 inclusive
// range: 0xffffff80083b18e8-0xffffff80083b1ac3 inclusive
// range: 0xffffff80083b1ac8-0xffffff80083b1b73 inclusive
// range: 0xffffff80083b1b78-0xffffff80083b1bb3 inclusive
// range: 0xffffff80083b1bb8-0xffffff80083b1ceb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083b1840(long param_1)

{
  long ******pppppplVar1;
  long *****ppppplVar2;
  long *****ppppplVar3;
  byte bVar4;
  long lVar5;
  long ******pppppplVar6;
  long ******pppppplVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  long ****pppplVar15;
  code *pcVar16;
  long ******local_30;
  long ******local_28;
  long ******local_20;
  long ******local_18;
  long ******local_10;
  long ******local_8;
  
  lVar5 = sp_el0;
  FUN_ffffff8008014090();
LAB_ffffff80083b1878:
  *(undefined8 *)(lVar5 + 0x18) = 1;
  DataMemoryBarrier(2,3);
  cVar9 = FUN_ffffff8008042b98();
  while( true ) {
    if (cVar9 != '\0') {
      *(undefined8 *)(lVar5 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x98) = 0;
      return 0;
    }
    if ((*(long *)(param_1 + 0x150) != 0) &&
       (*(int *)(param_1 + 0x150) == *(int *)(param_1 + 0x148))) break;
    FUN_ffffff800867fc20();
    *(undefined8 *)(lVar5 + 0x18) = 1;
    DataMemoryBarrier(2,3);
    cVar9 = FUN_ffffff8008042b98();
  }
  *(undefined8 *)(lVar5 + 0x18) = 0;
  if ((*(byte *)(param_1 + 0x1b1) & 1) == 0) goto LAB_ffffff80083b1ac8;
  pcVar16 = *(code **)(*(long *)(param_1 + 200) + 0x158);
  goto joined_r0xffffff80083b1adc;
LAB_ffffff80083b1ac8:
  iVar10 = FUN_ffffff80083bedc0(param_1);
  if (iVar10 == 0) {
    pcVar16 = *(code **)(*(long *)(param_1 + 200) + 0x158);
joined_r0xffffff80083b1adc:
    if (pcVar16 == (code *)0x0) {
      local_30 = (long ******)&local_30;
      local_28 = (long ******)&local_30;
      local_20 = (long ******)&local_20;
      local_18 = (long ******)&local_20;
      uVar13 = FUN_ffffff8008683c10(*(undefined8 *)(param_1 + 0x58));
      lVar12 = param_1 + 0x88;
      if (lVar12 != *(long *)(param_1 + 0x88)) {
        pppppplVar1 = *(long *******)(param_1 + 0x88);
        ppppplVar2 = *(long ******)(param_1 + 0x90);
        pppppplVar1[1] = (long *****)&local_30;
        *ppppplVar2 = (long ****)local_30;
        pppppplVar7 = local_30 + 1;
        local_30 = pppppplVar1;
        *pppppplVar7 = ppppplVar2;
        *(long *)(param_1 + 0x88) = lVar12;
        *(long *)(param_1 + 0x90) = lVar12;
      }
      FUN_ffffff8008684008(*(undefined8 *)(param_1 + 0x58),uVar13);
      iVar10 = FUN_ffffff80083b16e8(&local_30,&local_20);
      if (iVar10 == 0) {
        local_10 = (long ******)&local_10;
        local_8 = (long ******)&local_10;
        pppppplVar1 = (long ******)*local_30;
        pppppplVar7 = local_30;
        while (pppppplVar6 = pppppplVar1, (long *******)pppppplVar7 != &local_30) {
          if (((ulong)pppppplVar7[0xe] & 1) != 0) {
            pppplVar15 = *pppppplVar7[-3];
            iVar10 = *(int *)((long)pppplVar15 + 0x15c);
            if ((((iVar10 != -1 && pppplVar15[0x2c] != (long ***)0x0) &&
                 (bVar8 = -1 < (DAT_ffffff80089b6a80 - (long)pppplVar15[0x2c]) - (long)iVar10,
                 (!bVar8 && iVar10 < 0) != bVar8)) || (pppplVar15[0x18][8] == (long **)0x0)) ||
               (iVar10 = (*(code *)pppplVar15[0x18][8])(pppppplVar7 + -3), iVar10 == 0x2003)) {
              pppppplVar1 = local_8;
              pppppplVar7 = local_30;
              if (&local_10 != (long *******)local_10) {
                local_30 = local_10;
                local_10[1] = (long *****)&local_30;
                *pppppplVar1 = (long *****)pppppplVar7;
                pppppplVar7[1] = (long *****)pppppplVar1;
                local_10 = (long ******)&local_10;
              }
              uVar11 = (uint)(&local_30 == (long *******)local_30);
              goto LAB_ffffff80083b1c98;
            }
            *(uint *)(pppppplVar7 + 0xe) = *(uint *)(pppppplVar7 + 0xe) & 0xfffffffe;
            if (iVar10 == 0x2009) {
              ppppplVar2 = *pppppplVar7;
              ppppplVar3 = pppppplVar7[1];
              *(undefined4 *)(pppppplVar7 + 0xe) = 0;
              ppppplVar2[1] = (long ****)ppppplVar3;
              *ppppplVar3 = (long ****)ppppplVar2;
              *pppppplVar7 = (long *****)&local_20;
              pppppplVar7[1] = (long *****)local_18;
              *local_18 = (long *****)pppppplVar7;
              local_18 = pppppplVar7;
            }
            else {
              ppppplVar2 = *pppppplVar7;
              ppppplVar3 = pppppplVar7[1];
              ppppplVar2[1] = (long ****)ppppplVar3;
              *ppppplVar3 = (long ****)ppppplVar2;
              *pppppplVar7 = (long *****)&local_10;
              pppppplVar7[1] = (long *****)local_8;
              *local_8 = (long *****)pppppplVar7;
              local_8 = pppppplVar7;
            }
          }
          pppppplVar1 = (long ******)*pppppplVar6;
          pppppplVar7 = pppppplVar6;
        }
        uVar11 = FUN_ffffff80083b0118(&local_10,&local_30,&local_20,0);
LAB_ffffff80083b1c98:
        if (uVar11 == 0) {
          FUN_ffffff80083b0360(param_1,&local_30,&local_20);
        }
      }
      uVar13 = FUN_ffffff8008683c10(*(undefined8 *)(param_1 + 0x58));
      if (*(int *)(param_1 + 0x15c) != -1) {
        *(undefined8 *)(param_1 + 0x160) = 0;
      }
      FUN_ffffff8008684008(*(undefined8 *)(param_1 + 0x58),uVar13);
      FUN_ffffff80083b1450(&local_20);
    }
    else {
      (*pcVar16)(param_1);
    }
    *(undefined4 *)(param_1 + 0x150) = 0;
    for (lVar12 = FUN_ffffff80083ac520(param_1,0); lVar12 != 0;
        lVar12 = FUN_ffffff80083ac520(param_1,lVar12)) {
      if ((1 < *(int *)(lVar12 + 0x744) - 6U && *(int *)(lVar12 + 0x744) != 4) &&
         (((*(ushort *)(lVar12 + 0x130) ^ 0xffff) & 0x2010) == 0)) {
        uVar14 = FUN_ffffff800824b7d0(*(undefined8 *)(lVar12 + 8),0,0x24000c0);
        if (uVar14 < 0xfffffffffffff001) {
          FUN_ffffff80082494d0();
          **(undefined1 **)(uVar14 + 0x100) = 0x1e;
          *(undefined1 *)(*(long *)(uVar14 + 0x100) + 1) = 0;
          *(undefined1 *)(*(long *)(uVar14 + 0x100) + 2) = 0;
          *(undefined1 *)(*(long *)(uVar14 + 0x100) + 3) = 0;
          *(undefined1 *)(*(long *)(uVar14 + 0x100) + 4) = 1;
          *(undefined1 *)(*(long *)(uVar14 + 0x100) + 5) = 0;
          bVar4 = **(byte **)(uVar14 + 0x100);
          *(undefined4 *)(uVar14 + 0x138) = 0x9c4;
          *(undefined4 *)(uVar14 + 0x13c) = 5;
          *(ushort *)(uVar14 + 0x108) =
               (ushort)(byte)(&DAT_ffffff80086be200)[(int)(uint)(bVar4 >> 5)];
          *(ulong *)(uVar14 + 0x48) = *(ulong *)(uVar14 + 0x48) | 0x100000;
          FUN_ffffff8008252dd0(*(undefined8 *)(uVar14 + 0x30),0,uVar14,1,FUN_ffffff80083af5e0);
        }
        *(byte *)(lVar12 + 0x131) = *(byte *)(lVar12 + 0x131) & 0xdf;
      }
    }
    uVar13 = FUN_ffffff8008683c10(*(undefined8 *)(param_1 + 0x58));
    iVar10 = FUN_ffffff80083ad390(param_1,2);
    if (((iVar10 != 0) && (iVar10 = FUN_ffffff80083ad390(param_1,3), iVar10 != 0)) &&
       (iVar10 = FUN_ffffff80083ad390(param_1,4), iVar10 != 0)) {
                    /* WARNING: Does not return */
      pcVar16 = (code *)SoftwareBreakpoint(0x800,0xffffff80083b1b8c);
      (*pcVar16)();
    }
    FUN_ffffff8008684008(*(undefined8 *)(param_1 + 0x58),uVar13);
    FUN_ffffff800806db08(param_1 + 0xa8,3,1,0);
    FUN_ffffff80083b5a18(param_1);
    uVar13 = FUN_ffffff8008683c10(*(undefined8 *)(param_1 + 0x58));
    if (((*(int *)(param_1 + 0x154) != 0) && (iVar10 = FUN_ffffff80083ad390(param_1,5), iVar10 != 0)
        ) && (iVar10 = FUN_ffffff80083ad390(param_1,6), iVar10 != 0)) {
                    /* WARNING: Does not return */
      pcVar16 = (code *)SoftwareBreakpoint(0x800,0xffffff80083b1ac4);
      (*pcVar16)();
    }
    FUN_ffffff8008684008(*(undefined8 *)(param_1 + 0x58),uVar13);
    if ((*(byte *)(param_1 + 0x1b1) & 1) == 0) {
      FUN_ffffff80083bee30(param_1);
    }
  }
  goto LAB_ffffff80083b1878;
}

