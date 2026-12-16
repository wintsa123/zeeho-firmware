// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02de213a、FUN_ram_02d92b7e、FUN_ram_02d1a22a、FUN_ram_02d8b27e、FUN_ram_02da6bde，使用字符串 "vc1 destroy fail "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02de365c
// 地址：0x2de365c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02de365c(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int unaff_gp;
  undefined8 uVar11;
  int local_38;
  undefined1 auStack_34 [4];

  iVar6 = *(int *)(param_1 + 0xc);
  uVar10 = *(undefined4 *)(iVar6 + 0x438);
  *(uint *)(iVar6 + -0x8c) = *(uint *)(iVar6 + -0x8c) & 0xfffffffd;
  *(undefined4 *)(iVar6 + 0x7d4) = param_2;
  *(undefined4 *)(iVar6 + 0x994) = 0xffffffff;
  iVar2 = FUN_ram_02de213a(uVar10);
  iVar7 = *(int *)(iVar6 + 0x7b8);
  iVar9 = *(int *)(iVar6 + 0x7b0);
  iVar8 = *(int *)(iVar6 + 0x7b4);
  if (*(int *)(param_3 + 0x28) == 4) {
    if (iVar7 == 0) {
      iVar2 = FUN_ram_02d92b7e(param_2,0,*(undefined4 *)(iVar6 + 0x42c),
                               *(undefined4 *)(iVar6 + 0x430),uVar10,uVar10);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    else {
      FUN_ram_02d1a22a(iVar7,(*(int *)(iVar6 + 0x7bc) - 1U & 0xffe0) + 0x20);
      iVar2 = FUN_ram_02d8b27e(param_1,*(undefined4 *)(iVar6 + 0x7d4),0,
                               *(undefined4 *)(iVar6 + 0x42c),*(undefined4 *)(iVar6 + 0x430),iVar7,
                               *(undefined4 *)(iVar6 + 0x428));
      if (iVar2 == 0) {
        return -4;
      }
    }
  }
  else if (*(int *)(param_3 + 0x28) == 6) {
    iVar3 = FUN_ram_02da6bde(param_2,0);
    if (iVar3 != 0) {
      return iVar3;
    }
    if ((iVar2 == 0x33564d57) || (iVar2 == 0x33766d77)) {
      uVar10 = *(undefined4 *)(iVar6 + 0x42c);
      uVar5 = 0x11;
      uVar4 = *(undefined4 *)(iVar6 + 0x430);
    }
    else {
      uVar10 = *(undefined4 *)(iVar6 + 0x42c);
      uVar4 = *(undefined4 *)(iVar6 + 0x430);
      uVar5 = 0x10;
    }
    iVar2 = FUN_ram_02da6024(param_2,uVar10,uVar4,uVar5);
    if (iVar2 == 0) {
      return -0x10;
    }
    if (iVar7 != 0) {
      FUN_ram_02d1a22a(*(undefined4 *)(iVar6 + 0x7b8),(*(int *)(iVar6 + 0x7bc) - 1U & 0xffe0) + 0x20
                      );
      FUN_ram_02dafcc0(param_2,iVar7,*(undefined4 *)(iVar6 + 0x7bc));
    }
    FUN_ram_02d7f3a0(param_2,&local_38,auStack_34);
    if (local_38 == 3) {
      iVar2 = FUN_ram_02da5edc(param_2);
      if (iVar2 == 0) {
        return -0xf;
      }
      FUN_ram_02e6869e("vc1 destroy fail\n");
      return -0xf;
    }
  }
  FUN_ram_02d7f3a0(param_2,&local_38,auStack_34);
  if (local_38 == 3) {
    return -0xf;
  }
  *(uint *)(iVar6 + -0x8c) = *(uint *)(iVar6 + -0x8c) | 2;
  *(undefined4 *)(iVar6 + 0x98c) = *(undefined4 *)(param_3 + 0x2c);
  if (iVar9 == 0 && iVar8 == 0) {
    *(undefined4 *)(param_3 + 0x98) = 0;
    *(undefined1 *)(unaff_gp + -0x1e366) = 0;
    *(undefined4 *)(param_3 + 0x9c) = 0;
  }
  else {
    uVar11 = FUN_ram_02d114ec(iVar9,iVar8,10,0);
    uVar1 = FUN_ram_02d114ec(1000000,0,uVar11);
    *(int *)(param_3 + 0x9c) = (int)uVar11;
    *(undefined1 *)(unaff_gp + -0x1e366) = uVar1;
    *(undefined4 *)(param_3 + 0x98) = 1000000;
  }
  return 0;
}
