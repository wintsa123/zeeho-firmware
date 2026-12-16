// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d13ec0、LAB_ram_02d13eac，根据条件分支处理，使用常量 0x7ff、0xfffff、0xffffffff，返回处理结果。
// 名称：FUN_ram_02d13e50
// 地址：0x2d13e50
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d13e50(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;

  uVar1 = param_2 >> 0x14 & 0x7ff;
  uVar4 = param_2 & 0xfffff;
  iVar6 = -((int)param_2 >> 0x1f);
  uVar3 = param_4 & 0xfffff;
  uVar2 = param_4 >> 0x14 & 0x7ff;
  if (uVar1 == 0x7ff) {
    if (uVar4 != 0 || param_1 != 0) {
      return 2;
    }
    if (uVar2 == 0x7ff) goto LAB_ram_02d13ec0;
LAB_ram_02d13eac:
    if ((uVar2 == 0) && (uVar3 == 0 && param_3 == 0)) goto LAB_ram_02d13eb4;
  }
  else {
    if (uVar2 == 0x7ff) {
LAB_ram_02d13ec0:
      if (uVar3 != 0 || param_3 != 0) {
        return 2;
      }
      if (uVar1 != 0) goto LAB_ram_02d13ecc;
    }
    else if (uVar1 != 0) goto LAB_ram_02d13eac;
    if ((uVar2 == 0) && (uVar3 == 0 && param_3 == 0)) {
      if (uVar4 == 0 && param_1 == 0) {
        return 0;
      }
      goto LAB_ram_02d13eb4;
    }
    if (uVar4 == 0 && param_1 == 0) {
      uVar5 = 1;
      if (-((int)param_4 >> 0x1f) == 0) {
        uVar5 = 0xffffffff;
      }
      return uVar5;
    }
  }
LAB_ram_02d13ecc:
  if ((iVar6 != -((int)param_4 >> 0x1f)) || (uVar2 < uVar1)) {
LAB_ram_02d13eb4:
    uVar5 = 0xffffffff;
    if (iVar6 == 0) {
      uVar5 = 1;
    }
    return uVar5;
  }
  if (uVar2 <= uVar1) {
    if (uVar3 < uVar4) goto LAB_ram_02d13eb4;
    if (uVar4 == uVar3) {
      if (param_3 < param_1) goto LAB_ram_02d13eb4;
      if (param_3 <= param_1) {
        return 0;
      }
    }
    else if (uVar3 <= uVar4) {
      return 0;
    }
  }
  if (iVar6 == 0) {
    return 0xffffffff;
  }
  return 1;
}
