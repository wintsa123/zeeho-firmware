// 功能：功能未能确认；检查 uVar1 与掩码 0xfe0 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008365320
// address: 0xffffff8008365320
// body: available
// range: 0xffffff8008365320-0xffffff800836555b inclusive
// range: 0xffffff8008365560-0xffffff8008365593 inclusive
// range: 0xffffff8008365598-0xffffff80083655c3 inclusive
// range: 0xffffff80083655c8-0xffffff80083655f3 inclusive
// range: 0xffffff80083655f8-0xffffff8008365623 inclusive
// range: 0xffffff8008365628-0xffffff800836565b inclusive
// range: 0xffffff8008365660-0xffffff800836568b inclusive
// range: 0xffffff8008365690-0xffffff80083656bb inclusive
// range: 0xffffff80083656c0-0xffffff80083658db inclusive
// range: 0xffffff80083658e0-0xffffff80083659cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008365320(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_c0 = 0;
  local_b8 = 0;
  local_b0 = 0;
  uStack_a8 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  local_88 = 0;
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_10 = 0;
  uStack_8 = 0;
  if (_DAT_ffffff8008acfc74 == 0) {
LAB_ffffff800836539c:
    iVar5 = 0;
  }
  else {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b7600,s_mixer_blt_ffffff80086eb050,0x73d,param_1[6]);
    if (_DAT_ffffff8008acfc74 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087b6f80,s_mixer_blt_ffffff80086eb050,0x73e,*param_1);
      if (_DAT_ffffff8008acfc74 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087b7630,s_mixer_blt_ffffff80086eb050,0x73f,param_1[4]);
        if (_DAT_ffffff8008acfc74 == 0) goto LAB_ffffff80083657d8;
        FUN_ffffff80080fcfec(&DAT_ffffff80087b7658,s_mixer_blt_ffffff80086eb050,0x740,param_1[5]);
        if (_DAT_ffffff8008acfc74 != 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087b7680,s_mixer_blt_ffffff80086eb050,0x741,param_1[8]);
          goto LAB_ffffff8008365790;
        }
      }
      goto LAB_ffffff800836539c;
    }
LAB_ffffff8008365790:
    if (_DAT_ffffff8008acfc74 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087b76a8,s_mixer_blt_ffffff80086eb050,0x742,param_1[9]);
      if (_DAT_ffffff8008acfc74 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087b76d0,s_mixer_blt_ffffff80086eb050,0x743,param_1[10]);
LAB_ffffff80083657d8:
        if (_DAT_ffffff8008acfc74 == 0) goto LAB_ffffff8008365868;
        FUN_ffffff80080fcfec(&DAT_ffffff80087b76f8,s_mixer_blt_ffffff80086eb050,0x744,param_1[0xb]);
        if (_DAT_ffffff8008acfc74 != 0) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087b7720,s_mixer_blt_ffffff80086eb050,0x745,param_1[0x11]);
          goto LAB_ffffff8008365820;
        }
      }
      goto LAB_ffffff800836539c;
    }
LAB_ffffff8008365820:
    iVar5 = _DAT_ffffff8008acfc74;
    if (_DAT_ffffff8008acfc74 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087b7750,s_mixer_blt_ffffff80086eb050,0x746,param_1[0xf]);
      if (_DAT_ffffff8008acfc74 == 0) goto LAB_ffffff800836539c;
      FUN_ffffff80080fcfec(&DAT_ffffff80087b7778,s_mixer_blt_ffffff80086eb050,0x747,param_1[0x10]);
