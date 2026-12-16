// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f592d0、FUN_00f3a384、FUN_00f19ce4、SBORROW4、CARRY4，使用字符串 "nand_do_write_ops: Device is write protected "，并访问全局量 LAB_00f3ba70，根据条件分支处理。
// 名称：FUN_00f3b9cc
// 地址：0xf3b9cc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f3b9cc(int param_1,undefined4 param_2,uint param_3,int param_4,int *param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  int local_44;
  uint local_40;
  int local_3c;
  int local_38;
  uint local_2c;
  uint local_28;

  iVar6 = *(int *)(param_1 + 0xa4);
  local_28 = param_5[3];
  uVar3 = *(uint *)(param_1 + 0x18);
  if (*param_5 == 1) {
    uVar3 = *(uint *)(param_1 + 0x1c);
  }
  local_38 = param_5[6];
  uVar7 = param_5[1];
  local_44 = param_5[7];
  iVar2 = param_1;
  if (uVar7 == 0) {
    iVar2 = 0;
  }
  param_5[2] = 0;
  if (uVar7 == 0) {
    return iVar2;
  }
  uVar5 = *(int *)(param_1 + 0x14) - 1;
  uVar8 = uVar5 & param_3;
  if (uVar8 == 0) {
    if ((uVar5 & uVar7) == 0) {
      bVar1 = 0;
    }
    else {
      bVar1 = 1;
    }
  }
  else {
    bVar1 = 1;
  }
  bVar9 = local_44 != 0;
  if ((bool)(bVar9 & bVar1)) {
LAB_00f3ba70:
    iVar2 = -0x16;
  }
  else {
    local_3c = FUN_00f592d0(param_3,param_4,*(undefined4 *)(iVar6 + 0x6c));
    (**(code **)(iVar6 + 0x1c))(param_1,local_3c);
    iVar2 = FUN_00f3a384(param_1);
    if (iVar2 != 0) {
      FUN_00f19ce4("nand_do_write_ops: Device is write protected\n");
      return -5;
    }
    uVar5 = *(uint *)(iVar6 + 0x60);
    local_40 = FUN_00f592d0(param_3,param_4,uVar5);
    local_2c = local_40 & *(uint *)(iVar6 + 0x80);
    uVar4 = ~(-1 << (*(int *)(iVar6 + 100) - uVar5 & 0xff));
    uVar5 = *(int *)(iVar6 + 0x84) << (uVar5 & 0xff);
    iVar2 = (int)uVar5 >> 0x1f;
    if (((int)(iVar2 - (param_4 + (uint)(uVar5 < param_3))) < 0 ==
         (SBORROW4(iVar2,param_4) != SBORROW4(iVar2 - param_4,(uint)(uVar5 < param_3)))) &&
       (param_4 = param_4 + (uint)CARRY4(param_3,param_5[1]), bVar11 = uVar5 < param_3 + param_5[1],
       (int)(iVar2 - (param_4 + (uint)bVar11)) < 0 !=
       (SBORROW4(iVar2,param_4) != SBORROW4(iVar2 - param_4,(uint)bVar11)))) {
      *(undefined4 *)(iVar6 + 0x84) = 0xffffffff;
    }
    if (bVar9) {
      if ((param_5[5] != 0) && (uVar3 < (uint)(param_5[5] + param_5[3]))) goto LAB_00f3ba70;
    }
    else {
      local_44 = 0;
    }
    while( true ) {
      uVar5 = *(uint *)(param_1 + 0x14);
      bVar11 = uVar4 <= local_2c;
      bVar10 = local_2c == uVar4;
      if (!bVar10) {
        bVar11 = uVar5 <= uVar7;
      }
      if (!bVar11 || (bVar10 || uVar7 == uVar5)) {
        param_4 = 0;
      }
      if (bVar11 && (!bVar10 && uVar7 != uVar5)) {
        param_4 = 1;
      }
      if ((uVar8 == 0) && (uVar5 <= uVar7)) {
        iVar2 = local_38;
      }
      else {
        *(undefined4 *)(iVar6 + 0x84) = 0xffffffff;
        uVar5 = uVar5 - uVar8;
        FUN_00f57fa0(*(int *)(iVar6 + 0x208) + 0xa00,0xff,*(undefined4 *)(param_1 + 0x14));
        if ((int)uVar7 <= (int)uVar5) {
          uVar5 = uVar7;
        }
        param_4 = 0;
        FUN_00f083a8(*(int *)(iVar6 + 0x208) + uVar8 + 0xa00,local_38,uVar5);
        iVar2 = *(int *)(iVar6 + 0x208) + 0xa00;
      }
      if (local_44 == 0) {
        FUN_00f57fa0(*(undefined4 *)(iVar6 + 0x1a4),0xff,*(undefined4 *)(param_1 + 0x18));
      }
      else {
        uVar8 = local_28;
        if (uVar3 <= local_28) {
          uVar8 = uVar3;
        }
        local_44 = FUN_00f3b72c(param_1,local_44,uVar8,param_5);
        local_28 = local_28 - uVar8;
      }
      iVar2 = (**(code **)(iVar6 + 0x48))(param_1,iVar6,iVar2,bVar9,local_2c,param_4,*param_5 == 2);
      if ((iVar2 != 0) || (uVar7 = uVar7 - uVar5, uVar7 == 0)) break;
      local_38 = local_38 + uVar5;
      local_40 = local_40 + 1;
      local_2c = local_40 & *(uint *)(iVar6 + 0x80);
      if (local_2c == 0) {
        local_3c = local_3c + 1;
        (**(code **)(iVar6 + 0x1c))(param_1,0xffffffff);
        (**(code **)(iVar6 + 0x1c))(param_1,local_3c);
      }
      uVar8 = 0;
    }
    param_5[2] = param_5[1] - uVar7;
    if (local_44 != 0) {
      param_5[4] = param_5[3];
    }
  }
  return iVar2;
}
