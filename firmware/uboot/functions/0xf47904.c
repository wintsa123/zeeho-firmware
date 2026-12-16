// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00f5e090，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f47904
// 地址：0xf47904
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f47904(int param_1,byte *param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;

  uVar1 = 0;
  uVar5 = 0;
  bVar3 = 0;
  uVar4 = 0;
  do {
    bVar3 = bVar3 ^ (&DAT_00f5e090)[*(byte *)(param_1 + uVar4)];
    if (((&DAT_00f5e090)[*(byte *)(param_1 + uVar4)] & 1) != 0) {
      uVar5 = uVar4 & 0xff ^ uVar5;
      uVar1 = (uVar1 ^ ~(uVar4 & 0xff)) & 0xff;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 0x100);
  bVar2 = (byte)(uVar5 & 0x80);
  param_2[2] = ~bVar3 | 3;
  if ((uVar1 & 0x80) != 0) {
    if ((uVar5 & 0x80) == 0) {
      bVar2 = 0x40;
    }
    else {
      bVar2 = 0xc0;
    }
  }
  if ((uVar5 & 0x40) != 0) {
    bVar2 = bVar2 | 0x20;
  }
  if ((uVar1 & 0x40) != 0) {
    bVar2 = bVar2 | 0x10;
  }
  if ((uVar5 & 0x20) != 0) {
    bVar2 = bVar2 | 8;
  }
  if ((uVar1 & 0x20) != 0) {
    bVar2 = bVar2 | 4;
  }
  if ((uVar5 & 0x10) != 0) {
    bVar2 = bVar2 | 2;
  }
  if ((uVar1 & 0x10) != 0) {
    bVar2 = bVar2 | 1;
  }
  param_2[1] = ~bVar2;
  if ((uVar5 & 8) == 0) {
    bVar3 = 0;
  }
  else {
    bVar3 = 0x80;
  }
  if ((uVar1 & 8) != 0) {
    if (bVar3 == 0) {
      bVar3 = 0x40;
    }
    else {
      bVar3 = 0xc0;
    }
  }
  if ((uVar5 & 4) != 0) {
    bVar3 = bVar3 | 0x20;
  }
  if ((uVar1 & 4) != 0) {
    bVar3 = bVar3 | 0x10;
  }
  if ((uVar5 & 2) != 0) {
    bVar3 = bVar3 | 8;
  }
  if ((uVar1 & 2) != 0) {
    bVar3 = bVar3 | 4;
  }
  if ((uVar5 & 1) != 0) {
    bVar3 = bVar3 | 2;
  }
  if ((uVar1 & 1) != 0) {
    bVar3 = bVar3 | 1;
  }
  *param_2 = ~bVar3;
  return;
}
