// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d123f6、LAB_ram_02d123e8，根据条件分支处理，使用常量 0x7fffff、0xffffffff，返回处理结果。
// 名称：FUN_ram_02d123a0
// 地址：0x2d123a0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d123a0(uint param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar3 = param_1 >> 0x17 & 0xff;
  uVar6 = param_1 & 0x7fffff;
  uVar5 = param_2 & 0x7fffff;
  iVar2 = -((int)param_1 >> 0x1f);
  uVar4 = param_2 >> 0x17 & 0xff;
  if (uVar3 == 0xff) {
    if (uVar6 != 0) {
      return 2;
    }
    if (uVar4 == 0xff) goto LAB_ram_02d123f6;
LAB_ram_02d123e8:
    if ((uVar4 == 0) && (uVar5 == 0)) goto LAB_ram_02d123ec;
  }
  else {
    if (uVar4 == 0xff) {
LAB_ram_02d123f6:
      if (uVar5 != 0) {
        return 2;
      }
      if (uVar3 != 0) goto LAB_ram_02d123fc;
    }
    else if (uVar3 != 0) goto LAB_ram_02d123e8;
    if ((uVar4 == 0) && (uVar5 == 0)) {
      if (uVar6 == 0) {
        return 0;
      }
      goto LAB_ram_02d123ec;
    }
    if (uVar6 == 0) {
      uVar1 = 0xffffffff;
      if (-((int)param_2 >> 0x1f) != 0) {
        uVar1 = 1;
      }
      return uVar1;
    }
  }
LAB_ram_02d123fc:
  if ((iVar2 != -((int)param_2 >> 0x1f)) || (uVar4 < uVar3)) {
LAB_ram_02d123ec:
    uVar1 = 1;
    if (iVar2 != 0) {
      uVar1 = 0xffffffff;
    }
    return uVar1;
  }
  if (uVar4 <= uVar3) {
    if (uVar5 < uVar6) goto LAB_ram_02d123ec;
    if (uVar5 <= uVar6) {
      return 0;
    }
  }
  uVar1 = 0xffffffff;
  if (iVar2 != 0) {
    uVar1 = 1;
  }
  return uVar1;
}
