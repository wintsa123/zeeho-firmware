// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc98a0、FUN_ram_02dc98ec、FUN_ram_02e6869e、Refill，使用字符串 "Refill(S)=%d "，并访问全局量 LAB_ram_02dec396，根据条件分支处理。
// 名称：FUN_ram_02dec296
// 地址：0x2dec296
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dec296(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  int extraout_a1;
  int extraout_a1_00;
  int extraout_a1_01;
  int extraout_a1_02;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;

  puVar7 = *(undefined4 **)(param_1 + 0x138);
  uVar6 = *(undefined4 *)(param_1 + 0x13c);
  uVar1 = *(uint *)(param_1 + 0x178);
  uVar4 = *(uint *)(param_1 + 0x17c);
  if (-1 < param_4) {
    uVar2 = *(uint *)(param_1 + 0x188);
    if (((int)uVar2 >> 0x1f < param_4) || ((param_4 == (int)uVar2 >> 0x1f && (uVar2 < param_3)))) {
      uVar2 = *(uint *)(param_1 + 0x180);
      iVar3 = *(int *)(param_1 + 0x184);
      if ((iVar3 - uVar4 == (uint)(uVar2 < uVar2 - uVar1)) && (uVar2 - uVar1 < param_3)) {
        return 1;
      }
      uVar1 = uVar1 + param_3;
      *(uint *)(param_1 + 0xa08) = uVar1 & 0xffffffe0;
      if ((uVar1 == uVar2) && ((uint)(uVar1 < param_3) + uVar4 + param_4 == iVar3)) {
        *(uint *)(param_1 + 0x178) = uVar2;
        *(int *)(param_1 + 0x17c) = iVar3;
        *(undefined4 *)(param_1 + 0x18c) = 0;
        *(undefined4 *)(param_1 + 0x188) = 0;
        return 0;
      }
      if (*(char *)(param_1 + 0xaf0) == '\0') {
        (*(code *)puVar7[1])(uVar6,(code *)puVar7[1],uVar1 & 0xffffffe0,0,0);
        uVar1 = (*(code *)*puVar7)(uVar6,*(undefined4 *)(param_1 + 0x148),0x10000,(code *)*puVar7);
        iVar3 = extraout_a1_01;
      }
      else {
        FUN_ram_02dc98a0(*(undefined4 *)(param_1 + 0x140));
        uVar1 = FUN_ram_02dc98ec(*(undefined4 *)(param_1 + 0x140),*(undefined4 *)(param_1 + 0x148),
                                 0x10000);
        iVar3 = extraout_a1_00;
      }
      FUN_ram_02e6869e("Refill(S)=%d\n",0x10000);
      if ((int)uVar1 < 1) {
        return 1;
      }
      if (iVar3 < 0) {
        return 1;
      }
      uVar4 = *(uint *)(param_1 + 0x178);
      uVar2 = uVar4 + param_3;
      *(uint *)(param_1 + 0x178) = uVar2;
      uVar5 = *(int *)(param_1 + 0x18c) + param_3 & 0x1f;
      *(uint *)(param_1 + 0x17c) = param_4 + *(int *)(param_1 + 0x17c) + (uint)(uVar2 < uVar4);
      *(uint *)(param_1 + 0x18c) = uVar5;
      if (uVar1 < uVar5) {
        return 1;
      }
      *(uint *)(param_1 + 0x188) = uVar1 - uVar5;
      return 0;
    }
    *(uint *)(param_1 + 0x17c) = (uint)(uVar1 + param_3 < uVar1) + uVar4 + param_4;
    *(uint *)(param_1 + 0x178) = uVar1 + param_3;
    *(uint *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + param_3;
LAB_ram_02dec396:
    *(uint *)(param_1 + 0x188) = uVar2 - param_3;
    return 0;
  }
  uVar2 = -param_3;
  uVar5 = -(uint)(uVar2 != 0) - param_4;
  if (-(uint)(uVar2 != 0) == param_4) {
    if (uVar2 <= *(uint *)(param_1 + 0x18c)) {
      *(uint *)(param_1 + 0x18c) = *(uint *)(param_1 + 0x18c) + param_3;
      *(uint *)(param_1 + 0x178) = uVar1 + param_3;
      *(uint *)(param_1 + 0x17c) = (uint)(uVar1 + param_3 < uVar1) + uVar4 + param_4;
      uVar2 = *(uint *)(param_1 + 0x188);
      goto LAB_ram_02dec396;
    }
  }
  else if (uVar4 < uVar5) {
    return 1;
  }
  if ((uVar5 != uVar4) || (uVar2 <= uVar1)) {
    uVar1 = uVar1 + param_3 & 0xffffffe0;
    *(uint *)(param_1 + 0xa08) = uVar1;
    if (*(char *)(param_1 + 0xaf0) == '\0') {
      (*(code *)puVar7[1])(uVar6,(code *)puVar7[1],uVar1,0,0);
      iVar3 = extraout_a1_02;
    }
    else {
      FUN_ram_02dc98a0(*(undefined4 *)(param_1 + 0x140));
      iVar3 = extraout_a1;
    }
    if (-1 < iVar3) {
      FUN_ram_02e6869e("Refill(S)=%d\n",0x10000);
      uVar1 = (*(code *)*puVar7)(uVar6,*(undefined4 *)(param_1 + 0x148),0x10000,(code *)*puVar7);
      if (0 < (int)uVar1) {
        uVar4 = *(uint *)(param_1 + 0x178);
        uVar5 = uVar4 + param_3;
        uVar2 = *(int *)(param_1 + 0x18c) + param_3 & 0x1f;
        *(uint *)(param_1 + 0x178) = uVar5;
        *(uint *)(param_1 + 0x17c) = param_4 + *(int *)(param_1 + 0x17c) + (uint)(uVar5 < uVar4);
        *(uint *)(param_1 + 0x18c) = uVar2;
        if (uVar2 <= uVar1) {
          *(uint *)(param_1 + 0x188) = uVar1 - uVar2;
          return 0;
        }
      }
    }
  }
  return 1;
}
