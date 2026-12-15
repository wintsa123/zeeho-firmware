// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddb76c、FUN_ram_02d98016，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dd7018
// 地址：0x2dd7018
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd7018(int param_1)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 0x10);
  iVar5 = *(int *)(*(int *)(iVar4 + 0x2d400) + 0xa5340);
  pbVar3 = *(byte **)(iVar5 + 0x13358);
  *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 0x2d344);
  if (pbVar3 == (byte *)0x0) {
    pbVar3 = (byte *)(*(int *)(iVar5 + 0x1335c) + 0x5e8);
    *(byte **)(iVar5 + 0x13358) = pbVar3;
  }
  bVar1 = FUN_ram_02ddb76c(iVar4);
  if (0x1f < bVar1) {
    bVar1 = 0x1f;
  }
  *pbVar3 = bVar1;
  if (*(char *)(iVar4 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar4 + 0x2d340) >> 4 & 1) == 0) {
      uVar2 = FUN_ram_02d98016(8);
      pbVar3[1] = (byte)(uVar2 >> 4) & 0xf;
      bVar1 = (byte)uVar2 & 0xf;
    }
    else {
      pbVar3[1] = (byte)_DAT_ram_9c00f010;
      bVar1 = (byte)_DAT_ram_9c00f010;
    }
  }
  else {
    pbVar3[1] = (byte)_DAT_ram_9c00d410;
    bVar1 = (byte)_DAT_ram_9c00d410;
  }
  pbVar3[2] = bVar1;
  *(code **)(iVar4 + 8) = FUN_ram_02dd70ca;
  *(undefined2 *)(iVar5 + 0x13336) = 0;
  return 1;
}
