// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800821c398
// address: 0xffffff800821c398
// body: available
// range: 0xffffff800821c398-0xffffff800821c5b3 inclusive
// range: 0xffffff800821c5b8-0xffffff800821c603 inclusive
// range: 0xffffff800821c608-0xffffff800821c633 inclusive
// range: 0xffffff800821c638-0xffffff800821c68b inclusive
// range: 0xffffff800821c690-0xffffff800821c7fb inclusive
// range: 0xffffff800821c800-0xffffff800821c823 inclusive
// range: 0xffffff800821c828-0xffffff800821c83b inclusive
// range: 0xffffff800821c840-0xffffff800821ca87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800821c398(long param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  byte bVar10;
  bool bVar11;
  int local_4;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0xce8);
  if (lVar8 == 0) {
    return 0;
  }
  local_4 = *(int *)(param_1 + 0xcb0);
  iVar3 = *(int *)(param_1 + 0xcb4);
  lVar9 = *(long *)(param_1 + 0xcd8);
  if ((iVar3 == 0) && (iVar5 = FUN_ffffff80081fff00(param_1), iVar5 != 0)) {
    return iVar5;
  }
  bVar10 = *(byte *)(param_1 + 0x3e0) & 1 ^ 1;
  iVar5 = iVar3;
  if ((*(byte *)(param_1 + 0x3e0) & 1) == 0) {
    iVar7 = *(int *)(param_1 + 0x984);
  }
  else {
    iVar7 = *(int *)(param_1 + 0x984);
    if (iVar3 + *(int *)(param_1 + 0xc68) <= iVar7) {
      bVar10 = 1;
      FUN_ffffff8008212b58(param_1,lVar9 + iVar3,*(undefined8 *)(param_1 + 0xda0));
      iVar5 = iVar3 + *(int *)(param_1 + 0xc68);
      FUN_ffffff800821b350(param_1,1,*(int *)(param_1 + 0xc68));
      iVar7 = *(int *)(param_1 + 0x984);
    }
  }
  bVar11 = iVar5 + *(int *)(param_1 + 0xc64) <= iVar7;
  if (bVar11) {
    FUN_ffffff8008212a68(param_1,lVar9 + iVar5,*(undefined8 *)(param_1 + 0xd88));
    iVar5 = iVar5 + *(int *)(param_1 + 0xc64);
    FUN_ffffff800821b350(param_1,1,*(int *)(param_1 + 0xc64));
    iVar7 = *(int *)(param_1 + 0x984);
  }
  do {
    iVar2 = *(int *)(param_1 + 0xc60);
    if (*(int *)(lVar8 + 0x1c) != 0) {
      iVar2 = *(int *)(param_1 + 0xc5c);
    }
    iVar4 = iVar5 + iVar2;
    if (iVar7 < iVar4) {
      do {
        iVar4 = iVar5 - iVar3;
        if (iVar4 != 0) {
          uVar1 = *(int *)(param_1 + 0x974) + -1 + iVar4 & -*(int *)(param_1 + 0x974);
          FUN_ffffff8008270600(lVar9 + iVar5,0xff,(long)(int)(uVar1 - iVar4));
          iVar3 = FUN_ffffff80081ffcb0(param_1,local_4,lVar9 + iVar3,iVar3,uVar1);
          if (iVar3 != 0) {
            return iVar3;
          }
          iVar7 = *(int *)(param_1 + 0x984);
        }
        FUN_ffffff800821b350(param_1,2,iVar7 - iVar5);
        iVar3 = FUN_ffffff8008219960(param_1,&local_4);
        if (iVar3 != 0) goto LAB_ffffff800821c9e8;
        if ((local_4 < *(int *)(param_1 + 0x930)) || (*(int *)(param_1 + 0x934) < local_4)) {
          lVar6 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_write_cnodes_ffffff80086ba070,0x1ab,
                     *(undefined4 *)(lVar6 + 0x408));
          FUN_ffffff8008271810();
          iVar3 = FUN_ffffff80081fff00(param_1,local_4);
        }
        else {
          iVar3 = FUN_ffffff80081fff00(param_1);
        }
        if (iVar3 != 0) {
          return iVar3;
        }
        if (bVar10 == 0) {
          FUN_ffffff8008212b58(param_1,lVar9,*(undefined8 *)(param_1 + 0xda0));
          iVar5 = *(int *)(param_1 + 0xc68);
          FUN_ffffff800821b350(param_1,1,iVar5);
        }
        else {
          if (bVar11 != false) {
            iVar7 = *(int *)(lVar8 + 0x1c);
            bVar11 = true;
            bVar10 = 1;
            iVar3 = 0;
            lVar6 = lVar9;
            iVar5 = iVar2;
            goto joined_r0xffffff800821c43c;
          }
          bVar11 = true;
          FUN_ffffff8008212a68(param_1,lVar9,*(undefined8 *)(param_1 + 0xd88));
          iVar5 = *(int *)(param_1 + 0xc64);
          FUN_ffffff800821b350(param_1,1,iVar5);
        }
        iVar7 = *(int *)(param_1 + 0x984);
        iVar4 = iVar5 + iVar2;
        iVar3 = 0;
        bVar10 = 1;
      } while (iVar7 < iVar4);
    }
    iVar7 = *(int *)(lVar8 + 0x1c);
    lVar6 = lVar9 + iVar5;
    iVar5 = iVar4;
