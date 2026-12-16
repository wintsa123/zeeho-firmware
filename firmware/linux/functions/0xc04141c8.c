// 功能：ARM 对齐异常总处理：取指令、解析 Thumb/ARM 编码并分派到 ldr/ldm/ldrh/ldrd 模拟器，更新 PC 与结果，或按策略发送信号
// 名称：do_alignment
// 地址：0xc04141c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint do_alignment(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint extraout_r2;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 in_cr0;
  undefined4 in_cr1;
  int iStack_c8;
  uint uStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  uint uStack_b4;
  ushort uStack_aa;
  uint auStack_a8 [33];

  uVar5 = *(uint *)(param_3 + 0x40);
  uStack_aa = 0;
  if (-1 < (int)(uVar5 << 0x18)) {
    enableIRQinterrupts();
    uVar5 = *(uint *)(param_3 + 0x40);
  }
  uVar4 = uVar5 & 0x20;
  uVar8 = *(uint *)(param_3 + 0x3c);
  if (uVar4 == 0) {
    auStack_a8[0] = uVar4;
    if ((uVar5 & 0xf) == 0) {
      iVar2 = __get_user_4(uVar8,*(int *)(((uint)&iStack_c8 & 0xffffe000) + 8) + -1);
      uVar5 = extraout_r2;
    }
    else {
      iVar2 = probe_kernel_read(auStack_a8,uVar8,4);
      uVar5 = auStack_a8[0];
    }
    bVar1 = false;
LAB_c0414282:
    iVar9 = 4;
    if (iVar2 != 0) goto LAB_c0414204;
  }
  else {
    iVar2 = alignment_get_thumb(param_3,uVar8 & 0xfffffffe,&uStack_aa);
    if (iVar2 != 0) goto LAB_c0414204;
    iVar2 = cpu_architecture();
    uVar5 = (uint)uStack_aa;
    if (((8 < iVar2) && ((uVar5 & 0xe000) == 0xe000)) && ((uStack_aa & 0x1800) != 0)) {
      bVar1 = true;
      iVar2 = alignment_get_thumb(param_3,(uVar8 & 0xfffffffe) + 2,auStack_a8);
      uVar5 = CONCAT22(uStack_aa,(undefined2)auStack_a8[0]);
      goto LAB_c0414282;
    }
    uVar4 = (uVar5 & 0xfff) >> 0xb;
    bVar1 = false;
    switch(uStack_aa >> 0xb) {
    case 9:
      iVar9 = 2;
      uVar5 = (uVar5 & 0x700) << 4 | (uVar5 & 0xff) << 2 | 0xe59f0000;
      break;
    case 10:
    case 0xb:
      iVar9 = 2;
      uVar5 = (uVar5 & 0x1ff) >> 6 |
              (uVar5 & 7) << 0xc | *(uint *)(&DAT_c06cf51c + ((uVar5 & 0xfff) >> 9) * 4) |
              (uVar5 & 0x38) << 0xd;
      break;
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
      if ((uStack_aa & 0x1000) == 0) {
        iVar2 = 4;
      }
      else {
        iVar2 = 6;
      }
      iVar9 = 2;
      uVar5 = (int)(uVar5 & 0x7c0) >> iVar2 | (uVar5 & 0x1000) << 10 | (uVar5 & 7) << 0xc |
              (uVar5 & 0x38) << 0xd | uVar4 << 0x14 | 0xe5800000;
      break;
    case 0x10:
    case 0x11:
      iVar9 = 2;
      uVar5 = (uVar5 & 7) << 0xc | (uVar5 & 0x38) << 0xd | uVar4 << 0x14 | (int)uVar5 >> 5 & 0xeU |
              (int)uVar5 >> 1 & 0x300U | 0xe1c000b0;
      break;
    case 0x12:
    case 0x13:
      iVar9 = 2;
      uVar5 = (uVar5 & 0x700) << 4 | (uVar5 & 0xff) << 2 | uVar4 << 0x14 | 0xe58d0000;
      break;
    default:
      iVar9 = 2;
      uVar5 = 0xdeadc0de;
      break;
    case 0x16:
    case 0x17:
      if ((uVar5 & 0x600) == 0x400) {
        iVar9 = 2;
        uVar5 = uVar5 & 0xff | *(uint *)(&LAB_c06cf53c + ((uVar5 & 0x1ff) >> 8 | uVar4 << 1) * 4);
      }
      else {
        iVar9 = 2;
        uVar5 = 0xdeadc0de;
      }
      break;
    case 0x18:
    case 0x19:
      uVar3 = (uVar5 & 0x7ff) >> 8;
      iVar9 = 2;
      if ((uVar4 << uVar3 & uVar5) == 0) {
        uVar5 = 0x200000;
      }
      else {
        uVar5 = 0;
      }
      uVar5 = uVar5 | (byte)uStack_aa | uVar4 << 0x14 | uVar3 << 0x10 | 0xe8800000;
    }
  }
  if ((*(uint *)(param_3 + 0x40) & 0xf) == 0) {
    _DAT_c0836240 = _DAT_c0836240 + 1;
    if ((int)(_DAT_c0836250 << 0x1f) < 0) {
      iStack_c8 = iVar9 << 1;
      iVar2 = *(int *)(((uint)&iStack_c8 & 0xffffe000) + 0xc);
      uStack_c4 = uVar5;
      if (iVar9 == 2) {
        uStack_c4 = (uint)uStack_aa;
      }
      iStack_c0 = param_1;
      uStack_bc = param_2;
      printk("Alignment trap: %s (%d) PC=0x%08lx Instr=0x%0*lx Address=0x%08lx FSR 0x%03x\n",
             iVar2 + 0x30c,*(undefined4 *)(iVar2 + 0x1e8),uVar8);
    }
    uStack_b4 = _DAT_c0836250 & 2;
    if (uStack_b4 == 0) {
      if ((_DAT_c0836250 & 4) != 0) {
        auStack_a8[0] = 7;
        auStack_a8[2] = 0x30001;
        auStack_a8[1] = uStack_b4;
        auStack_a8[3] = param_1;
        force_sig_info(7,auStack_a8,*(undefined4 *)(((uint)&iStack_c8 & 0xffffe000) + 0xc));
        return uStack_b4;
      }
      disableIRQinterrupts();
      if ((*(uint *)((uint)&iStack_c8 & 0xffffe000) & 0xf) == 0) {
        coprocessor_moveto(0xf,0,0,_DAT_c0836254,in_cr1,in_cr0);
        InstructionSynchronizationBarrier(0xf);
        return 0;
      }
      return 0;
    }
    iVar2 = *(int *)(param_3 + 0x3c);
  }
  else {
    iVar2 = *(int *)(param_3 + 0x3c);
    _DAT_c0836248 = _DAT_c0836248 + 1;
    _DAT_c0836244 = iVar2;
  }
  uVar4 = uVar5 & 0xe000000;
  *(int *)(param_3 + 0x3c) = iVar2 + iVar9;
  if (uVar4 == 0x6000000) {
    uVar4 = *(uint *)(param_3 + (uVar5 & 0xf) * 4);
    if ((uVar5 & 0xff0) != 0) {
      uVar7 = uVar5 & 0x60;
      uVar3 = (uVar5 & 0xfff) >> 7;
      if (uVar7 == 0x40) {
        uVar4 = (int)uVar4 >> uVar3;
        pcVar6 = do_alignment_ldrstr + 1;
        goto LAB_c0414308;
      }
      if (uVar7 < 0x41) {
        if (uVar7 == 0) {
          uVar4 = uVar4 << uVar3;
        }
        else if (uVar7 == 0x20) {
          uVar4 = uVar4 >> uVar3;
          pcVar6 = do_alignment_ldrstr + 1;
          goto LAB_c0414308;
        }
      }
      else if (uVar7 == 0x60) {
        if (uVar3 == 0) {
          uVar4 = uVar4 >> 1;
          if (-1 < *(int *)(param_3 + 0x40) << 2) goto LAB_c0414490;
          uVar4 = uVar4 | 0x80000000;
          pcVar6 = do_alignment_ldrstr + 1;
        }
        else {
          uVar4 = uVar4 >> uVar3 | uVar4 << 0x20 - uVar3;
          pcVar6 = do_alignment_ldrstr + 1;
        }
        goto LAB_c0414308;
      }
    }
LAB_c0414490:
    pcVar6 = do_alignment_ldrstr + 1;
    goto LAB_c0414308;
  }
  if (uVar4 < 0x6000001) {
    if (uVar4 == 0) {
      if ((int)(uVar5 << 9) < 0) {
        uVar4 = uVar5 & 0xf | uVar5 >> 4 & 0xf0;
      }
      else {
        uVar4 = *(uint *)(param_3 + (uVar5 & 0xf) * 4);
      }
      if (((uVar5 & 0xf0) == 0xb0) || ((~uVar5 & 0x1000f0) == 0)) {
        pcVar6 = do_alignment_ldrhstrh + 1;
      }
      else {
        if ((uVar5 & 0x1000d0) != 0xd0) {
          if ((uVar5 & 0x1f00ff0) == 0x1000090) {
            printk(&DAT_c074a1f8);
          }
          goto LAB_c0414394;
        }
        pcVar6 = do_alignment_ldrdstrd + 1;
      }
      goto LAB_c0414308;
    }
    if ((uVar4 != 0x4000000) || ((uVar5 & 0xf0000000) == 0xf0000000)) goto LAB_c0414394;
    uVar4 = uVar5 & 0xfff;
    uVar3 = do_alignment_ldrstr(param_1,uVar5,param_3);
  }
  else {
    if (uVar4 != 0x8000000) goto LAB_c0414394;
    pcVar6 = do_alignment_ldmstm + 1;
    uVar4 = 0;
    if (bVar1) {
      uVar4 = uVar5 >> 0x10;
      uVar3 = uVar4 & 0xffe0;
      if (uVar3 == 0xe940) {
LAB_c041467c:
        uVar4 = 0;
        pcVar6 = do_alignment_ldrdstrd + 1;
      }
      else {
        if (uVar3 < 0xe941) {
          if (uVar3 != 0xe8e0) {
            if (uVar3 < 0xe8e1) {
              if ((uVar4 & 0xffc0) != 0xe880) {
                if (uVar3 != 0xe860) goto LAB_c0414394;
                goto LAB_c04146c4;
              }
            }
            else if ((uVar4 & 0xffc0) != 0xe900) goto LAB_c0414394;
            uVar4 = 0;
            pcVar6 = do_alignment_ldmstm + 1;
            goto LAB_c0414308;
          }
        }
        else if (uVar3 != 0xe9e0) {
          if (0xe9e0 < uVar3) {
            if (((uVar3 != 0xf840) || ((uVar4 & 0xf) != 0xd)) || ((uVar5 & 0x9ff) != 0x904))
            goto LAB_c0414394;
            auStack_a8[0] = 0xe92d0000;
            auStack_a8[1] = 0xe8bd0000;
            uVar4 = 0;
            pcVar6 = do_alignment_ldmstm + 1;
            uVar5 = 1 << ((uVar5 & 0xffff) >> 0xc) | auStack_a8[(uVar5 & 0x1fffff) >> 0x14];
            goto LAB_c0414308;
          }
          if (uVar3 != 0xe960) {
            if (uVar3 != 0xe9c0) goto LAB_c0414394;
            goto LAB_c041467c;
          }
        }
LAB_c04146c4:
        uVar4 = (uVar5 & 0xff) << 2;
        pcVar6 = do_alignment_ldrdstrd + 1;
      }
    }
LAB_c0414308:
    uVar3 = (*pcVar6)(param_1,uVar5,param_3);
  }
  if (1 < uVar3) {
    if (uVar3 != 2) {
      return 0;
    }
    if (-1 < (int)(uVar5 << 8)) {
      uVar4 = -uVar4;
    }
    if (-1 < (int)(uVar5 << 7)) {
      param_1 = param_1 + uVar4;
    }
    if ((uVar5 & 0x1200000) == 0x1000000) {
      return 0;
    }
    *(int *)(param_3 + ((uVar5 & 0xfffff) >> 0x10) * 4) = param_1;
    return 0;
  }
  *(int *)(param_3 + 0x3c) = *(int *)(param_3 + 0x3c) - iVar9;
  if (uVar3 != 0) {
LAB_c0414204:
    do_bad_area(param_1,param_2,param_3);
    return 0;
  }
LAB_c0414394:
  if (iVar9 == 2) {
    uVar5 = (uint)uStack_aa;
  }
  printk(&DAT_c074a228,iVar9 << 1,uVar5,uVar8);
  _DAT_c083624c = _DAT_c083624c + 1;
  return 1;
}
