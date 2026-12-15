// 功能：功能未能确认；检查 _DAT_ffffff8008a9f4a8 与掩码 0x10000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80083e1ab0
// address: 0xffffff80083e1ab0
// body: available
// range: 0xffffff80083e1ab0-0xffffff80083e1bbb inclusive
// range: 0xffffff80083e1bc8-0xffffff80083e1c63 inclusive
// range: 0xffffff80083e1c68-0xffffff80083e1d23 inclusive
// range: 0xffffff80083e1d28-0xffffff80083e1e3b inclusive
// range: 0xffffff80083e1e40-0xffffff80083e1f5f inclusive
// range: 0xffffff80083e1f6c-0xffffff80083e213b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80083e1ab0(long param_1,char *param_2,int param_3,int param_4,int param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  char *pcVar8;
  long *plVar9;
  char *pcVar10;
  int iVar11;
  long lVar12;
  long local_10;
  undefined1 auStack_8 [8];
  
  FUN_ffffff8008014090();
  if ((param_3 < 0) || (*(int *)(param_1 + 0x1218) <= param_3)) {
    lVar12 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c5620,s_ubi_io_write_ffffff80086f4590,0xf4,
               *(undefined4 *)(lVar12 + 0x408));
    FUN_ffffff8008271810();
    if (-1 < param_4) goto LAB_ffffff80083e1afc;
LAB_ffffff80083e1d54:
    lVar12 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c5620,s_ubi_io_write_ffffff80086f4590,0xf5,
               *(undefined4 *)(lVar12 + 0x408));
    FUN_ffffff8008271810();
    iVar11 = *(int *)(param_1 + 0x1238);
    iVar6 = 0;
    if (iVar11 != 0) {
      iVar6 = param_4 / iVar11;
    }
    if (param_4 == iVar6 * iVar11) goto LAB_ffffff80083e1b1c;
LAB_ffffff80083e1d8c:
    lVar12 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c5620,s_ubi_io_write_ffffff80086f4590,0xf6,
               *(undefined4 *)(lVar12 + 0x408));
    FUN_ffffff8008271810();
    if (0 < param_5) goto LAB_ffffff80083e1b24;
