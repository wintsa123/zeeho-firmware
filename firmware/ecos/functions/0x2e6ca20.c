// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d12fe8、FUN_ram_02d13d84、FUN_ram_02e6c3c2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e6ca20
// 地址：0x2e6ca20
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02e6ca20(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;

  uVar6 = CONCAT44(param_2,param_1);
  uVar3 = (int)param_2 >> 0x14 & 0x7ff;
  uVar4 = uVar3 - 0x3ff;
  if ((int)uVar4 < 0x14) {
    if ((int)uVar4 < 0) {
      FUN_ram_02d12fe8(param_1,param_2,0x8800759c,0x7e37e43c);
      iVar1 = FUN_ram_02d13d84();
      if (0 < iVar1) {
        if ((int)param_2 < 0) {
          param_1 = 0;
          param_2 = 0x80000000;
        }
        else if (param_1 == 0 && param_2 == 0) {
          param_1 = 0;
          param_2 = 0;
        }
        else {
          param_1 = 0;
          param_2 = 0x3ff00000;
        }
      }
    }
    else {
      uVar3 = 0xfffff >> (uVar4 & 0x1f);
      if (param_1 == 0 && (uVar3 & param_2) == 0) {
        return uVar6;
      }
      FUN_ram_02d12fe8(param_1,param_2,0x8800759c,0x7e37e43c);
      iVar1 = FUN_ram_02d13d84();
      if (0 < iVar1) {
        if (0 < (int)param_2) {
          param_2 = (0x100000 >> (uVar4 & 0x1f)) + param_2;
        }
        param_2 = param_2 & ~uVar3;
        param_1 = 0;
      }
    }
  }
  else {
    if (0x33 < (int)uVar4) {
      if (uVar4 == 0x400) {
        uVar6 = FUN_ram_02e6c3c2(param_1,param_2,1);
        return uVar6;
      }
      return uVar6;
    }
    uVar5 = 0xffffffff >> (uVar3 - 0x413 & 0x1f);
    if ((uVar5 & param_1) == 0) {
      return uVar6;
    }
    FUN_ram_02d12fe8(param_1,param_2,0x8800759c,0x7e37e43c);
    iVar1 = FUN_ram_02d13d84();
    if (0 < iVar1) {
      uVar2 = param_1;
      if (0 < (int)param_2) {
        if (uVar4 == 0x14) {
          param_2 = param_2 + 1;
        }
        else {
          uVar2 = (1 << (0x433 - uVar3 & 0x1f)) + param_1;
          if (uVar2 < param_1) {
            param_2 = param_2 + 1;
          }
        }
      }
      param_1 = uVar2 & ~uVar5;
    }
  }
  return CONCAT44(param_2,param_1);
}