joined_r0xffffff800821c43c:
    if (iVar7 == 0) {
      FUN_ffffff8008212838(param_1);
    }
    else {
      FUN_ffffff8008212960(param_1,lVar6,lVar8);
    }
    FUN_ffffff800826f450(0,lVar8 + 0x10);
    DataMemoryBarrier(2,3);
    FUN_ffffff800826f450(2,lVar8 + 0x10);
    DataMemoryBarrier(2,3);
    FUN_ffffff800821b350(param_1,1,iVar2);
    lVar8 = *(long *)(lVar8 + 8);
    if ((lVar8 == 0) || (lVar8 == *(long *)(param_1 + 0xce8))) break;
    iVar7 = *(int *)(param_1 + 0x984);
  } while( true );
  if (bVar10 == 0) {
    if (iVar5 + *(int *)(param_1 + 0xc68) <= *(int *)(param_1 + 0x984)) {
      lVar6 = (long)iVar5;
      lVar8 = (long)iVar3;
LAB_ffffff800821c6b0:
      FUN_ffffff8008212b58(param_1,lVar9 + lVar6,*(undefined8 *)(param_1 + 0xda0));
      iVar5 = iVar5 + *(int *)(param_1 + 0xc68);
      FUN_ffffff800821b350(param_1,1,*(int *)(param_1 + 0xc68));
      goto LAB_ffffff800821c6d8;
    }
    uVar1 = *(int *)(param_1 + 0x974) + -1 + (iVar5 - iVar3) & -*(int *)(param_1 + 0x974);
    FUN_ffffff8008270600(lVar9 + iVar5,0xff,(long)(int)(uVar1 - (iVar5 - iVar3)));
    iVar3 = FUN_ffffff80081ffcb0(param_1,local_4,lVar9 + iVar3,iVar3,uVar1);
    if (iVar3 != 0) {
      return iVar3;
    }
    FUN_ffffff800821b350(param_1,2,*(int *)(param_1 + 0x984) - iVar5);
    iVar3 = FUN_ffffff8008219960(param_1,&local_4);
    if (iVar3 == 0) {
      if ((local_4 < *(int *)(param_1 + 0x930)) || (*(int *)(param_1 + 0x934) < local_4)) {
        lVar8 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_write_cnodes_ffffff80086ba070,0x1e4,
                   *(undefined4 *)(lVar8 + 0x408));
        FUN_ffffff8008271810();
      }
      iVar3 = FUN_ffffff80081fff00(param_1,local_4);
      if (iVar3 != 0) {
        return iVar3;
      }
      lVar8 = 0;
      lVar6 = 0;
      iVar3 = 0;
      iVar5 = 0;
      goto LAB_ffffff800821c6b0;
    }
