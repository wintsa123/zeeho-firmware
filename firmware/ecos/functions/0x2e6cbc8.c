// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d12fe8、FUN_ram_02d13d84、FUN_ram_02e6c3c2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e6cbc8
// 地址：0x2e6cbc8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02e6cbc8(uint param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;

  uVar5 = (int)param_2 >> 0x14 & 0x7ff;
  uVar4 = uVar5 - 0x3ff;
  if ((int)uVar4 < 0x14) {
    if ((int)uVar4 < 0) {
      FUN_ram_02d12fe8(param_1,param_2,0x8800759c,0x7e37e43c);
      iVar2 = FUN_ram_02d13d84();
      if (0 < iVar2) {
        if ((int)param_2 < 0) {
          bVar1 = param_1 != 0;
          param_1 = 0;
          if (bVar1 || (param_2 & 0x7fffffff) != 0) {
            param_1 = 0;
            param_2 = 0xbff00000;
          }
        }
        else {
          param_1 = 0;
          param_2 = 0;
        }
      }
    }
    else {
      uVar5 = 0xfffff >> (uVar4 & 0x1f);
      if (!(param_1 == 0 && (uVar5 & param_2) == 0)) {
        FUN_ram_02d12fe8(param_1,param_2,0x8800759c,0x7e37e43c);
        iVar2 = FUN_ram_02d13d84();
        if (0 < iVar2) {
          if ((int)param_2 < 0) {
            param_2 = (0x100000 >> (uVar4 & 0x1f)) + param_2;
          }
          param_2 = param_2 & ~uVar5;
          param_1 = 0;
        }
      }
    }
  }
  else if ((int)uVar4 < 0x34) {
    uVar6 = 0xffffffff >> (uVar5 - 0x413 & 0x1f);
    if ((uVar6 & param_1) != 0) {
      FUN_ram_02d12fe8(param_1,param_2,0x8800759c,0x7e37e43c);
      iVar2 = FUN_ram_02d13d84();
      if (0 < iVar2) {
        uVar3 = param_1;
        if ((int)param_2 < 0) {
          if (uVar4 == 0x14) {
            param_2 = param_2 + 1;
          }
          else {
            uVar3 = (1 << (0x433 - uVar5 & 0x1f)) + param_1;
            if (uVar3 < param_1) {
              param_2 = param_2 + 1;
            }
          }
        }
        param_1 = uVar3 & ~uVar6;
      }
    }
  }
  else if (uVar4 == 0x400) {
    uVar7 = FUN_ram_02e6c3c2(param_1,param_2,1);
    return uVar7;
  }
  return CONCAT44(param_2,param_1);
}
