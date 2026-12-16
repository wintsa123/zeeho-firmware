// 功能：sigaltstack 系统调用实现：读取并校验用户的备用栈（SS_ONSTACK/SS_DISABLE、最小栈大小），更新 task 的 altstack 并复制旧值回用户。
// 名称：do_sigaltstack.constprop.0
// 地址：0xc0424f74
// 组件：Linux
// 反编译器：Ghidra 12.2

uint do_sigaltstack_constprop_0(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 extraout_r2;
  uint extraout_r2_00;
  uint uVar6;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint extraout_r12;
  undefined8 uVar11;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;

  uVar7 = 2;
  iVar1 = *(int *)(((uint)auStack_30 & 0xffffe000) + 0xc);
  uVar10 = *(uint *)(iVar1 + 0x368);
  uVar9 = *(uint *)(iVar1 + 0x36c);
  uVar8 = *(uint *)(iVar1 + 0x370);
  if (uVar9 != 0) {
    uVar4 = ~uVar8 >> 0x1f;
    if (param_3 <= uVar10) {
      uVar4 = 0;
    }
    uVar7 = 0;
    if (uVar4 != 0) {
      uVar7 = (uint)(param_3 - uVar10 <= uVar9);
    }
  }
  if (param_1 != 0) {
    uVar3 = *(uint *)(((uint)auStack_30 & 0xffffe000) + 8);
    uVar5 = param_1 + 0xc;
    uVar4 = uVar5;
    if (param_1 < 0xfffffff4) {
      uVar4 = (uVar5 - uVar3) - 1;
    }
    uVar6 = uVar3;
    if (param_1 < 0xfffffff4 && uVar5 <= uVar3) {
      uVar6 = 0;
    }
    if (uVar6 != 0) {
      return 0xfffffff2;
    }
    __get_user_4(param_1,uVar3 - 1,uVar4);
    uStack_2c = extraout_r2;
    __get_user_4(param_1 + 4,*(int *)(((uint)auStack_30 & 0xffffe000) + 8) + -1);
    uVar4 = __get_user_4(param_1 + 8);
    if ((uVar4 | extraout_r3) != 0) {
      return uVar4 | extraout_r3;
    }
    uVar4 = (uint)auStack_30 & 0xffffe000;
    iVar1 = *(int *)(uVar4 + 0xc);
    if (((-1 < *(int *)(iVar1 + 0x370)) && (*(uint *)(iVar1 + 0x368) < param_3)) &&
       (param_3 - *(uint *)(iVar1 + 0x368) <= *(uint *)(iVar1 + 0x36c))) {
      return 0xffffffff;
    }
    if (2 < (extraout_r12 & 0x7fffffff)) {
      return 0xffffffea;
    }
    if ((extraout_r12 & 0x7fffffff) == 2) {
      uStack_2c = 0;
      uVar3 = 0;
    }
    else {
      uVar3 = extraout_r2_00;
      if (extraout_r2_00 < 0x800) {
        return 0xfffffff4;
      }
    }
    *(undefined4 *)(iVar1 + 0x368) = uStack_2c;
    *(uint *)(*(int *)(uVar4 + 0xc) + 0x36c) = uVar3;
    *(uint *)(*(int *)(uVar4 + 0xc) + 0x370) = extraout_r12;
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar3 = *(uint *)(((uint)auStack_30 & 0xffffe000) + 8);
  uVar4 = uVar3;
  if (param_2 < 0xfffffff4 && param_2 + 0xc <= uVar3) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    uVar2 = __put_user_4(param_2,uVar3 - 1,uVar10);
    uVar11 = __put_user_4(param_2 + 8,*(int *)(((uint)auStack_30 & extraout_r3_00) + 8) + -1,uVar9,
                          uVar2);
    uVar7 = __put_user_4(param_2 + 4,(int)((ulonglong)uVar11 >> 0x20),uVar8 & 0x80000000 | uVar7,
                         extraout_r3_01 | (uint)uVar11);
    return uVar7 | extraout_r3_02;
  }
  return 0xfffffff2;
}
