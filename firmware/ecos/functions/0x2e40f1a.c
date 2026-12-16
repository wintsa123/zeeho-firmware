// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e40d40，操作全局量 LAB_ram_02e41064、LAB_ram_02e4105c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e40f1a
// 地址：0x2e40f1a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e40f1a(int *param_1)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int unaff_gp;

  puVar2 = *(uint **)(unaff_gp + 0xf48);
  if (*param_1 == 0) {
    puVar2[1] = puVar2[1] & 0xfffffffe;
    puVar2[0x15] = puVar2[0x15] & 0xfffffffe;
    puVar2[3] = puVar2[3] & 0xfffffffe;
    puVar2[0x16] = puVar2[0x16] & 0xfffffffe;
    puVar2[0x17] = puVar2[0x17] & 0xffffffef;
    *puVar2 = *puVar2 & 0xffffefff;
    return 0;
  }
  if (param_1[10] == 0) {
    uVar5 = *puVar2 & 0xfffff7ff;
  }
  else {
    uVar5 = *puVar2 | 0x800;
  }
  if (param_1[9] == 0) {
    uVar5 = uVar5 | 0x10;
  }
  else {
    uVar5 = uVar5 & 0xffffffef;
  }
  uVar5 = uVar5 & 0xffffff9f;
  if (param_1[6] == 1) {
    uVar5 = uVar5 | 0x40;
  }
  else if (param_1[6] == 2) {
    uVar5 = uVar5 | 0x20;
  }
  if (param_1[7] == 2) {
    uVar5 = uVar5 | 4;
  }
  else {
    uVar5 = uVar5 & 0xfffffffb;
  }
  if (param_1[8] == 2) {
    uVar5 = uVar5 & 0xffffdfff;
  }
  else {
    uVar5 = uVar5 | 0x2000;
  }
  iVar4 = param_1[1];
  puVar2[1] = puVar2[1] & 0xfffffffe;
  puVar2[0x15] = puVar2[0x15] & 0xfffffffe;
  puVar2[3] = puVar2[3] & 0xfffffffe;
  puVar2[0x16] = puVar2[0x16] & 0xfffffffe;
  puVar2[0x17] = puVar2[0x17] & 0xffffffef;
  if (iVar4 == 0x500) {
    if (param_1[2] == 0x2d0) {
      uVar5 = uVar5 & 0xfffffffc;
      goto LAB_ram_02e41064;
    }
  }
  else if (iVar4 == 0x780) {
    if (param_1[2] == 0x438) {
      uVar5 = uVar5 & 0xfffffffc | 1;
      goto LAB_ram_02e41064;
    }
  }
  else if (iVar4 == 0x2d0) {
    if (param_1[2] == 0x1e0) {
      uVar5 = uVar5 | 3;
      if ((param_1[3] == 0x2d0) && (param_1[4] == 0x240)) {
        puVar2[3] = puVar2[3] & 0xfffff800 | 0x1ab;
        puVar2[4] = 0x24;
        puVar2[0x17] = puVar2[0x17] | 0x10;
      }
    }
    else {
      if (param_1[2] != 0x240) goto LAB_ram_02e4105c;
      uVar5 = uVar5 & 0xfffffffc | 2;
    }
LAB_ram_02e41064:
    uVar1 = 0;
    goto LAB_ram_02e41066;
  }
LAB_ram_02e4105c:
  uVar1 = FUN_ram_02e40d40(param_1);
LAB_ram_02e41066:
  puVar2 = *(uint **)(unaff_gp + 0xf48);
  if ((param_1[3] == 0x2d0) && (param_1[4] == 0x240)) {
    uVar3 = 0;
    puVar2[0xf] = 0;
  }
  else {
    puVar2[0xf] = 5;
    uVar3 = 2;
  }
  puVar2[0x10] = uVar3;
  *puVar2 = uVar5;
  *puVar2 = *puVar2 | 0x8000;
  return uVar1;
}
