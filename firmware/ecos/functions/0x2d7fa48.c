// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d82f2c、FUN_ram_02d10ba6、FUN_ram_02d7f3a0、FUN_ram_02d7cce8、FUN_ram_02d7f950，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d7fa48
// 地址：0x2d7fa48
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d7fa48(int param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int unaff_gp;
  int local_3c;
  int local_38;
  undefined1 auStack_34 [4];

  if ((((param_2 == (char *)0x0) || (param_3 == 0)) || (0xfffffffd < param_1 - 1U)) ||
     (param_1 == 0)) {
    return -1;
  }
  iVar1 = FUN_ram_02d82f2c(param_1,*(undefined4 *)(param_3 + 8),&local_3c);
  if (iVar1 != 0) {
    return -0x10;
  }
  iVar1 = *(int *)(local_3c + 0x1c);
  if (*param_2 != '\x01') {
    return -1;
  }
  uVar2 = *(undefined4 *)(param_3 + 0x28);
  param_2[0xa0] = '\0';
  param_2[0xa1] = '\0';
  param_2[0xa2] = '\0';
  param_2[0xa3] = '\0';
  *(undefined4 *)(param_2 + 0xa4) = uVar2;
  param_2[1] = '\0';
  *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(param_3 + 0xa0);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_3 + 0x94);
  *(undefined1 *)(param_1 + 0x51) = *(undefined1 *)(param_3 + 0xb9);
  FUN_ram_02d10ba6(param_2 + 0xa8,param_3,0x128);
  param_2[0x1d4] = '\0';
  param_2[0x1d5] = '\0';
  param_2[0x1d6] = '\0';
  param_2[0x1d7] = '\0';
  param_2[0x1d0] = '\0';
  param_2[0x1d1] = '\0';
  param_2[0x1d2] = '\0';
  param_2[0x1d3] = '\0';
  iVar3 = (**(code **)(iVar1 + 0xf8))(iVar1,param_2,param_3,*(code **)(iVar1 + 0xf8));
  if (iVar3 != 0) {
    param_2[0x1d4] = '\0';
    param_2[0x1d5] = '\0';
    param_2[0x1d6] = '\0';
    param_2[0x1d7] = '\0';
    param_2[0x1d0] = '\0';
    param_2[0x1d1] = '\0';
    param_2[0x1d2] = '\0';
    param_2[0x1d3] = '\0';
    *(undefined4 *)(param_1 + 0xd4) = 0;
    FUN_ram_02d7f3a0(param_2,&local_38,auStack_34);
    if (local_38 != 3) {
      param_2[0x30c] = '\x02';
      param_2[0x30d] = -0x80;
      param_2[0x30e] = '\0';
      param_2[0x30f] = '\x03';
    }
    return iVar3;
  }
  iVar4 = *(int *)(iVar1 + 0x10);
  param_2[0x30c] = '\0';
  param_2[0x30d] = '\0';
  param_2[0x30e] = '\0';
  param_2[0x30f] = '\0';
  iVar3 = *(int *)(param_2 + 0x1d0);
  if (iVar4 == 0) {
    *(int *)(iVar1 + 0x10) = iVar3;
  }
  if (*(int *)(iVar1 + 0x1c) == 0) {
    *(char **)(iVar1 + 0x1c) = param_2;
  }
  *(int *)(iVar3 + 0x1c) = iVar1;
  *(int *)(param_2 + 0x1d4) = iVar3;
  iVar1 = FUN_ram_02d7cce8(*(undefined4 *)(iVar1 + 0x10c),param_2);
  if (iVar1 != 0) {
    pcVar5 = *(code **)(*(int *)(local_3c + 0x1c) + 0xfc);
    (*pcVar5)(*(int *)(local_3c + 0x1c),param_2,pcVar5);
    param_2[0x1d4] = '\0';
    param_2[0x1d5] = '\0';
    param_2[0x1d6] = '\0';
    param_2[0x1d7] = '\0';
    param_2[0x1d0] = '\0';
    param_2[0x1d1] = '\0';
    param_2[0x1d2] = '\0';
    param_2[0x1d3] = '\0';
    *(undefined4 *)(param_1 + 0xd4) = 0;
    return -4;
  }
  if (*(int *)(param_3 + 0x94) == 0) {
    FUN_ram_02d7f950(param_2,*(undefined4 *)(param_3 + 0x98),*(undefined4 *)(param_3 + 0x9c),
                     *(undefined4 *)(param_2 + 0xa4));
  }
  FUN_ram_02d7f9a2(param_2,*(undefined4 *)(param_3 + 0x30),*(undefined4 *)(param_3 + 0x34),
                   *(undefined4 *)(param_3 + 0x38),*(undefined4 *)(param_3 + 0x3c),
                   *(undefined4 *)(param_3 + 0x40),*(undefined4 *)(param_3 + 0x44),
                   *(undefined4 *)(param_3 + 0x48),*(undefined4 *)(param_3 + 0x4c),
                   *(undefined4 *)(param_3 + 0x50),*(undefined4 *)(param_3 + 0x54),
                   *(undefined4 *)(param_3 + 0x58),*(undefined4 *)(param_3 + 0x5c),
                   *(undefined4 *)(param_3 + 0x60),*(undefined4 *)(param_3 + 100),
                   *(undefined4 *)(param_3 + 0x68),*(undefined4 *)(param_3 + 0x6c),
                   *(undefined4 *)(param_3 + 0x70),*(undefined4 *)(param_3 + 0x74),
                   *(undefined4 *)(param_3 + 0x78),*(undefined4 *)(param_3 + 0x7c),
                   *(undefined4 *)(param_3 + 0x80),*(undefined4 *)(param_3 + 0x84),
                   *(undefined4 *)(param_3 + 0x88),*(undefined4 *)(param_3 + 0x8c),
                   *(undefined4 *)(param_3 + 0x90),*(undefined4 *)(param_2 + 0xa4));
  *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) | 0x414141;
  FUN_ram_02d7eff8(param_2);
  *param_2 = '\x02';
  if (*(int *)(param_2 + 4) == 1) {
    *(char **)(param_1 + 0xd4) = param_2;
    *(char **)(unaff_gp + -0x1a3c) = param_2;
    uVar2 = *(undefined4 *)(param_2 + 0xa4);
    *(char **)(param_1 + 0xcc) = param_2;
    *(undefined4 *)(param_1 + 0x24) = uVar2;
  }
  param_2[0x3fc] = '\0';
  param_2[0x3fd] = '\0';
  param_2[0x3fe] = '\0';
  param_2[0x3ff] = '\0';
  iVar1 = FUN_ram_02d7f4ee(param_2);
  if (iVar1 == 1) {
    *(char **)(unaff_gp + -0x1a24) = param_2;
  }
  return 0;
}
