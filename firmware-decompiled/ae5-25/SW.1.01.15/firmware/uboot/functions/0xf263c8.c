// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58e68，操作全局量 LAB_00f264d4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f263c8
// 地址：0xf263c8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00f263c8(uint param_1,uint param_2,uint *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint local_88;
  int local_80 [24];

  uVar5 = 1;
  uVar3 = 2160000000;
  if ((_DAT_9c000268 & 0x10) != 0) {
    uVar3 = 1620000000;
  }
  local_80[0] = 3;
  local_80[1] = 4;
  local_80[2] = 5;
  local_80[3] = 6;
  local_80[4] = 7;
  local_80[5] = 0xf;
  local_80[6] = 8;
  local_80[7] = 9;
  local_80[8] = 10;
  local_80[9] = 0x15;
  local_80[10] = 0xc;
  local_80[0xb] = 0x19;
  local_80[0xc] = 1;
  local_80[0xd] = 1;
  local_80[0xe] = 1;
  local_80[0xf] = 1;
  local_80[0x10] = 1;
  local_80[0x11] = 2;
  local_80[0x12] = 1;
  local_80[0x13] = 1;
  local_80[0x14] = 1;
  local_80[0x15] = 2;
  local_80[0x16] = 1;
  local_80[0x17] = 2;
  local_88 = 0;
  do {
    uVar4 = 0xb;
    do {
      iVar1 = FUN_00f58e68(uVar3,local_80[uVar4]);
      uVar2 = (uint)(local_80[uVar4 + 0xc] * iVar1) >> (uVar5 & 0xff);
      if (param_1 <= uVar2 && uVar2 < param_2) {
        if (uVar2 != 0) {
          local_88 = (uint)(ushort)((ushort)(byte)((byte)uVar5 & 0xf | (byte)((uVar4 & 0xf) << 4))
                                    << 8 | 2);
          goto LAB_00f264d4;
        }
        break;
      }
      bVar6 = uVar4 != 0;
      uVar4 = uVar4 - 1;
    } while (bVar6);
    uVar5 = uVar5 + 1;
    if (uVar5 == 5) {
      uVar2 = 0;
LAB_00f264d4:
      *param_3 = local_88;
      *param_4 = 0;
      return uVar2;
    }
  } while( true );
}
