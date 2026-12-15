// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008443ab8
// address: 0xffffff8008443ab8
// body: available
// range: 0xffffff8008443ab8-0xffffff8008443b83 inclusive
// range: 0xffffff8008443b88-0xffffff8008443beb inclusive
// range: 0xffffff8008443bf0-0xffffff8008443c33 inclusive
// range: 0xffffff8008443c38-0xffffff8008443d23 inclusive
// range: 0xffffff8008443d28-0xffffff8008443d83 inclusive
// range: 0xffffff8008443d88-0xffffff8008443dab inclusive
// range: 0xffffff8008443db0-0xffffff8008443eb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008443ab8(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  
  FUN_ffffff8008014090();
  if (param_1 == (int *)0x0) {
    return 0;
  }
  lVar3 = *(long *)(param_1 + 0x10);
  if (param_2 == (int *)0x0 || lVar3 == 0) {
    return 0;
  }
  if (*(int *)(lVar3 + 0x54) == 1) {
    if (param_1 == *(int **)(lVar3 + 8)) {
      uVar1 = param_2[0x2b];
      param_2[0x2b] = uVar1 & 0xfffffffb;
      uVar1 = uVar1 >> 3;
    }
    else {
      if (param_1 != *(int **)(lVar3 + 0x10)) goto LAB_ffffff8008443af8;
      uVar1 = param_2[0x2b];
      param_2[0x2b] = uVar1 & 0xfffffff7;
      uVar1 = uVar1 >> 2;
    }
    if ((uVar1 & 1) != 0) {
      return 0;
    }
  }
LAB_ffffff8008443af8:
  if (param_1[0xe] == 1) {
    iVar5 = *param_1;
    if (0 < iVar5) {
      iVar2 = 0;
      piVar7 = (int *)(*(long *)(param_1 + 0xc) + 0x10);
      do {
        if ((param_2[0x2a] == piVar7[0x2c]) && (*piVar7 == 0)) goto LAB_ffffff8008443b8c;
        iVar2 = iVar2 + 1;
        piVar7 = piVar7 + 0x58;
      } while (iVar2 != iVar5);
      goto LAB_ffffff8008443b50;
    }
  }
  else {
    iVar5 = *param_1;
    if (0 < iVar5) {
      lVar3 = *(long *)(param_1 + 0xc);
      if (*(long *)(param_2 + 0x24) == *(long *)(lVar3 + 0xa8)) {
        iVar2 = 0;
      }
      else {
        iVar2 = 0;
        plVar4 = (long *)(lVar3 + 0x208);
        do {
          iVar2 = iVar2 + 1;
          if (iVar2 == iVar5) goto LAB_ffffff8008443b50;
          lVar6 = *plVar4;
          plVar4 = plVar4 + 0x2c;
        } while (lVar6 != *(long *)(param_2 + 0x24));
      }
      goto LAB_ffffff8008443b98;
    }
  }
  iVar2 = 0;
LAB_ffffff8008443b8c:
  if (iVar2 == iVar5) {
LAB_ffffff8008443b50:
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d4780,s_error_ffffff8008791868,s_fbm_c_ffffff80087d41b8,
               s_FbmReturnPicture_ffffff80086f9df8,0x3cc);
    return 0xffffffff;
  }
  lVar3 = *(long *)(param_1 + 0xc);
LAB_ffffff8008443b98:
  iVar2 = *(int *)(lVar3 + (long)iVar2 * 0x160 + 0x18);
  if (-1 < iVar2) {
    if (iVar2 < iVar5) {
      if (param_1[10] == 1) {
        iVar2 = *param_2;
      }
      piVar7 = (int *)(lVar3 + (long)iVar2 * 0x160);
      if (((piVar7[1] == 0) || (piVar7[2] == 1)) || (piVar7[3] == 1)) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087d48a8,s_error_ffffff8008791868,s_fbm_c_ffffff80087d41b8,
                   s_FbmReturnPicture_ffffff80086f9df8,0x401);
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087d4940,s_error_ffffff8008791868,s_fbm_c_ffffff80087d41b8,
                   s_FbmReturnPicture_ffffff80086f9df8,0x402,piVar7 + 6,piVar7[6]);
        return 0xffffffff;
      }
      piVar7[1] = 0;
      param_1[0x13] = param_1[0x13] + -1;
      if (*piVar7 != 0) {
        piVar7[3] = 1;
        return 0;
      }
      if (piVar7[4] == 0) {
        lVar3 = *(long *)(param_1 + 4);
        if (*(long *)(param_1 + 4) == 0) {
          *(int **)(param_1 + 4) = piVar7;
          piVar7[0x56] = 0;
          piVar7[0x57] = 0;
        }
        else {
          while (*(long *)(lVar3 + 0x158) != 0) {
            lVar3 = *(long *)(lVar3 + 0x158);
          }
          *(int **)(lVar3 + 0x158) = piVar7;
          piVar7[0x56] = 0;
          piVar7[0x57] = 0;
        }
        param_1[1] = param_1[1] + 1;
        return 0;
      }
      lVar3 = *(long *)(param_1 + 8);
      if (*(long *)(param_1 + 8) == 0) {
        *(int **)(param_1 + 8) = piVar7;
        piVar7[0x56] = 0;
        piVar7[0x57] = 0;
      }
      else {
        while (*(long *)(lVar3 + 0x158) != 0) {
          lVar3 = *(long *)(lVar3 + 0x158);
        }
        *(int **)(lVar3 + 0x158) = piVar7;
        piVar7[0x56] = 0;
        piVar7[0x57] = 0;
      }
      param_1[3] = param_1[3] + 1;
      return 0;
    }
    if (0xfe < iVar2) {
      lVar3 = lVar3 + (long)iVar2 * 0x160;
      if ((*(int *)(lVar3 + -0x15e9c) != 0) || (*(long *)(lVar3 + -0x15e98) != 0)) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087d47c0,s_error_ffffff8008791868,s_fbm_c_ffffff80087d41b8,
                   s_FbmReturnPicture_ffffff80086f9df8,0x3de,*(int *)(lVar3 + -0x15e9c),
                   *(undefined4 *)(lVar3 + -0x15e98),*(undefined4 *)(lVar3 + -0x15e94));
        return 0xffffffff;
      }
      *(int *)(lVar3 + -0x15e88) = *(int *)(lVar3 + -0x15e88) + -0xff;
      lVar6 = *(long *)(param_1 + 4);
      if (*(long *)(param_1 + 4) == 0) {
        *(long *)(param_1 + 4) = lVar3 + -0x15ea0;
        *(undefined8 *)(lVar3 + -0x15d48) = 0;
      }
      else {
        while (*(long *)(lVar6 + 0x158) != 0) {
          lVar6 = *(long *)(lVar6 + 0x158);
        }
        *(long *)(lVar6 + 0x158) = lVar3 + -0x15ea0;
        *(undefined8 *)(lVar3 + -0x15d48) = 0;
      }
      param_1[1] = param_1[1] + 1;
      if (*param_2 < 0xff) {
        return 0;
      }
      *param_2 = *param_2 + -0xff;
      return 0;
    }
  }
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087d4848,&LAB_ffffff80087d3db0,s_fbm_c_ffffff80087d41b8,
             s_FbmReturnPicture_ffffff80086f9df8,0x3ec,param_2,*param_2);
  return 0xffffffff;
}

