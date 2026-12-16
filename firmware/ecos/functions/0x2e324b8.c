// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffff，返回处理结果。
// 名称：FUN_ram_02e324b8
// 地址：0x2e324b8
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_02e324b8(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  short local_74;
  uint local_70 [24];

  if ((_DAT_ram_9c000268 >> 4 & 1) == 0) {
    uVar2 = 2160000000;
  }
  else {
    uVar2 = 1620000000;
  }
  uVar1 = param_1 & 2;
  if ((param_1 & 1) == 0) {
    if (uVar1 != 0) {
      local_70[0] = 3;
      local_70[1] = 4;
      local_70[2] = 5;
      local_70[3] = 6;
      local_70[4] = 7;
      local_70[5] = 0xf;
      local_70[6] = 8;
      local_70[7] = 9;
      local_70[8] = 10;
      local_70[9] = 0x15;
      local_70[10] = 0xc;
      local_70[0xb] = 0x19;
      local_70[0xc] = 1;
      local_70[0xd] = 1;
      local_70[0xe] = 1;
      local_70[0xf] = 1;
      local_70[0x10] = 1;
      local_70[0x11] = 2;
      local_70[0x12] = 1;
      local_70[0x13] = 1;
      local_70[0x14] = 1;
      local_70[0x15] = 2;
      local_70[0x16] = 1;
      local_70[0x17] = 2;
      if (4 < (param_1 >> 8 & 0xf)) {
        return 0;
      }
      uVar1 = param_1 >> 0xc & 0xf;
      if (uVar1 < 0xc) {
        return ((uVar2 / local_70[uVar1]) * local_70[uVar1 + 0xc]) /
               (uint)(1 << (param_1 >> 8 & 0xf));
      }
      return 0;
    }
  }
  else if (uVar1 != 0) {
    if ((param_1 >> 2 & 1) != 0) {
      uVar2 = uVar2 >> 1;
    }
    param_1 = param_1 >> 0x10;
    if (param_1 == 0) {
      if (param_2 == 0) {
        return uVar2 >> 3;
      }
      return 0;
    }
    if (param_2 == 0) {
      param_1 = param_1 + 1;
      uVar1 = 1;
    }
    else {
      uVar1 = param_2 >> 0x10;
      local_74 = (short)param_2;
      if ((uVar1 == 0) && (local_74 != 0)) {
        param_1 = param_1 * 2 + 1;
        uVar1 = 2;
      }
      else {
        param_1 = (param_2 & 0xffff) + param_1 * uVar1;
      }
    }
    return (((uVar2 / 8000) * uVar1) / param_1) * 1000;
  }
  return uVar1;
}
