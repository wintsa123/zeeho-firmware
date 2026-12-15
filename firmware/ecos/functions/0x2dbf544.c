// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02dbe9d8、FUN_ram_02d7f378、FUN_ram_02e446b4、FUN_ram_02d83210，使用字符串 "[PE][PE]: AVD Open Fail "，并访问全局量 PTR_FUN_ram_02de8c02_ram_02ea6dd8，根据条件分支处理。
// 名称：FUN_ram_02dbf544
// 地址：0x2dbf544
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02dbf544(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,uint param_6,undefined4 param_7,char param_8,int param_9)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int unaff_gp;

  if (*(int *)(param_1 + 0x3a4) == 0) {
    return 0xfffffff9;
  }
  *(undefined4 *)(param_1 + 0x3e0) = param_2;
  *(undefined4 *)(param_1 + 0x3dc) = param_2;
  *(undefined4 *)(param_1 + 1000) = param_3;
  *(undefined4 *)(param_1 + 0x408) = param_7;
  *(undefined4 *)(param_1 + 0x3ec) = param_4;
  *(undefined4 *)(param_1 + 0x3f0) = param_5;
  *(undefined4 *)(param_1 + 0x3f4) = param_3;
  *(undefined4 *)(param_1 + 0x3f8) = param_4;
  *(undefined4 *)(param_1 + 0x3fc) = param_5;
  uVar4 = 0;
  if ((param_6 & 1) != 0) {
    uVar4 = 2;
  }
  *(undefined4 *)(param_1 + 0x414) = uVar4;
  if ((param_6 & 8) != 0) {
    *(uint *)(param_1 + 0x414) = *(uint *)(param_1 + 0x414) | 4;
  }
  if (((param_6 & 2) == 0) || ((param_6 & 0x31) == 0x10)) {
    uVar3 = 0;
  }
  else {
    *(uint *)(param_1 + 0x414) = *(uint *)(param_1 + 0x414) | 1;
    uVar3 = 1;
  }
  *(undefined1 *)(unaff_gp + -0x1e369) = uVar3;
  *(undefined1 *)(param_1 + 0x4a9) = 0;
  if ((param_6 >> 2 & 1) != 0) {
    *(uint *)(param_1 + 0x414) = *(uint *)(param_1 + 0x414) | 8;
  }
  if (param_8 != '\0') {
    *(uint *)(param_1 + 0x414) = *(uint *)(param_1 + 0x414) | 0x100;
  }
  *(uint *)(param_1 + 0x414) = *(uint *)(param_1 + 0x414) | 0x80;
  if (0xfffffffd < *(int *)(param_1 + 0x44) - 1U) {
    puVar6 = *(undefined4 **)(param_1 + 0x498);
    *puVar6 = 6;
    puVar6[1] = *(undefined4 *)(param_1 + 0x18);
    puVar6[2] = 2;
    puVar6[3] = 3;
    puVar6[5] = &PTR_FUN_ram_02de8c02_ram_02ea6dd8;
    FUN_ram_02d10b6c(*(undefined4 *)(param_1 + 0x494),0,0x458);
    puVar6[4] = *(int *)(param_1 + 0x494) + 0xd8;
    if (param_1 == 0) {
      uVar7 = 0;
      uVar4 = 0;
      iVar8 = 0;
    }
    else {
      uVar7 = *(uint *)(param_1 + 0x434);
      uVar4 = *(undefined4 *)(param_1 + 0x438);
      if (uVar7 != 0xffffffff) {
        uVar7 = uVar7 | 0x20;
      }
      iVar8 = param_1 + 0x43c;
    }
    FUN_ram_02dbe9d8(param_1,*(undefined4 *)(param_1 + 0x4a0));
    iVar5 = *(int *)(param_1 + 0x49c);
    *(undefined4 *)(iVar5 + 0x2c) = 0xe0;
    uVar1 = *(uint *)(param_1 + 0x420) >> 0xe & 3;
    if (uVar1 == 0) {
      uVar2 = 2;
    }
    else if (uVar1 == 1) {
      uVar2 = 3;
    }
    else {
      uVar2 = 1;
    }
    *(undefined4 *)(iVar5 + 0x28) = uVar2;
    uVar2 = 1;
    uVar1 = *(uint *)(param_1 + 0x420) >> 10 & 3;
    if (uVar1 == 0) {
      uVar1 = 2;
    }
    else if (uVar1 != 3) {
      uVar2 = 0;
      uVar1 = 0;
    }
    FUN_ram_02d7f378(uVar2,uVar1);
    uVar2 = 8;
    if (*(int *)(param_1 + 0x484) != 1) {
      if (*(int *)(param_1 + 0x484) == 2) {
        uVar2 = 7;
      }
      else {
        uVar2 = 5;
      }
    }
    FUN_ram_02e446b4(1,uVar2,6);
    *(undefined4 *)(*(int *)(param_1 + 0x4a0) + 100) = 0x1e;
    iVar5 = FUN_ram_02d83210(*(undefined4 *)(param_1 + 0x498),*(undefined4 *)(param_1 + 0x4a0),
                             *(undefined4 *)(param_1 + 0x49c),0,param_1 + 0x48,
                             *(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x9c),
                             param_1 + 0x44);
    if (iVar5 < 0) {
      FUN_ram_02e6869e("[PE][PE]: AVD Open Fail\n");
      return 0xfffffff7;
    }
    FUN_ram_02da39a8(FUN_ram_02dbe970,1,0,0);
    FUN_ram_02d81e70(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x4a4));
    FUN_ram_02d7d550(*(undefined4 *)(param_1 + 0x44),uVar4,uVar7,iVar8);
    FUN_ram_02d7d530(*(undefined4 *)(param_1 + 0x44),uVar4);
    FUN_ram_02d7e17c(*(undefined4 *)(param_1 + 0x44),72000);
    FUN_ram_02d89630(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48c));
    FUN_ram_02dbf4f4(*(undefined4 *)(param_1 + 0x48c));
    if (param_9 != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x48c) + 0x4cc8) = 1;
    }
    FUN_ram_02db24a0(param_1,4);
  }
  *(undefined4 *)(param_1 + 0x3e4) = 0;
  FUN_ram_02dc4f00(param_1 + 0x48);
  if (*(int *)(*(int *)(param_1 + 0x4a0) + 0x28) == 1) {
    return 0xffffffbc;
  }
  return 0;
}