LAB_ffffff8008365868:
      iVar5 = _DAT_ffffff8008acfc74;
      if ((_DAT_ffffff8008acfc74 != 0) &&
         (FUN_ffffff80080fcfec
                    (&DAT_ffffff80087b77a0,s_mixer_blt_ffffff80086eb050,0x748,param_1[0x13]),
         iVar5 = _DAT_ffffff8008acfc74, _DAT_ffffff8008acfc74 != 0)) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087b77c8,s_mixer_blt_ffffff80086eb050,0x749,param_1[0x14])
        ;
        iVar5 = _DAT_ffffff8008acfc74;
      }
    }
  }
  local_c0 = CONCAT44(param_1[0x15],1);
  uVar3 = FUN_ffffff80083635d0(param_1[6],param_1[7]);
  uVar2 = param_1[0x16];
  uVar1 = param_1[1];
  local_70 = CONCAT71(local_70._1_7_,(char)uVar2);
  local_b0 = *(ulong *)(param_1 + 2);
  local_b8 = CONCAT44(uVar1,uVar3);
  local_a0 = CONCAT44(param_1[4],(undefined4)local_a0);
  local_98 = CONCAT44(local_98._4_4_,param_1[5]);
  local_80 = *(undefined8 *)(param_1 + 10);
  uVar4 = *(undefined8 *)(param_1 + 10);
  local_88 = *(undefined8 *)(param_1 + 8);
  local_78 = CONCAT44(local_78._4_4_,1);
  local_60 = CONCAT44(local_60._4_4_,1);
  local_58._0_4_ = FUN_ffffff80083635d0(param_1[0x11],param_1[0x12]);
  local_58._4_4_ = param_1[0xc];
  local_50 = *(ulong *)(param_1 + 0xd);
  local_38 = CONCAT44(local_38._4_4_,param_1[0x10]);
  local_28 = *(undefined8 *)(param_1 + 0x13);
  uStack_18 = CONCAT44(uStack_18._4_4_,1);
  local_10 = CONCAT71(local_10._1_7_,(char)uVar2);
  local_20 = uVar4;
  local_40._4_4_ = param_1[0xf];
  if (iVar5 == 0) goto LAB_ffffff8008365458;
  FUN_ffffff80080fcfec(&DAT_ffffff80087b77f0,s_mixer_blt_ffffff80086eb050,0x76a,uVar1);
  if (_DAT_ffffff8008acfc74 != 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087b7818,s_mixer_blt_ffffff80086eb050,0x76b,local_b0 & 0xffffffff);
    if (_DAT_ffffff8008acfc74 == 0) goto LAB_ffffff8008365458;
    FUN_ffffff80080fcfec(&DAT_ffffff80087b7840,s_mixer_blt_ffffff80086eb050,0x76c,local_b0._4_4_);
    if ((_DAT_ffffff8008acfc74 == 0) ||
       (FUN_ffffff80080fcfec
                  (&DAT_ffffff80087b7868,s_mixer_blt_ffffff80086eb050,0x76d,local_58._4_4_),
       _DAT_ffffff8008acfc74 == 0)) goto LAB_ffffff8008365458;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087b7890,s_mixer_blt_ffffff80086eb050,0x76e,local_50 & 0xffffffff);
  }
  if (_DAT_ffffff8008acfc74 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b78b8,s_mixer_blt_ffffff80086eb050,0x76f,local_50._4_4_);
  }
LAB_ffffff8008365458:
  uVar1 = *param_1;
  if (((uVar1 - 0x40 & 0xffffffbf) != 0 && (uVar1 - 0x100 & 0xfffffeff) != 0) &&
      ((uVar1 - 0x400 & 0xfffffbff) != 0 && (uVar1 & 0xffffffdf) != 0)) {
    if ((uVar1 & 0xfe0) == 0) {
      if ((uVar1 >> 0xc & 1) != 0) {
        local_78 = CONCAT44(1,(undefined4)local_78);
      }
      if ((uVar1 >> 0xd & 1) != 0) {
        uStack_18 = CONCAT44(1,(undefined4)uStack_18);
      }
      if ((uVar1 & 1) != 0) {
        local_70 = local_70 & 0xffffffff;
        local_10 = local_10 & 0xffffffff;
      }
      if ((uVar1 >> 1 & 1) != 0) {
        local_70 = CONCAT44(1,(undefined4)local_70);
        local_10 = CONCAT44(1,(undefined4)local_10);
      }
      if ((uVar1 >> 2 & 1) != 0) {
        local_70 = CONCAT44(2,(undefined4)local_70);
        local_10 = CONCAT44(2,(undefined4)local_10);
      }
      uVar4 = FUN_ffffff8008364fa0(&local_c0,&local_60,5,0);
    }
    else {
      FUN_ffffff80080fcfec(&DAT_ffffff80087b7598);
      uVar4 = 0xffffffff;
    }
    return uVar4;
  }
  if (uVar1 == 0x80) {
    uVar4 = FUN_ffffff8008363bc0(&local_c0,&local_60,0x100);
    return uVar4;
  }
  if (uVar1 < 0x81) {
    if (uVar1 == 0x20) {
      uVar4 = FUN_ffffff8008363bc0(&local_c0,&local_60,0x1000);
      return uVar4;
    }
    if (uVar1 == 0x40) {
      uVar4 = FUN_ffffff8008363bc0(&local_c0,&local_60,0x2000);
      return uVar4;
    }
    if (uVar1 == 0) {
      if (local_40._4_4_ == local_a0._4_4_) {
        if ((int)local_38 == (int)local_98) {
          uVar4 = FUN_ffffff8008363bc0(&local_c0,&local_60,0x400);
          return uVar4;
        }
      }
      if (param_2 == 2) {
        uVar4 = FUN_ffffff8008363bc0(&local_c0,&local_60,0x10000000);
        return uVar4;
      }
      uVar4 = FUN_ffffff8008363bc0(&local_c0,&local_60,0);
      return uVar4;
    }
  }
  else {
    if (uVar1 == 0x200) {
      uVar4 = FUN_ffffff8008363bc0(&local_c0,&local_60,0x300);
      return uVar4;
    }
    if (uVar1 < 0x201) {
      if (uVar1 == 0x100) {
        uVar4 = FUN_ffffff8008363bc0(&local_c0,&local_60,0x200);
        return uVar4;
      }
    }
    else {
      if (uVar1 == 0x400) {
        uVar4 = FUN_ffffff8008363bc0(&local_c0,&local_60,0x1100);
        return uVar4;
      }
      if (uVar1 == 0x800) {
        uVar4 = FUN_ffffff8008363bc0(&local_c0,&local_60,0x2100);
        return uVar4;
      }
    }
  }
  return 0xffffffff;
}

