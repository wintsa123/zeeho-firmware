// 功能：根据 0x9c000268 位 4 选用 1620000000 或 2160000000 基准，结合模式、分频字段及分数部分计算输出频率。
// 名称：FUN_00f27c84
// 地址：0xf27c84
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00f27c84(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte bStack_77;
  int local_70 [24];

  uVar4 = 2160000000;
  if ((_DAT_9c000268 & 0x10) != 0) {
    uVar4 = 1620000000;
  }
  uVar1 = -((int)(param_1 << 0x1e) >> 0x1f);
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
      bStack_77 = (byte)(param_1 >> 8);
      if (((bStack_77 & 0xf) < 5) && (uVar1 = (uint)(bStack_77 >> 4), uVar1 < 0xc)) {
        iVar3 = FUN_00f58e68(uVar4,local_70[uVar1]);
        uVar1 = FUN_00f58e68(local_70[uVar1 + 0xc] * iVar3,1 << (bStack_77 & 0xf));
      }
      else {
        uVar1 = 0;
      }
    }
  }
  else if (uVar1 != 0) {
    uVar1 = param_1 >> 0x10;
    if ((param_1 & 4) != 0) {
      uVar4 = uVar4 >> 1;
    }
    if (uVar1 == 0) {
      if (param_2 == 0) {
        uVar1 = uVar4 >> 3;
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      if (param_2 == 0) {
        iVar3 = uVar1 + 1;
        uVar5 = 1;
      }
      else {
        uVar5 = param_2 >> 0x10;
        if ((uVar5 == 0) && ((param_2 & 0xffff) != 0)) {
          uVar5 = 2;
          iVar3 = uVar1 * 2 + 1;
        }
        else {
          iVar3 = uVar5 * uVar1 + (param_2 & 0xffff);
        }
      }
      iVar2 = FUN_00f58e68(uVar4 >> 3,1000);
      iVar3 = FUN_00f58e68(iVar2 * uVar5,iVar3);
      uVar1 = iVar3 * 1000;
    }
  }
  return uVar1;
}
