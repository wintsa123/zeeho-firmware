// 功能：功能未能确认；函数体调用了 FUN_ffffff80080fcfec、FUN_ffffff8008271810。
// rea decompile_all
// name: FUN_ffffff8008220320
// address: 0xffffff8008220320
// body: available
// range: 0xffffff8008220320-0xffffff800822041b inclusive
// range: 0xffffff8008220420-0xffffff800822065b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008220320(undefined8 param_1,int *param_2,int *param_3)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  int local_38;
  int iStack_34;
  undefined1 auStack_30 [48];
  
  FUN_ffffff8008014090();
  if ((*param_3 != *param_2) || (param_3[1] != param_2[1])) {
    lVar7 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_dbg_check_key_order_ffffff80086ba3b0,0x49e,
               *(undefined4 *)(lVar7 + 0x408));
    FUN_ffffff8008271810();
  }
  lVar7 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x2400040,0x138);
  if (lVar7 == 0) {
    iVar5 = -0xc;
  }
  else {
    lVar8 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x2400040,0x138);
    if (lVar8 == 0) {
      iVar5 = -0xc;
    }
    else {
      iVar5 = FUN_ffffff800821d770(param_1,param_2,lVar7);
      if (iVar5 == 0) {
        iVar5 = FUN_ffffff8008207ab8(param_1,lVar7);
        if (iVar5 == 0) {
          iVar5 = FUN_ffffff800821d770(param_1,param_3,lVar8);
          if (iVar5 == 0) {
            iVar5 = FUN_ffffff8008207ab8(param_1,lVar8);
            if (iVar5 == 0) {
              local_38 = *(int *)(lVar7 + 0x18);
              iStack_34 = *(int *)(lVar7 + 0x1c);
              if ((*param_2 == local_38) && (param_2[1] == iStack_34)) {
                local_38 = *(int *)(lVar8 + 0x18);
                iStack_34 = *(int *)(lVar8 + 0x1c);
                if ((*param_3 == local_38) && (param_3[1] == iStack_34)) {
                  uVar2 = *(ushort *)(lVar7 + 0x32);
                  uVar3 = *(ushort *)(lVar8 + 0x32);
                  uVar4 = uVar2;
                  if (uVar3 < uVar2) {
                    uVar4 = uVar3;
                  }
                  iVar6 = FUN_ffffff8008270110(lVar7 + 0x38,lVar8 + 0x38,uVar4);
                  if (-1 < iVar6) {
                    if (iVar6 != 0 || uVar3 <= uVar2) {
                      if (iVar6 != 0 || uVar2 != uVar3) {
                        uVar9 = FUN_ffffff800821f3e8(param_1,&local_38,auStack_30,0x30);
                        FUN_ffffff80082239b8
                                  (param_1,s_bad_order_of_colliding_key__s_ffffff80087a1220,uVar9);
                      }
                      else {
                        FUN_ffffff80082239b8(param_1,&DAT_ffffff80087a11f8);
                      }
                      iVar5 = 1;
                      FUN_ffffff8008223948
                                (param_1,s_first_node_at__d__d_ffffff80087a1240,param_2[4],
                                 param_2[5]);
                      FUN_ffffff800821f968(param_1,lVar7);
                      FUN_ffffff8008223948
                                (param_1,s_second_node_at__d__d_ffffff80087a1258,param_3[4],
                                 param_3[5]);
                      FUN_ffffff800821f968(param_1,lVar8);
                    }
                  }
                }
                else {
                  iVar6 = param_2[4];
                  iVar1 = param_2[5];
                  uVar9 = FUN_ffffff800821f3e8(param_1,&local_38,auStack_30,0x30);
                  iVar5 = 1;
                  FUN_ffffff80082239b8
                            (param_1,s_2nd_entry_at__d__d_has_key__s_ffffff80087a12c0,iVar6,iVar1,
                             uVar9);
                  uVar9 = FUN_ffffff800821f3e8(param_1,param_3,auStack_30,0x30);
                  FUN_ffffff80082239b8
                            (param_1,s_but_it_should_have_key__s_accord_ffffff80087a1290,uVar9);
                  FUN_ffffff800821f968(param_1,lVar8);
                }
              }
              else {
                iVar6 = param_2[4];
                iVar1 = param_2[5];
                uVar9 = FUN_ffffff800821f3e8(param_1,&local_38,auStack_30,0x30);
                iVar5 = 1;
                FUN_ffffff80082239b8
                          (param_1,s_1st_entry_at__d__d_has_key__s_ffffff80087a1270,iVar6,iVar1,
                           uVar9);
                uVar9 = FUN_ffffff800821f3e8(param_1,param_2,auStack_30,0x30);
                FUN_ffffff80082239b8
                          (param_1,s_but_it_should_have_key__s_accord_ffffff80087a1290,uVar9);
                FUN_ffffff800821f968(param_1,lVar7);
              }
            }
          }
        }
      }
    }
    FUN_ffffff8008151e68(lVar8);
    FUN_ffffff8008151e68(lVar7);
  }
  return iVar5;
}