LAB_ffffff800821c9e8:
    FUN_ffffff80082239b8
              (param_1,s_LPT_out_of_space_mismatch_at_LEB_ffffff80087a0068,local_4,iVar5,iVar2,
               bVar11,bVar10);
    FUN_ffffff8008221188(param_1);
    FUN_ffffff800821b1c8(param_1);
    FUN_ffffff8008271810();
  }
  else {
    lVar8 = (long)iVar3;
LAB_ffffff800821c6d8:
    if (bVar11 == false) {
      if (*(int *)(param_1 + 0x984) < iVar5 + *(int *)(param_1 + 0xc64)) {
        uVar1 = *(int *)(param_1 + 0x974) + -1 + (iVar5 - iVar3) & -*(int *)(param_1 + 0x974);
        FUN_ffffff8008270600(lVar9 + iVar5,0xff,(long)(int)(uVar1 - (iVar5 - iVar3)));
        iVar3 = FUN_ffffff80081ffcb0(param_1,local_4,lVar9 + lVar8,iVar3,uVar1);
        if (iVar3 != 0) {
          return iVar3;
        }
        FUN_ffffff800821b350(param_1,2,*(int *)(param_1 + 0x984) - iVar5);
        iVar3 = FUN_ffffff8008219960(param_1,&local_4);
        if (iVar3 != 0) {
          bVar10 = 1;
          goto LAB_ffffff800821c9e8;
        }
        if ((local_4 < *(int *)(param_1 + 0x930)) || (*(int *)(param_1 + 0x934) < local_4)) {
          lVar8 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_write_cnodes_ffffff80086ba070,0x1fe,
                     *(undefined4 *)(lVar8 + 0x408));
          FUN_ffffff8008271810();
        }
        iVar3 = FUN_ffffff80081fff00(param_1,local_4);
        if (iVar3 != 0) {
          return iVar3;
        }
        lVar8 = 0;
        lVar6 = 0;
        iVar3 = 0;
        iVar5 = 0;
      }
      else {
        lVar6 = (long)iVar5;
      }
      FUN_ffffff8008212a68(param_1,lVar9 + lVar6,*(undefined8 *)(param_1 + 0xd88));
      iVar5 = iVar5 + *(int *)(param_1 + 0xc64);
      FUN_ffffff800821b350(param_1,1,*(int *)(param_1 + 0xc64));
    }
    uVar1 = *(int *)(param_1 + 0x974) + -1 + (iVar5 - iVar3) & -*(int *)(param_1 + 0x974);
    iVar7 = uVar1 - (iVar5 - iVar3);
    FUN_ffffff8008270600(lVar9 + iVar5,0xff,(long)iVar7);
    iVar3 = FUN_ffffff80081ffcb0(param_1,local_4,lVar9 + lVar8,iVar3,uVar1);
    if (iVar3 == 0) {
      FUN_ffffff800821b350(param_1,4,iVar7);
      iVar3 = FUN_ffffff800821b350
                        (param_1,3,
                         *(int *)(param_1 + 0x974) + -1 + iVar5 & -*(int *)(param_1 + 0x974));
      if (iVar3 == 0) {
        *(int *)(param_1 + 0xcb0) = local_4;
        *(int *)(param_1 + 0xcb4) =
             *(int *)(param_1 + 0x974) + -1 + iVar5 & -*(int *)(param_1 + 0x974);
        FUN_ffffff8008681820(param_1 + 0xc80);
        FUN_ffffff800821a948(param_1 + 0xce8);
        FUN_ffffff8008681908(param_1 + 0xc80);
        return 0;
      }
    }
  }
  return iVar3;
}