LAB_ffffff80083e1dbc:
    lVar12 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c5620,s_ubi_io_write_ffffff80086f4590,0xf7,
               *(undefined4 *)(lVar12 + 0x408));
    FUN_ffffff8008271810();
  }
  else {
    if (param_4 < 0) goto LAB_ffffff80083e1d54;
LAB_ffffff80083e1afc:
    if (*(int *)(param_1 + 0x121c) < param_4 + param_5) goto LAB_ffffff80083e1d54;
    iVar11 = *(int *)(param_1 + 0x1238);
    iVar6 = 0;
    if (iVar11 != 0) {
      iVar6 = param_4 / iVar11;
    }
    if (param_4 != iVar6 * iVar11) goto LAB_ffffff80083e1d8c;
LAB_ffffff80083e1b1c:
    if (param_5 < 1) goto LAB_ffffff80083e1dbc;
LAB_ffffff80083e1b24:
    iVar11 = *(int *)(param_1 + 0x1238);
    iVar6 = 0;
    if (iVar11 != 0) {
      iVar6 = param_5 / iVar11;
    }
    if (param_5 != iVar6 * iVar11) goto LAB_ffffff80083e1dbc;
  }
  if (*(int *)(param_1 + 0x123c) != 0) {
    FUN_ffffff80083e7c88(param_1,s_read_only_mode_ffffff80087c6e38);
    return 0xffffffe2;
  }
  if (((*(byte *)(param_1 + 0x12c8) >> 1 & 1) != 0) &&
     (uVar7 = FUN_ffffff80083e0d48(param_1,param_3), (int)uVar7 != 0)) {
    return uVar7;
  }
  uVar7 = FUN_ffffff80083e18b0(param_1,param_3,param_4,param_5);
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  if ((*(int *)(param_1 + 0x1244) <= param_4) && ((*(byte *)(param_1 + 0x12c8) >> 1 & 1) != 0)) {
    uVar7 = FUN_ffffff80083e10f8(param_1,param_3);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    if ((*(byte *)(param_1 + 0x12c8) >> 1 & 1) != 0) {
      plVar9 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2408040,0x10);
      if (plVar9 != (long *)0x0) {
        lVar12 = FUN_ffffff8008150d68((long)*(int *)(param_1 + 0x124c),0x2400040);
        if (lVar12 != 0) {
          iVar11 = *(int *)(param_1 + 0x124c);
          FUN_ffffff8008270600(lVar12,0,(long)iVar11);
          uVar3 = *(undefined4 *)(param_1 + 0x1254);
          lVar1 = lVar12 + *(int *)(param_1 + 0x1258);
          *plVar9 = lVar1;
          plVar9[1] = lVar12;
          uVar4 = FUN_ffffff80083e0db8(param_1,lVar12,param_3,uVar3,iVar11);
          if ((uVar4 != 0 && uVar4 != 5) && uVar4 != 0xffffffb6) {
            FUN_ffffff8008151e68(plVar9[1]);
            FUN_ffffff8008151e68(plVar9);
            return (ulong)uVar4;
          }
          uVar5 = FUN_ffffff800828b688(0xffffffff,lVar1,0x3c);
          uVar4 = (*(uint *)(lVar1 + 0x3c) & 0xff00ff00) >> 8 |
                  (*(uint *)(lVar1 + 0x3c) & 0xff00ff) << 8;
          if (uVar5 != (uVar4 >> 0x10 | uVar4 << 0x10)) {
            FUN_ffffff80083e7c88
                      (param_1,s_bad_VID_header_CRC_at_PEB__d__ca_ffffff80087c70a0,param_3,uVar5);
            FUN_ffffff80083e7c88(param_1,s_self_check_failed_for_PEB__d_ffffff80087c6cb8,param_3);
            FUN_ffffff80083e8358(lVar1);
            FUN_ffffff8008271810();
            FUN_ffffff8008151e68(plVar9[1]);
            FUN_ffffff8008151e68(plVar9);
            return 0xffffffea;
          }
          if ((*(byte *)(param_1 + 0x12c8) >> 1 & 1) == 0) {
            FUN_ffffff8008151e68(plVar9[1]);
            FUN_ffffff8008151e68(plVar9);
          }
          else {
            uVar4 = FUN_ffffff80083e0bd8(param_1,param_3,lVar1);
            FUN_ffffff8008151e68(plVar9[1]);
            FUN_ffffff8008151e68(plVar9);
            if (uVar4 != 0) {
              return (ulong)uVar4;
            }
          }
          goto LAB_ffffff80083e1b6c;
        }
        FUN_ffffff8008151e68(plVar9);
      }
      return 0xfffffff4;
    }
  }
