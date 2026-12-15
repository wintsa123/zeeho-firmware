// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d13e10、LAB_ram_02d13de0，根据条件分支处理，使用常量 0x7ff、0xfffff、0xfffffffe，返回处理结果。
// 名称：FUN_ram_02d13d84
// 地址：0x2d13d84
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d13d84(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar3 = param_2 >> 0x14 & 0x7ff;
  uVar5 = param_2 & 0xfffff;
  iVar6 = -((int)param_2 >> 0x1f);
  uVar1 = param_4 & 0xfffff;
  uVar4 = param_4 >> 0x14 & 0x7ff;
  if (uVar3 == 0x7ff) {
    if (uVar5 != 0 || param_1 != 0) {
      return 0xfffffffe;
    }
    if (uVar4 == 0x7ff) goto LAB_ram_02d13e10;
LAB_ram_02d13de0:
    if ((uVar4 == 0) && (uVar1 == 0 && param_3 == 0)) {
      uVar2 = 1;
      if (iVar6 != 0) {
        uVar2 = 0xffffffff;
      }
      return uVar2;
    }
  }
  else {
    if (uVar4 == 0x7ff) {
LAB_ram_02d13e10:
      if (uVar1 != 0 || param_3 != 0) {
        return 0xfffffffe;
      }
      if (uVar3 != 0) goto joined_r0x02d13e18;
    }
    else if (uVar3 != 0) goto LAB_ram_02d13de0;
    if ((uVar4 == 0) && (uVar1 == 0 && param_3 == 0)) {
      if (uVar5 == 0 && param_1 == 0) {
        return 0;
      }
      goto LAB_ram_02d13de8;
    }
    if (uVar5 == 0 && param_1 == 0) {
      uVar2 = 1;
      if (-((int)param_4 >> 0x1f) == 0) {
        uVar2 = 0xffffffff;
      }
      return uVar2;
    }
  }
joined_r0x02d13e18:
  if ((iVar6 != -((int)param_4 >> 0x1f)) || (uVar4 < uVar3)) {
LAB_ram_02d13de8:
    uVar2 = 1;
    if (iVar6 != 0) {
      uVar2 = 0xffffffff;
    }
    return uVar2;
  }
  if (uVar4 <= uVar3) {
    if (uVar1 < uVar5) goto LAB_ram_02d13de8;
    if (uVar5 == uVar1) {
      if (param_3 < param_1) goto LAB_ram_02d13de8;
      if (param_3 <= param_1) {
        return 0;
      }
    }
    else if (uVar1 <= uVar5) {
      return 0;
    }
  }
  uVar2 = 0xffffffff;
  if (iVar6 != 0) {
    uVar2 = 1;
  }
  return uVar2;
}
