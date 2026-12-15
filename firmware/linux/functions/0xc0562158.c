// 功能：控制台转义序列解析器：处理 ESC 引导的 CSI/OSC/字符集切换序列，执行光标移动、清屏、颜色 SGR、模式设置、设备状态应答等终端控制操作。
// 名称：do_con_trol
// 地址：0xc0562158
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void do_con_trol(int param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  int aiStack_40 [10];

  aiStack_40[0] = param_2;
  if (*(int *)(param_2 + 0x118) == 0xc) {
    if (param_3 - 8 < 6) {
      return;
    }
    if ((int)param_3 < 0x1c) {
      switch(param_3) {
      case 7:
      case 0x18:
      case 0x1a:
        goto switchD_c0562172_caseD_18;
      case 8:
        goto switchD_c0562172_caseD_8;
      case 9:
        goto switchD_c0562172_caseD_9;
      case 10:
      case 0xb:
      case 0xc:
        goto switchD_c0562172_caseD_a;
      case 0xd:
        goto switchD_c0562172_caseD_d;
      case 0xe:
        goto switchD_c0562172_caseD_e;
      case 0xf:
        goto switchD_c0562172_caseD_f;
      default:
        return;
      case 0x1b:
        goto switchD_c0562172_caseD_1b;
      }
    }
    if (param_3 == 0x7f) {
      return;
    }
    if (param_3 != 0x9b) {
      return;
    }
    goto switchD_c0562522_caseD_5b;
  }
  if ((int)param_3 < 0x1c) {
    switch(param_3) {
    case 0:
      return;
    case 7:
      if (*(int *)(param_2 + 0x1e4) == 0) {
        return;
      }
      kd_mksound(*(undefined4 *)(param_2 + 0x1e0));
      return;
    case 8:
switchD_c0562172_caseD_8:
      if (*(int *)(param_2 + 0xec) == 0) {
        return;
      }
      *(int *)(param_2 + 0xec) = *(int *)(param_2 + 0xec) + -1;
      *(byte *)(param_2 + 0x17a) = *(byte *)(param_2 + 0x17a) & 0xbf;
      *(int *)(param_2 + 0xfc) = *(int *)(param_2 + 0xfc) + -2;
      aiStack_40[1] = 8;
      atomic_notifier_call_chain(0xc0848c24,3,aiStack_40);
      return;
    case 9:
switchD_c0562172_caseD_9:
      uVar4 = *(uint *)(param_2 + 0xec);
      iVar11 = *(int *)(param_2 + 0xfc) + uVar4 * -2;
      *(int *)(param_2 + 0xfc) = iVar11;
      do {
        if (*(int *)(param_2 + 0xac) - 1U <= uVar4) break;
        uVar4 = uVar4 + 1;
        *(uint *)(param_2 + 0xec) = uVar4;
      } while ((1 << (uVar4 & 0x1f) & *(uint *)(param_2 + ((uVar4 & 0xff) >> 5) * 4 + 0x184)) == 0);
      *(uint *)(param_2 + 0xfc) = iVar11 + uVar4 * 2;
      aiStack_40[1] = 9;
      atomic_notifier_call_chain(0xc0848c24,3,aiStack_40);
      return;
    case 10:
    case 0xb:
    case 0xc:
switchD_c0562172_caseD_a:
      lf(param_2);
      iVar11 = vt_get_kbd_mode_bit(*(undefined2 *)(param_2 + 0xa8),3);
      if (iVar11 == 0) {
        return;
      }
    case 0xd:
switchD_c0562172_caseD_d:
      iVar11 = *(int *)(param_2 + 0xec);
      *(undefined4 *)(param_2 + 0xec) = 0;
      *(byte *)(param_2 + 0x17a) = *(byte *)(param_2 + 0x17a) & 0xbf;
      *(int *)(param_2 + 0xfc) = *(int *)(param_2 + 0xfc) + iVar11 * -2;
      aiStack_40[1] = 0xd;
      atomic_notifier_call_chain(0xc0848c24,3,aiStack_40);
      return;
    case 0xe:
switchD_c0562172_caseD_e:
      *(byte *)(param_2 + 0x178) = *(byte *)(param_2 + 0x178) | 1;
      uVar3 = set_translate(*(undefined1 *)(param_2 + 0x1d9),param_2);
      *(byte *)(param_2 + 0x178) = *(byte *)(param_2 + 0x178) | 4;
      *(undefined4 *)(param_2 + 0x1d4) = uVar3;
      return;
    case 0xf:
switchD_c0562172_caseD_f:
      *(byte *)(param_2 + 0x178) = *(byte *)(param_2 + 0x178) & 0xfe;
      uVar3 = set_translate(*(undefined1 *)(param_2 + 0x1d8),param_2);
      *(byte *)(param_2 + 0x178) = *(byte *)(param_2 + 0x178) & 0xfb;
      *(undefined4 *)(param_2 + 0x1d4) = uVar3;
      return;
    case 0x18:
    case 0x1a:
switchD_c0562172_caseD_18:
      *(undefined4 *)(param_2 + 0x118) = 0;
      return;
    case 0x1b:
switchD_c0562172_caseD_1b:
      *(undefined4 *)(param_2 + 0x118) = 1;
      return;
    }
  }
  else {
    if (param_3 == 0x7f) {
      return;
    }
    if (param_3 == 0x9b) goto switchD_c0562522_caseD_5b;
  }
  switch(*(int *)(param_2 + 0x118)) {
  case 1:
    *(undefined4 *)(param_2 + 0x118) = 0;
    switch(param_3) {
    case 0x23:
      *(undefined4 *)(param_2 + 0x118) = 5;
      break;
    case 0x25:
      *(undefined4 *)(param_2 + 0x118) = 8;
      break;
    case 0x28:
      *(undefined4 *)(param_2 + 0x118) = 6;
      break;
    case 0x29:
      *(undefined4 *)(param_2 + 0x118) = 7;
      break;
    case 0x37:
      uVar4 = (uint)*(byte *)(param_2 + 0x179);
      *(undefined4 *)(param_2 + 0xf4) = *(undefined4 *)(param_2 + 0xec);
      *(undefined4 *)(param_2 + 0xf8) = *(undefined4 *)(param_2 + 0xf0);
      *(uint *)(param_2 + 0x178) =
           (*(byte *)(param_2 + 0x178) & 1) << 1 | ((uVar4 & 7) >> 1) << 0xf |
           ((uVar4 & 0xf) >> 3) << 0x11 | ((uVar4 & 0x1f) >> 4) << 0x12 |
           ((uVar4 & 0x3f) >> 5) << 0x13 | ((uVar4 & 0x7f) >> 6) << 0x14 |
           *(uint *)(param_2 + 0x178) & 0xffe07ffd;
      *(undefined1 *)(param_2 + 0xe0) = *(undefined1 *)(param_2 + 0xdf);
      *(undefined2 *)(param_2 + 0x1da) = *(undefined2 *)(param_2 + 0x1d8);
      break;
    case 0x38:
switchD_c0562714_caseD_75:
      restore_cur(param_2);
      break;
    case 0x3d:
      vt_set_kbd_mode_bit(*(undefined2 *)(param_2 + 0xa8),0);
      break;
    case 0x3e:
      vt_clr_kbd_mode_bit(*(undefined2 *)(param_2 + 0xa8),0);
      break;
    case 0x44:
      lf(param_2);
      break;
    case 0x45:
      iVar11 = *(int *)(param_2 + 0xec);
      *(undefined4 *)(param_2 + 0xec) = 0;
      *(byte *)(param_2 + 0x17a) = *(byte *)(param_2 + 0x17a) & 0xbf;
      *(int *)(param_2 + 0xfc) = *(int *)(param_2 + 0xfc) + iVar11 * -2;
      aiStack_40[1] = 0xd;
      atomic_notifier_call_chain(0xc0848c24,3,aiStack_40);
      lf(param_2);
      break;
    case 0x48:
      iVar11 = param_2 + ((*(uint *)(param_2 + 0xec) & 0xff) >> 5) * 4;
      *(uint *)(iVar11 + 0x184) =
           *(uint *)(iVar11 + 0x184) | 1 << (*(uint *)(param_2 + 0xec) & 0x1f);
      break;
    case 0x4d:
      iVar11 = *(int *)(param_2 + 0xf0);
      if (iVar11 == *(int *)(param_2 + 200)) {
        scrdown(param_2,iVar11,*(undefined4 *)(param_2 + 0xcc),1);
      }
      else if (iVar11 != 0) {
        *(int *)(param_2 + 0xf0) = iVar11 + -1;
        *(int *)(param_2 + 0xfc) = *(int *)(param_2 + 0xfc) - *(int *)(param_2 + 0xb4);
      }
LAB_c0562e24:
      *(byte *)(param_2 + 0x17a) = *(byte *)(param_2 + 0x17a) & 0xbf;
      break;
    case 0x5a:
      respond_string(&DAT_c0764f84,*(undefined4 *)(param_1 + 400));
      break;
    case 0x5b:
switchD_c0562522_caseD_5b:
      *(undefined4 *)(param_2 + 0x118) = 2;
      return;
    case 0x5d:
      *(undefined4 *)(param_2 + 0x118) = 10;
      break;
    case 99:
      reset_terminal(param_2,1);
    }
    break;
  case 2:
    puVar10 = (undefined4 *)(param_2 + 0x11c);
    do {
      puVar10 = puVar10 + 1;
      *puVar10 = 0;
    } while ((undefined4 *)(param_2 + 0x15c) != puVar10);
    *(undefined4 *)(param_2 + 0x11c) = 0;
    *(undefined4 *)(param_2 + 0x118) = 3;
    if (param_3 == 0x5b) {
      *(undefined4 *)(param_2 + 0x118) = 4;
      return;
    }
    *(byte *)(param_2 + 0x17a) = *(byte *)(param_2 + 0x17a) & 0xdf | (param_3 == 0x3f) << 5;
    if (param_3 == 0x3f) {
      return;
    }
    uVar4 = 0;
    if (param_3 == 0x3b) {
LAB_c056247e:
      *(uint *)(param_2 + 0x11c) = uVar4 + 1;
      return;
    }
LAB_c05623fa:
    if (param_3 - 0x30 < 10) {
      param_2 = param_2 + *(int *)(param_2 + 0x11c) * 4;
      *(uint *)(param_2 + 0x120) = *(int *)(param_2 + 0x120) * 10 + (param_3 - 0x30);
      return;
    }
    *(undefined4 *)(param_2 + 0x118) = 0;
    switch(param_3) {
    case 99:
      if ((int)((uint)*(byte *)(param_2 + 0x17a) << 0x1a) < 0) {
        if (*(uint *)(param_2 + 0x120) == 0) {
          *(undefined4 *)(param_2 + 0xe4) = 2;
          return;
        }
        *(uint *)(param_2 + 0xe4) =
             *(int *)(param_2 + 0x128) << 0x10 | *(int *)(param_2 + 0x124) << 8 |
             *(uint *)(param_2 + 0x120);
        return;
      }
      goto switchD_c0562714_caseD_63;
    default:
      goto switchD_c0562414_caseD_64;
    case 0x68:
      set_mode(param_2,1);
      break;
    case 0x6c:
      set_mode(param_2,0);
      break;
    case 0x6d:
      if ((int)((uint)*(byte *)(param_2 + 0x17a) << 0x1a) < 0) {
        clear_selection();
        if (*(int *)(param_2 + 0x120) == 0) {
          *(undefined2 *)(param_2 + 0xe8) = *(undefined2 *)(param_2 + 0xea);
          return;
        }
        *(ushort *)(param_2 + 0xe8) =
             (ushort)*(undefined4 *)(param_2 + 0x124) | (ushort)(*(int *)(param_2 + 0x120) << 8);
        return;
      }
      goto switchD_c0562714_caseD_6d;
    case 0x6e:
      if (-1 < (int)((uint)*(byte *)(param_2 + 0x17a) << 0x1a)) {
        if (*(int *)(param_2 + 0x120) == 5) {
          respond_string(&DAT_c0764f8c,*(undefined4 *)(param_1 + 400));
        }
        else if (*(int *)(param_2 + 0x120) == 6) {
          if ((int)((uint)*(byte *)(param_2 + 0x178) << 0x1a) < 0) {
            iVar11 = *(int *)(param_2 + 200) + 1;
          }
          else {
            iVar11 = 1;
          }
          sprintf((char *)aiStack_40,"\x1b[%d;%dR",iVar11 + *(int *)(param_2 + 0xf0),
                  *(int *)(param_2 + 0xec) + 1);
          respond_string(aiStack_40,*(undefined4 *)(param_1 + 400));
        }
      }
    }
    break;
  case 3:
    if (param_3 != 0x3b) goto LAB_c05623fa;
    uVar4 = *(uint *)(param_2 + 0x11c);
    if (uVar4 < 0xf) goto LAB_c056247e;
    *(undefined4 *)(param_2 + 0x118) = 0;
switchD_c0562414_caseD_64:
    uVar4 = (uint)*(byte *)(param_2 + 0x17a);
    if ((int)(uVar4 << 0x1a) < 0) {
      *(byte *)(param_2 + 0x17a) = *(byte *)(param_2 + 0x17a) & 0xdf;
      return;
    }
    switch(param_3) {
    case 0x40:
      uVar6 = *(uint *)(param_2 + 0x120);
      uVar4 = *(int *)(param_2 + 0xac) - *(int *)(param_2 + 0xec);
      if ((uVar6 <= uVar4) && (uVar4 = uVar6, uVar6 == 0)) {
        uVar4 = 1;
      }
      insert_char(param_2,uVar4);
      break;
    case 0x41:
      iVar11 = *(int *)(param_2 + 0x120);
      if (iVar11 == 0) {
        iVar11 = 1;
        *(undefined4 *)(param_2 + 0x120) = 1;
      }
      gotoxy(param_2,*(undefined4 *)(param_2 + 0xec),*(int *)(param_2 + 0xf0) - iVar11);
      break;
    case 0x42:
    case 0x65:
      iVar11 = *(int *)(param_2 + 0x120);
      if (iVar11 == 0) {
        iVar11 = 1;
        *(undefined4 *)(param_2 + 0x120) = 1;
      }
      gotoxy(param_2,*(undefined4 *)(param_2 + 0xec),*(int *)(param_2 + 0xf0) + iVar11);
      break;
    case 0x43:
    case 0x61:
      iVar11 = *(int *)(param_2 + 0x120);
      if (iVar11 == 0) {
        iVar11 = 1;
        *(undefined4 *)(param_2 + 0x120) = 1;
      }
      gotoxy(param_2,*(int *)(param_2 + 0xec) + iVar11,*(undefined4 *)(param_2 + 0xf0));
      break;
    case 0x44:
      iVar11 = *(int *)(param_2 + 0x120);
      if (iVar11 == 0) {
        iVar11 = 1;
        *(undefined4 *)(param_2 + 0x120) = 1;
      }
      gotoxy(param_2,*(int *)(param_2 + 0xec) - iVar11,*(undefined4 *)(param_2 + 0xf0));
      break;
    case 0x45:
      iVar11 = *(int *)(param_2 + 0x120);
      if (iVar11 == 0) {
        iVar11 = 1;
        *(undefined4 *)(param_2 + 0x120) = 1;
      }
      gotoxy(param_2,0,*(int *)(param_2 + 0xf0) + iVar11);
      break;
    case 0x46:
      iVar11 = *(int *)(param_2 + 0x120);
      if (iVar11 == 0) {
        iVar11 = 1;
        *(undefined4 *)(param_2 + 0x120) = 1;
      }
      gotoxy(param_2,0,*(int *)(param_2 + 0xf0) - iVar11);
      break;
    case 0x47:
    case 0x60:
      if (*(int *)(param_2 + 0x120) != 0) {
        *(int *)(param_2 + 0x120) = *(int *)(param_2 + 0x120) + -1;
      }
      gotoxy(param_2,*(undefined4 *)(param_2 + 0x120),*(undefined4 *)(param_2 + 0xf0));
      break;
    case 0x48:
    case 0x66:
      iVar11 = *(int *)(param_2 + 0x120);
      if (iVar11 != 0) {
        iVar11 = iVar11 + -1;
        *(int *)(param_2 + 0x120) = iVar11;
      }
      iVar5 = *(int *)(param_2 + 0x124);
      if (iVar5 != 0) {
        iVar5 = iVar5 + -1;
        *(int *)(param_2 + 0x124) = iVar5;
      }
      if ((int)((uint)*(byte *)(param_2 + 0x178) << 0x1a) < 0) {
        iVar11 = iVar11 + *(int *)(param_2 + 200);
      }
      gotoxy(param_2,iVar5,iVar11);
      break;
    case 0x4a:
      csi_J(param_2,*(undefined4 *)(param_2 + 0x120));
      break;
    case 0x4b:
      iVar11 = *(int *)(param_2 + 0x120);
      if (iVar11 == 1) {
        iVar11 = *(int *)(param_2 + 0xec) + 1;
        puVar7 = (undefined2 *)(*(int *)(param_2 + 0xfc) + *(int *)(param_2 + 0xec) * -2);
      }
      else if (iVar11 == 2) {
        iVar11 = *(int *)(param_2 + 0xac);
        puVar7 = (undefined2 *)(*(int *)(param_2 + 0xfc) + *(int *)(param_2 + 0xec) * -2);
      }
      else {
        if (iVar11 != 0) {
          return;
        }
        puVar7 = *(undefined2 **)(param_2 + 0xfc);
        iVar11 = *(int *)(param_2 + 0xac) - *(int *)(param_2 + 0xec);
      }
      uVar2 = *(undefined2 *)(param_2 + 0x114);
      puVar8 = puVar7 + iVar11;
      for (; puVar7 != puVar8; puVar7 = puVar7 + 1) {
        *puVar7 = uVar2;
      }
      *(byte *)(param_2 + 0x17a) = *(byte *)(param_2 + 0x17a) & 0xbf;
      if ((param_2 == **(int **)(param_2 + 0x1ec)) && (_DAT_c0848618 == 0)) {
        do_update_region(param_2);
      }
      break;
    case 0x4c:
      uVar6 = *(uint *)(param_2 + 0x120);
      uVar4 = *(int *)(param_2 + 0xb0) - *(int *)(param_2 + 0xf0);
      if ((uVar6 <= uVar4) && (uVar4 = uVar6, uVar6 == 0)) {
        uVar4 = 1;
      }
      scrdown(param_2,*(int *)(param_2 + 0xf0),*(undefined4 *)(param_2 + 0xcc),uVar4);
      *(byte *)(param_2 + 0x17a) = *(byte *)(param_2 + 0x17a) & 0xbf;
      break;
    case 0x4d:
      uVar6 = *(uint *)(param_2 + 0x120);
      uVar4 = *(int *)(param_2 + 0xb0) - *(int *)(param_2 + 0xf0);
      if ((uVar6 <= uVar4) && (uVar4 = uVar6, uVar6 == 0)) {
        uVar4 = 1;
      }
      scrup(param_2,*(int *)(param_2 + 0xf0),*(undefined4 *)(param_2 + 0xcc),uVar4);
      *(byte *)(param_2 + 0x17a) = *(byte *)(param_2 + 0x17a) & 0xbf;
      break;
    case 0x50:
      uVar4 = *(uint *)(param_2 + 0x120);
      uVar6 = *(int *)(param_2 + 0xac) - *(int *)(param_2 + 0xec);
      if (uVar6 < uVar4) {
        uVar4 = uVar6;
      }
      else if (uVar4 == 0) {
        uVar4 = 1;
      }
      iVar11 = *(int *)(param_2 + 0xfc);
      puVar7 = (undefined2 *)(iVar11 + uVar4 * 2);
      puVar8 = puVar7 + (uVar6 - uVar4);
      iVar5 = iVar11 - (int)puVar7;
      for (; puVar7 != puVar8; puVar7 = puVar7 + 1) {
        *(undefined2 *)((int)puVar7 + iVar5) = *puVar7;
      }
      uVar2 = *(undefined2 *)(param_2 + 0x114);
      puVar8 = (undefined2 *)
               (iVar11 + ((*(int *)(param_2 + 0xac) - *(int *)(param_2 + 0xec)) - uVar4) * 2);
      puVar7 = puVar8 + uVar4;
      for (; puVar8 != puVar7; puVar8 = puVar8 + 1) {
        *puVar8 = uVar2;
      }
      *(byte *)(param_2 + 0x17a) = *(byte *)(param_2 + 0x17a) & 0xbf;
      if ((param_2 == **(int **)(param_2 + 0x1ec)) && (_DAT_c0848618 == 0)) {
        do_update_region(param_2,iVar11,*(int *)(param_2 + 0xac) - *(int *)(param_2 + 0xec));
      }
      break;
    case 0x58:
      uVar6 = *(uint *)(param_2 + 0x120);
      puVar7 = *(undefined2 **)(param_2 + 0xfc);
      uVar4 = *(int *)(param_2 + 0xac) - *(int *)(param_2 + 0xec);
      if (uVar6 == 0) {
        uVar6 = 1;
      }
      uVar2 = *(undefined2 *)(param_2 + 0x114);
      if (uVar6 <= uVar4) {
        uVar4 = uVar6;
      }
      puVar8 = puVar7 + uVar4;
      for (; puVar7 != puVar8; puVar7 = puVar7 + 1) {
        *puVar7 = uVar2;
      }
      if ((param_2 == **(int **)(param_2 + 0x1ec)) && (_DAT_c0848618 == 0)) {
        (**(code **)(*(int *)(param_2 + 0xd0) + 0x10))
                  (param_2,*(undefined4 *)(param_2 + 0xf0),*(undefined4 *)(param_2 + 0xec),1,uVar4);
      }
      goto LAB_c0562e24;
    case 0x5d:
      switch(*(undefined4 *)(param_2 + 0x120)) {
      case 1:
        if (-1 < (int)(uVar4 << 0x18)) {
          return;
        }
        if (0xf < *(uint *)(param_2 + 0x124)) {
          return;
        }
        *(undefined *)(param_2 + 0xe1) = (&DAT_c06ed52c)[*(uint *)(param_2 + 0x124)];
        if (-1 < (int)((uint)*(byte *)(param_2 + 0x179) << 0x1b)) {
          return;
        }
        goto LAB_c0562fa0;
      case 2:
        if (-1 < (int)(uVar4 << 0x18)) {
          return;
        }
        if (0xf < *(uint *)(param_2 + 0x124)) {
          return;
        }
        *(undefined *)(param_2 + 0xe3) = (&DAT_c06ed52c)[*(uint *)(param_2 + 0x124)];
        if ((*(byte *)(param_2 + 0x179) & 6) != 0) {
          return;
        }
LAB_c0562fa0:
        update_attr(param_2);
        break;
      case 8:
        *(byte *)(param_2 + 0xde) = *(byte *)(param_2 + 0xdd);
        if (*(short *)(param_2 + 0x100) == 0x100) {
          *(byte *)(param_2 + 0xde) = *(byte *)(param_2 + 0xdd) >> 1;
        }
        *(byte *)(param_2 + 0x179) = *(byte *)(param_2 + 0x179) & 0x81 | 2;
        *(undefined1 *)(param_2 + 0xdf) = *(undefined1 *)(param_2 + 0xde);
        update_attr(param_2);
        break;
      case 9:
        uVar4 = *(uint *)(param_2 + 0x124);
        if (0x3b < uVar4) {
          uVar4 = 0x3c;
        }
        DAT_c081e848 = uVar4 * 0x3c;
        poke_blanked_console();
        break;
      case 10:
        if (*(int *)(param_2 + 0x11c) == 0) {
          *(undefined4 *)(param_2 + 0x1e0) = 0x2ee;
        }
        else {
          *(undefined4 *)(param_2 + 0x1e0) = *(undefined4 *)(param_2 + 0x124);
        }
        break;
      case 0xb:
        if (*(int *)(param_2 + 0x11c) == 0) {
          *(undefined4 *)(param_2 + 0x1e4) = 0xc;
        }
        else {
          if (*(uint *)(param_2 + 0x124) < 2000) {
            uVar3 = __msecs_to_jiffies();
          }
          else {
            uVar3 = 0;
          }
          *(undefined4 *)(param_2 + 0x1e4) = uVar3;
        }
        break;
      case 0xc:
        if (((*(int *)(param_2 + 0x124) != 0) &&
            (uVar4 = *(int *)(param_2 + 0x124) - 1, uVar4 < 0x3f)) &&
           (*(int *)(&DAT_c0848738 + uVar4 * 0x14) != 0)) {
          set_console();
        }
        break;
      case 0xd:
        poke_blanked_console();
        break;
      case 0xe:
        uVar4 = *(uint *)(param_2 + 0x124);
        if (0x3b < uVar4) {
          uVar4 = 0x3c;
        }
        _DAT_c0848e00 = uVar4 * 6000;
        break;
      case 0xf:
        set_console(_DAT_c0848728);
        break;
      case 0x10:
        if ((*(int *)(param_2 + 0x11c) == 0) || (0xffcd < *(int *)(param_2 + 0x124) - 0x32U)) {
          *(undefined2 *)(param_2 + 0x1e8) = 200;
        }
        else {
          *(short *)(param_2 + 0x1e8) = (short)*(int *)(param_2 + 0x124);
        }
      }
      break;
    case 99:
switchD_c0562714_caseD_63:
      if (*(int *)(param_2 + 0x120) == 0) {
        respond_string(&DAT_c0764f84,*(undefined4 *)(param_1 + 400));
      }
      break;
    case 100:
      iVar11 = *(int *)(param_2 + 0x120);
      if (iVar11 != 0) {
        iVar11 = iVar11 + -1;
        *(int *)(param_2 + 0x120) = iVar11;
      }
      if ((int)((uint)*(byte *)(param_2 + 0x178) << 0x1a) < 0) {
        iVar11 = iVar11 + *(int *)(param_2 + 200);
      }
      gotoxy(param_2,*(undefined4 *)(param_2 + 0xec),iVar11);
      break;
    case 0x67:
      if (*(int *)(param_2 + 0x120) == 0) {
        iVar11 = param_2 + ((*(uint *)(param_2 + 0xec) & 0xff) >> 5) * 4;
        *(uint *)(iVar11 + 0x184) =
             *(uint *)(iVar11 + 0x184) & ~(1 << (*(uint *)(param_2 + 0xec) & 0x1f));
      }
      else if (*(int *)(param_2 + 0x120) == 3) {
        *(undefined4 *)(param_2 + 0x19c) = 0;
        *(undefined4 *)(param_2 + 0x1a0) = 0;
        *(undefined4 *)(param_2 + 0x194) = 0;
        *(undefined4 *)(param_2 + 0x198) = 0;
        *(undefined4 *)(param_2 + 0x18c) = 0;
        *(undefined4 *)(param_2 + 400) = 0;
        *(undefined4 *)(param_2 + 0x184) = 0;
        *(undefined4 *)(param_2 + 0x188) = 0;
      }
      break;
    case 0x6d:
switchD_c0562714_caseD_6d:
      uVar4 = 0;
      do {
        iVar11 = param_2 + uVar4 * 4;
        uVar6 = *(uint *)(iVar11 + 0x120);
        switch(uVar6) {
        case 0:
          *(byte *)(param_2 + 0x179) = *(byte *)(param_2 + 0x179) & 0x81 | 2;
          *(undefined1 *)(param_2 + 0xdf) = *(undefined1 *)(param_2 + 0xde);
          break;
        case 1:
          *(byte *)(param_2 + 0x179) = *(byte *)(param_2 + 0x179) & 0xf9 | 4;
          break;
        case 2:
          *(byte *)(param_2 + 0x179) = *(byte *)(param_2 + 0x179) & 0xf9;
          break;
        case 3:
          *(byte *)(param_2 + 0x179) = *(byte *)(param_2 + 0x179) | 8;
          break;
        case 4:
        case 0x15:
          *(byte *)(param_2 + 0x179) = *(byte *)(param_2 + 0x179) | 0x10;
          break;
        case 5:
          *(byte *)(param_2 + 0x179) = *(byte *)(param_2 + 0x179) | 0x20;
          break;
        default:
          uVar9 = uVar6;
          if (uVar6 - 0x5a < 0x12) {
            uVar9 = uVar6 - 0x3c;
            if (uVar6 < 100) {
              *(byte *)(param_2 + 0x179) = *(byte *)(param_2 + 0x179) & 0xf9 | 4;
            }
            *(uint *)(iVar11 + 0x120) = uVar9;
          }
          if (uVar9 - 0x1e < 8) {
            *(byte *)(param_2 + 0xdf) =
                 *(byte *)(param_2 + 0xdf) & 0xf0 | "keyboard.brl_nbchords"[uVar9 + 0x12];
          }
          else if (uVar9 - 0x28 < 8) {
            *(byte *)(param_2 + 0xdf) =
                 *(byte *)(param_2 + 0xdf) & 0xf | "keyboard.brl_nbchords"[uVar9 + 8] << 4;
          }
          break;
        case 7:
          *(byte *)(param_2 + 0x179) = *(byte *)(param_2 + 0x179) | 0x40;
          break;
        case 10:
          if ((int)((uint)*(byte *)(param_2 + 0x178) << 0x1f) < 0) {
            uVar1 = *(undefined1 *)(param_2 + 0x1d9);
          }
          else {
            uVar1 = *(undefined1 *)(param_2 + 0x1d8);
          }
          uVar3 = set_translate(uVar1,param_2);
          *(byte *)(param_2 + 0x178) = *(byte *)(param_2 + 0x178) & 0xf3;
          *(undefined4 *)(param_2 + 0x1d4) = uVar3;
          break;
        case 0xb:
          uVar3 = set_translate(2,param_2);
          *(byte *)(param_2 + 0x178) = *(byte *)(param_2 + 0x178) & 0xf3 | 4;
          *(undefined4 *)(param_2 + 0x1d4) = uVar3;
          break;
        case 0xc:
          uVar3 = set_translate(2,param_2);
          *(byte *)(param_2 + 0x178) = *(byte *)(param_2 + 0x178) & 0xf3 | 0xc;
          *(undefined4 *)(param_2 + 0x1d4) = uVar3;
          break;
        case 0x16:
          *(byte *)(param_2 + 0x179) = *(byte *)(param_2 + 0x179) & 0xf9 | 2;
          break;
        case 0x17:
          *(byte *)(param_2 + 0x179) = *(byte *)(param_2 + 0x179) & 0xf7;
          break;
        case 0x18:
          *(byte *)(param_2 + 0x179) = *(byte *)(param_2 + 0x179) & 0xef;
          break;
        case 0x19:
          *(byte *)(param_2 + 0x179) = *(byte *)(param_2 + 0x179) & 0xdf;
          break;
        case 0x1b:
          *(byte *)(param_2 + 0x179) = *(byte *)(param_2 + 0x179) & 0xbf;
          break;
        case 0x26:
          uVar4 = vc_t416_color(param_2,uVar4,0xc055f4f1);
          break;
        case 0x27:
          *(byte *)(param_2 + 0xdf) =
               *(byte *)(param_2 + 0xde) & 0xf | *(byte *)(param_2 + 0xdf) & 0xf0;
          break;
        case 0x30:
          uVar4 = vc_t416_color(param_2,uVar4,0xc055f56d);
          break;
        case 0x31:
          *(byte *)(param_2 + 0xdf) =
               *(byte *)(param_2 + 0xde) & 0xf0 | *(byte *)(param_2 + 0xdf) & 0xf;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 <= *(uint *)(param_2 + 0x11c));
      goto LAB_c0562fa0;
    case 0x71:
      uVar4 = *(uint *)(param_2 + 0x120);
      if (uVar4 < 4) {
        if (uVar4 == 3) {
          uVar4 = 4;
        }
        vt_set_led_state(*(undefined2 *)(param_2 + 0xa8),uVar4);
      }
      break;
    case 0x72:
      uVar4 = *(uint *)(param_2 + 0x120);
      if (uVar4 == 0) {
        uVar4 = 1;
        *(undefined4 *)(param_2 + 0x120) = 1;
      }
      uVar6 = *(uint *)(param_2 + 0x124);
      if (uVar6 == 0) {
        uVar6 = *(uint *)(param_2 + 0xb0);
        *(uint *)(param_2 + 0x124) = uVar6;
        if (uVar6 <= uVar4) {
          return;
        }
      }
      else {
        if (uVar6 <= uVar4) {
          return;
        }
        if (*(uint *)(param_2 + 0xb0) < uVar6) {
          return;
        }
      }
      iVar11 = uVar4 - 1;
      *(uint *)(param_2 + 0xcc) = uVar6;
      *(int *)(param_2 + 200) = iVar11;
      if ((*(byte *)(param_2 + 0x178) & 0x20) == 0) {
        iVar11 = 0;
      }
      gotoxy(param_2,0,iVar11);
      break;
    case 0x73:
      uVar4 = (uint)*(byte *)(param_2 + 0x179);
      *(undefined4 *)(param_2 + 0xf4) = *(undefined4 *)(param_2 + 0xec);
      *(undefined4 *)(param_2 + 0xf8) = *(undefined4 *)(param_2 + 0xf0);
      *(uint *)(param_2 + 0x178) =
           (*(byte *)(param_2 + 0x178) & 1) << 1 | ((uVar4 & 7) >> 1) << 0xf |
           ((uVar4 & 0xf) >> 3) << 0x11 | ((uVar4 & 0x1f) >> 4) << 0x12 |
           ((uVar4 & 0x3f) >> 5) << 0x13 | ((uVar4 & 0x7f) >> 6) << 0x14 |
           *(uint *)(param_2 + 0x178) & 0xffe07ffd;
      *(undefined1 *)(param_2 + 0xe0) = *(undefined1 *)(param_2 + 0xdf);
      *(undefined2 *)(param_2 + 0x1da) = *(undefined2 *)(param_2 + 0x1d8);
      break;
    case 0x75:
      goto switchD_c0562714_caseD_75;
    }
    break;
  default:
    *(undefined4 *)(param_2 + 0x118) = 0;
    break;
  case 5:
    *(undefined4 *)(param_2 + 0x118) = 0;
    if (param_3 == 0x38) {
      *(ushort *)(param_2 + 0x114) = *(ushort *)(param_2 + 0x114) & 0xff00 | 0x45;
      csi_J(param_2,2);
      *(ushort *)(param_2 + 0x114) = *(ushort *)(param_2 + 0x114) & 0xff00 | 0x20;
      do_update_region(param_2,*(undefined4 *)(param_2 + 0xbc),*(uint *)(param_2 + 0xd8) >> 1);
    }
    break;
  case 6:
    if (param_3 == 0x30) {
      *(undefined1 *)(param_2 + 0x1d8) = 1;
    }
    else if (param_3 == 0x42) {
      *(undefined1 *)(param_2 + 0x1d8) = 0;
    }
    else if (param_3 == 0x55) {
      *(undefined1 *)(param_2 + 0x1d8) = 2;
    }
    else if (param_3 == 0x4b) {
      *(undefined1 *)(param_2 + 0x1d8) = 3;
    }
    if (-1 < (int)((uint)*(byte *)(param_2 + 0x178) << 0x1f)) {
      uVar3 = set_translate(*(undefined1 *)(param_2 + 0x1d8),param_2);
      *(undefined4 *)(param_2 + 0x1d4) = uVar3;
    }
    goto LAB_c056220a;
  case 7:
    if (param_3 == 0x30) {
      *(undefined1 *)(param_2 + 0x1d9) = 1;
    }
    else if (param_3 == 0x42) {
      *(undefined1 *)(param_2 + 0x1d9) = 0;
    }
    else if (param_3 == 0x55) {
      *(undefined1 *)(param_2 + 0x1d9) = 2;
    }
    else if (param_3 == 0x4b) {
      *(undefined1 *)(param_2 + 0x1d9) = 3;
    }
    if ((int)((uint)*(byte *)(param_2 + 0x178) << 0x1f) < 0) {
      uVar3 = set_translate(*(undefined1 *)(param_2 + 0x1d9),param_2);
      *(undefined4 *)(param_2 + 0x1d4) = uVar3;
    }
    goto LAB_c056220a;
  case 8:
    *(undefined4 *)(param_2 + 0x118) = 0;
    if (param_3 == 0x40) {
      *(byte *)(param_2 + 0x17b) = *(byte *)(param_2 + 0x17b) & 0xfb;
    }
    else if ((param_3 == 0x47) || (param_3 == 0x38)) {
      *(byte *)(param_2 + 0x17b) = *(byte *)(param_2 + 0x17b) | 4;
    }
    break;
  case 10:
    if (param_3 == 0x50) {
      puVar10 = (undefined4 *)(param_2 + 0x11c);
      do {
        puVar10 = puVar10 + 1;
        *puVar10 = 0;
      } while ((undefined4 *)(param_2 + 0x15c) != puVar10);
      *(undefined4 *)(param_2 + 0x11c) = 0;
      *(undefined4 *)(param_2 + 0x118) = 0xb;
      return;
    }
    if (param_3 == 0x52) {
      reset_palette(param_2);
      *(undefined4 *)(param_2 + 0x118) = 0;
      return;
    }
    if (param_3 - 0x30 < 10) {
      *(undefined4 *)(param_2 + 0x118) = 0xc;
      return;
    }
    goto LAB_c056220a;
  case 0xb:
    if (((&DAT_c06e3e60)[param_3] & 0x44) != 0) {
      uVar3 = hex_to_bin(param_3 & 0xff);
      iVar11 = *(int *)(param_2 + 0x11c);
      iVar5 = iVar11 + 1;
      *(int *)(param_2 + 0x11c) = iVar5;
      *(undefined4 *)(param_2 + (iVar11 + 0x48) * 4) = uVar3;
      if (iVar5 == 7) {
        iVar11 = *(int *)(param_2 + 0x120) * 3 + param_2;
        *(char *)(iVar11 + 0x1a4) =
             (char)*(undefined4 *)(param_2 + 0x128) + (char)(*(int *)(param_2 + 0x124) << 4);
        *(char *)(iVar11 + 0x1a5) =
             (char)*(undefined4 *)(param_2 + 0x130) + (char)(*(int *)(param_2 + 300) << 4);
        *(char *)(iVar11 + 0x1a6) =
             (char)*(undefined4 *)(param_2 + 0x138) +
             (char)*(undefined4 *)(param_2 + 0x134) * '\x10';
        set_palette(param_2);
        *(undefined4 *)(param_2 + 0x118) = 0;
        return;
      }
      return;
    }
LAB_c056220a:
    *(undefined4 *)(param_2 + 0x118) = 0;
    break;
  case 0xc:
    break;
  }
  return;
}
