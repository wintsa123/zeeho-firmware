// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d39948，操作全局量 LAB_ram_02d38626、LAB_ram_02d386ca，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d38586
// 地址：0x2d38586
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d38586(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;

  if (*(char *)(param_1 + 0x11bd) != '\x02') {
    return;
  }
  iVar4 = FUN_ram_02d39948((*(int *)(param_1 + 0x11e0) * 0x3e80000) / *(int *)(param_1 + 0x11c0));
  uVar7 = *(int *)(param_1 + 0x1258) * -4;
  iVar6 = (int)(short)*(int *)(param_1 + 0x1258);
  uVar7 = ((int)((uVar7 & 0xffff) * iVar6) >> 0x10) + ((int)uVar7 >> 0x10) * iVar6;
  sVar2 = FUN_ram_02d39948(0x3c0000);
  sVar1 = (short)(iVar4 + -0x800);
  sVar3 = FUN_ram_02d39948(0x3c0000);
  iVar4 = (iVar4 + -0x800 +
          ((int)uVar7 >> 0x10) * (int)(short)((sVar1 - sVar2) + 0x800) +
          ((int)((int)(short)((sVar1 - sVar3) + 0x800) * (uVar7 & 0xffff)) >> 0x10)) -
          (*(int *)(param_1 + 8) >> 8);
  if (iVar4 < 0) {
    iVar4 = iVar4 * 3;
LAB_ram_02d38626:
    uVar7 = iVar4 * (uint)(-0x34 < iVar4) | (uint)(iVar4 < -0x33) * -0x33;
  }
  else {
    if (iVar4 < 0x34) goto LAB_ram_02d38626;
    uVar7 = 0x33;
  }
  uVar7 = uVar7 * (int)*(short *)(param_1 + 0x11b4);
  *(int *)(param_1 + 8) =
       ((int)((uVar7 & 0xffff) * 0x199a) >> 0x10) + ((int)uVar7 >> 0x10) * 0x199a +
       *(int *)(param_1 + 8);
  iVar4 = FUN_ram_02d39948(0x3c);
  iVar6 = FUN_ram_02d39948(100);
  iVar8 = *(int *)(param_1 + 8);
  if (iVar6 << 8 < iVar4 << 8) {
    iVar4 = FUN_ram_02d39948(0x3c);
    if (iVar8 <= iVar4 << 8) {
      iVar6 = *(int *)(param_1 + 8);
      iVar4 = FUN_ram_02d39948(100);
      if (iVar4 << 8 <= iVar6) {
LAB_ram_02d386ca:
        iVar4 = *(int *)(param_1 + 8);
        goto LAB_ram_02d386cc;
      }
      goto LAB_ram_02d386a4;
    }
LAB_ram_02d386bc:
    uVar5 = 0x3c;
  }
  else {
    iVar4 = FUN_ram_02d39948(100);
    if (iVar8 <= iVar4 << 8) {
      iVar6 = *(int *)(param_1 + 8);
      iVar4 = FUN_ram_02d39948(0x3c);
      if (iVar4 << 8 <= iVar6) goto LAB_ram_02d386ca;
      goto LAB_ram_02d386bc;
    }
LAB_ram_02d386a4:
    uVar5 = 100;
  }
  iVar4 = FUN_ram_02d39948(uVar5);
  iVar4 = iVar4 << 8;
LAB_ram_02d386cc:
  *(int *)(param_1 + 8) = iVar4;
  return;
}
