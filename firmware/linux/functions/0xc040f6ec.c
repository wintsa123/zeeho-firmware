// 功能：ARM 信号投递主流程：检查可重启系统调用，为 rt_sigframe 计算并校验用户栈位置，调用 setup_sigframe/setup_return，最后 signal_setup_done
// 名称：do_signal
// 地址：0xc040f6ec
// 组件：Linux
// 反编译器：Ghidra 12.2

int do_signal(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  uint extraout_r3;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auStack_b8 [4];
  int iStack_b4;
  undefined1 auStack_a4 [132];

  if (param_2 == 0) {
    uVar7 = 0;
    uVar9 = 0;
LAB_c040f76a:
    iVar8 = get_signal(auStack_b8);
    iVar3 = 0;
    if (iVar8 == 0) {
LAB_c040f732:
      puVar4 = (uint *)((uint)auStack_b8 & 0xffffe000);
      disableIRQinterrupts();
      uVar6 = *puVar4;
      *puVar4 = uVar6 & 0xffefffff;
      if ((int)(uVar6 << 0xb) < 0) {
        __set_current_blocked(puVar4[3] + 0x350);
      }
      if (iVar3 != 0) {
        if (param_1[0xf] == uVar7) {
          param_1[0xf] = uVar9;
        }
        else {
          iVar3 = 0;
        }
      }
      return iVar3;
    }
  }
  else {
    uVar9 = param_1[0xf];
    uVar6 = *param_1;
    if ((param_1[0x10] & 0x20) == 0) {
      iVar3 = 4;
    }
    else {
      iVar3 = 2;
    }
    uVar7 = uVar9 - iVar3;
    if (uVar6 == 0xfffffdfc) {
      param_1[0xf] = uVar7;
      iVar3 = -1;
      *param_1 = param_1[0x11];
      iVar8 = get_signal(auStack_b8);
      if (iVar8 == 0) goto LAB_c040f732;
      if (uVar7 == param_1[0xf]) {
LAB_c040f96c:
        param_1[0xf] = uVar9;
        *param_1 = 0xfffffffc;
      }
    }
    else {
      if (2 < uVar6 + 0x202) goto LAB_c040f76a;
      param_1[0xf] = uVar7;
      *param_1 = param_1[0x11];
      iVar3 = get_signal(auStack_b8);
      if (iVar3 == 0) {
        iVar3 = 1;
        goto LAB_c040f732;
      }
      if ((param_1[0xf] == uVar7) &&
         (((uVar6 & 0xfffffffd) == 0xfffffdfc || ((uVar6 == 0xfffffe00 && (-1 < iStack_b4 << 3))))))
      goto LAB_c040f96c;
    }
  }
  piVar5 = (int *)((uint)auStack_b8 & 0xffffe000);
  iVar3 = piVar5[3];
  uVar7 = param_1[0xd];
  iVar8 = iVar3 + 0x340;
  if (*piVar5 << 0xb < 0) {
    iVar8 = iVar3 + 0x350;
  }
  if (iStack_b4 << 0x1d < 0) {
    if (((iStack_b4 << 4 < 0) && (uVar9 = *(uint *)(iVar3 + 0x36c), uVar9 != 0)) &&
       ((uVar6 = *(uint *)(iVar3 + 0x368), *(int *)(iVar3 + 0x370) < 0 ||
        ((uVar7 <= uVar6 || (uVar9 < uVar7 - uVar6)))))) {
      uVar7 = uVar9 + uVar6;
    }
    uVar9 = piVar5[2];
    uVar6 = uVar7 - 0x370 & 0xfffffff8;
    if (uVar6 < 0xfffffc90 && uVar6 + 0x370 <= uVar9) {
      uVar9 = 0;
    }
    if (uVar9 == 0 && uVar6 != 0) {
      uVar9 = copy_siginfo_to_user(uVar6,auStack_a4);
      uVar10 = uVar6 + 0x80;
      __put_user_4(uVar10,*(int *)(((uint)auStack_b8 & 0xffffe000) + 8) + -1,0);
      uVar1 = __put_user_4(uVar6 + 0x84);
      uVar2 = __save_altstack(uVar6 + 0x88,param_1[0xd]);
      uVar7 = setup_sigframe(uVar10,param_1,iVar8);
      uVar7 = extraout_r3 | uVar1 | uVar9 | uVar2 | uVar7;
      if ((uVar7 == 0) && (uVar7 = setup_return(param_1,auStack_b8,uVar6 + 0x368,uVar6), uVar7 == 0)
         ) {
        param_1[1] = uVar6;
        param_1[2] = uVar10;
      }
      goto LAB_c040f7d0;
    }
  }
  else {
    if (((iStack_b4 << 4 < 0) && (uVar9 = *(uint *)(iVar3 + 0x36c), uVar9 != 0)) &&
       ((uVar6 = *(uint *)(iVar3 + 0x368), *(int *)(iVar3 + 0x370) < 0 ||
        ((uVar7 <= uVar6 || (uVar9 < uVar7 - uVar6)))))) {
      uVar7 = uVar6 + uVar9;
    }
    uVar9 = piVar5[2];
    uVar6 = uVar7 - 0x2f0 & 0xfffffff8;
    uVar7 = uVar9;
    if (uVar6 < 0xfffffd10 && uVar6 + 0x2f0 <= uVar9) {
      uVar7 = 0;
    }
    if (uVar7 == 0 && uVar6 != 0) {
      uVar9 = __put_user_4(uVar6,uVar9 - 1,0x5ac3c35a);
      uVar7 = setup_sigframe(uVar6,param_1,iVar8);
      uVar7 = uVar7 | uVar9;
      if (uVar7 == 0) {
        uVar7 = setup_return(param_1,auStack_b8,uVar6 + 0x2e8,uVar6);
      }
      goto LAB_c040f7d0;
    }
  }
  uVar7 = 1;
LAB_c040f7d0:
  uVar9 = param_1[0x10];
  param_1[0x10] = uVar9 & 0xfffffebf;
  if (((int)(uVar9 << 0x18) < 0) ||
     (((uVar9 & 0x1f) != 0x10 && (((uint)((uVar9 & 0x1f) == 0) & DAT_c080080c >> 3) == 0)))) {
    if ((DAT_c080080c & 8) == 0) {
      uVar7 = uVar7 | 1;
      param_1[0x10] = uVar9 & 0xfffffe30 | 0x10;
    }
    else {
      uVar7 = uVar7 | 1;
      param_1[0x10] = uVar9 & 0xfffffe30;
    }
  }
  signal_setup_done(uVar7,auStack_b8);
  return 0;
}