LAB_ffffff80083e1b6c:
  if (((*(byte *)(param_1 + 0x12c8) >> 5 & 1) == 0) ||
     (uVar4 = FUN_ffffff800827e210(), uVar4 % 500 != 0)) {
    lVar12 = (long)param_5;
    uVar4 = FUN_ffffff80083c4530
                      (*(undefined8 *)(param_1 + 0x1268),
                       (long)param_4 + (long)param_3 * (long)*(int *)(param_1 + 0x121c),lVar12,
                       &local_10,param_2);
    uVar7 = (ulong)uVar4;
    if (uVar4 == 0) {
      if (lVar12 != local_10) {
        lVar1 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087c5620,s_ubi_io_write_ffffff80086f4590,0x123,
                   *(undefined4 *)(lVar1 + 0x408));
        FUN_ffffff8008271810();
      }
      iVar11 = *(int *)(param_1 + 0x121c);
      if ((*(byte *)(param_1 + 0x12c8) >> 1 & 1) != 0) {
        uVar2 = 0xe8000000000713;
        if ((_DAT_ffffff8008a9f4a8 & 0x10000) != 0) {
          uVar2 = 0xe8000000000f13;
        }
        pcVar8 = (char *)FUN_ffffff8008141328(lVar12,0x2400040,uVar2);
        if (pcVar8 == (char *)0x0) {
          FUN_ffffff80083e7c88(param_1,s_cannot_allocate_memory_to_check_w_ffffff80087c7150);
          iVar11 = *(int *)(param_1 + 0x121c);
        }
        else {
          uVar4 = FUN_ffffff80083c6010
                            (*(undefined8 *)(param_1 + 0x1268),
                             (long)param_4 + (long)param_3 * (long)iVar11,lVar12,auStack_8,pcVar8);
          if (uVar4 != 0 && uVar4 != 0xffffff8b) {
            FUN_ffffff8008140e08(pcVar8);
            return (ulong)uVar4;
          }
          if (0 < param_5) {
            iVar11 = 0;
            pcVar10 = pcVar8;
            if (*param_2 == *pcVar8) {
              iVar11 = 0;
              do {
                param_2 = param_2 + 1;
                pcVar10 = pcVar10 + 1;
                iVar11 = iVar11 + 1;
                if (param_5 == iVar11) goto LAB_ffffff80083e1e6c;
              } while (*param_2 == *pcVar10);
            }
            iVar6 = param_5 - iVar11;
            FUN_ffffff80083e7c88
                      (param_1,s_self_check_failed_for_PEB__d__d__ffffff80087c7178,param_3,param_4,
                       param_5);
            FUN_ffffff80083e7ad0(param_1,s_data_differ_at_position__d_ffffff80087c71a0,iVar11);
            if (iVar6 < 0x80) {
              iVar6 = 0x80;
            }
            FUN_ffffff80083e7ad0
                      (param_1,s_hex_dump_of_the_original_buffer_f_ffffff80087c71c0,iVar11,
                       iVar6 + iVar11);
            FUN_ffffff800828a0a8
                      (&DAT_ffffff8008794dd8,&DAT_ffffff800879ae00,2,0x20,1,param_2,(long)iVar6,1);
            FUN_ffffff80083e7ad0
                      (param_1,s_hex_dump_of_the_read_buffer_from_ffffff80087c71f0,iVar11,
                       iVar6 + iVar11);
            FUN_ffffff800828a0a8
                      (&DAT_ffffff8008794dd8,&DAT_ffffff800879ae00,2,0x20,1,pcVar10,(long)iVar6,1);
            FUN_ffffff8008271810();
            FUN_ffffff8008140e08(pcVar8);
            return 0xffffffea;
          }
LAB_ffffff80083e1e6c:
          FUN_ffffff8008140e08(pcVar8);
          iVar11 = *(int *)(param_1 + 0x121c);
        }
      }
      uVar7 = 0;
      iVar11 = iVar11 - (param_4 + param_5);
      if (iVar11 != 0) {
        uVar7 = FUN_ffffff80083e18b0(param_1,param_3,param_4 + param_5,iVar11);
      }
    }
    else {
      FUN_ffffff80083e7c88
                (param_1,s_error__d_while_writing__d_bytes_t_ffffff80087c7110,uVar4,param_5,param_3,
                 param_4,local_10);
      FUN_ffffff8008271810();
      FUN_ffffff80083e8160(param_1,param_3,param_4,param_5);
    }
  }
  else {
    FUN_ffffff80083e7c88
              (param_1,s_cannot_write__d_bytes_to_PEB__d__ffffff80087c70e0,param_5,param_3,param_4);
    FUN_ffffff8008271810();
    uVar7 = 0xfffffffb;
  }
  return uVar7;
}

