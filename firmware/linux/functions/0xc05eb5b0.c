// 功能：计算 SMBus 消息的 CRC-8 校验值（PEC）：以消息地址字节与读/写方向位作为初值按字节迭代，随后逐字节更新消息数据部分的校验值，返回最终 PEC。
// 名称：i2c_smbus_msg_pec
// 地址：0xc05eb5b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_smbus_msg_pec(uint param_1,ushort *param_2)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar4;
  byte *pbVar3;
  int iVar5;

  iVar5 = 8;
  uVar1 = ((param_1 ^ ((byte)param_2[1] & 1 | (uint)*param_2 << 1)) & 0xff) << 8;
  do {
    uVar2 = uVar1;
    if ((int)(uVar1 << 0x10) < 0) {
      uVar2 = uVar1 ^ 0x8380;
    }
    iVar5 = iVar5 + -1;
    uVar1 = (uVar2 & 0x7fff) << 1;
  } while (iVar5 != 0);
  if (param_2[2] != 0) {
    pbVar4 = *(byte **)(param_2 + 4);
    do {
      pbVar3 = pbVar4 + 1;
      iVar5 = 8;
      uVar1 = ((uVar2 & 0x7fff) >> 7 ^ (uint)*pbVar4) << 8;
      do {
        uVar2 = uVar1;
        if ((int)(uVar1 << 0x10) < 0) {
          uVar2 = uVar1 ^ 0x8380;
        }
        iVar5 = iVar5 + -1;
        uVar1 = (uVar2 & 0x7fff) << 1;
      } while (iVar5 != 0);
      pbVar4 = pbVar3;
    } while (*(byte **)(param_2 + 4) + param_2[2] != pbVar3);
  }
  return;
}
