// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8b3da、FUN_ram_02d8b3f2、FUN_ram_02e01804、FUN_ram_02e01958、FUN_ram_02d7e1f8，使用字符串 "[V] size:%d, t:%8llx "，并访问全局量 LAB_ram_02e01c4a，根据条件分支处理。
// 名称：FUN_ram_02e01b3c
// 地址：0x2e01b3c
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e01b3c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int unaff_gp;
  int local_38;
  undefined1 auStack_34 [4];

  iVar5 = param_1[3];
  iVar7 = param_1[1];
  iVar8 = param_1[2];
  iVar9 = *(int *)(iVar5 + 0x650);
  iVar1 = FUN_ram_02d8b3da();
  if (iVar1 != 0) {
    FUN_ram_02d8b3f2();
    *(int *)(iVar5 + 0x65c) = *(int *)(iVar5 + 0x65c) + 0x14;
    return false;
  }
  if (iVar9 <= iVar8 - iVar7) {
    param_1[2] = iVar7 + iVar9;
  }
  if ((*(uint *)(iVar5 + -0x8c) >> 1 & 1) == 0) {
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 0x618);
    param_1[1] = param_1[2];
    return false;
  }
  if (*(int *)(iVar5 + 0xb30) == 1) {
    if (*(char *)(iVar5 + 0xb39) == '\x03') {
      FUN_ram_02e01804(param_1);
    }
    else {
      FUN_ram_02e01958(param_1);
    }
  }
  iVar6 = param_1[4];
  iVar1 = 0;
  do {
    iVar2 = FUN_ram_02d7e1f8(1,param_1[3]);
    if (iVar2 != 0) {
      iVar1 = 2;
      break;
    }
    *(int *)(iVar5 + 0x650) = (iVar7 - param_1[1]) + iVar9;
    FUN_ram_02d7e2fa(*(undefined4 *)(iVar5 + 0x620));
    if (((iVar9 == 0) && (*(int *)(iVar5 + 0x548) != 0x34504d52)) &&
       (*(int *)(iVar5 + 0x548) != 0x34706d72)) {
      iVar6 = FUN_ram_02d8b4b2(iVar5 + 0x538);
      if (iVar6 != 5) {
        FUN_ram_02d92804(param_1);
      }
      break;
    }
    iVar1 = (**(code **)(iVar6 + 8))(param_1,*(code **)(iVar6 + 8));
  } while (iVar1 == 1);
  FUN_ram_02d7f3a0(*(undefined4 *)(iVar5 + 0x620),&local_38,auStack_34);
  if (local_38 - 2U < 2) {
    *(code **)(iVar5 + 8) = FUN_ram_02dfb4fc;
  }
  else if (iVar1 != 0) goto LAB_ram_02e01c4a;
  param_1[1] = param_1[2];
LAB_ram_02e01c4a:
  iVar1 = param_1[1];
  iVar9 = iVar9 + (iVar7 - iVar1);
  *(int *)(iVar5 + 0x650) = iVar9;
  if (iVar9 == 0) {
    if (*(int *)(iVar5 + 0x72c) != 0) {
      iVar8 = iVar1 + 1;
      param_1[2] = iVar8;
    }
    FUN_ram_02d7e2fa(*(undefined4 *)(iVar5 + 0x620),0);
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 0x618);
  }
  param_1[2] = iVar8;
  if (*(char *)(iVar5 + 0xb20) != '\0') {
    return param_1[1] != iVar8;
  }
  uVar4 = *(undefined4 *)(iVar5 + 0x720);
  *param_1 = *(undefined4 *)(iVar5 + 0x71c);
  param_1[1] = *(undefined4 *)(iVar5 + 0x714);
  param_1[2] = *(undefined4 *)(iVar5 + 0x718);
  *(undefined4 *)(iVar5 + 0x650) = uVar4;
  FUN_ram_02d7e336(*(undefined4 *)(iVar5 + 0x620),uVar4,1);
  FUN_ram_02d7e290(*(undefined4 *)(iVar5 + 0x620),1,*(undefined4 *)(iVar5 + 0xb28),
                   *(undefined4 *)(iVar5 + 0xb2c));
  uVar3 = *(int *)(iVar5 + 0xb28) + *(uint *)(iVar5 + 0x684);
  *(uint *)(iVar5 + 0x688) = uVar3;
  *(int *)(iVar5 + 0x680) = *(int *)(iVar5 + 0x680) + 1;
  *(undefined1 *)(iVar5 + 0xb20) = 2;
  *(uint *)(iVar5 + 0x68c) = (uint)(uVar3 < *(uint *)(iVar5 + 0x684)) + *(int *)(iVar5 + 0xb2c);
  FUN_ram_02dfc3ea(param_1);
  *(code **)(iVar5 + 8) = FUN_ram_02e01b3c;
  if (*(int *)(unaff_gp + -0x1defc) == 0x37) {
    FUN_ram_02e6869e("[V] size:%d, t:%8llx\n",*(undefined4 *)(iVar5 + 0x650),
                     *(undefined4 *)(iVar5 + 0xb28),*(undefined4 *)(iVar5 + 0xb2c));
  }
  return true;
}
