// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d56b40、FUN_ram_02d56c3e、FUN_ram_02d56d54，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d57060
// 地址：0x2d57060
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d57060(int param_1,int param_2,undefined4 param_3,uint *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint local_20;
  uint local_1c;

  iVar2 = param_1 + param_2 * 8;
  bVar1 = *(byte *)(param_1 + param_2 * 8);
  local_20 = (uint)*(byte *)(iVar2 + 3) | (uint)bVar1 << 0x18 | (uint)*(byte *)(iVar2 + 1) << 0x10 |
             (uint)*(byte *)(iVar2 + 2) << 8;
  uVar3 = (uint)(bVar1 >> 5);
  local_1c = (uint)*(byte *)(iVar2 + 5) << 0x10 | (uint)*(byte *)(iVar2 + 4) << 0x18 |
             (uint)*(byte *)(iVar2 + 7) | (uint)*(byte *)(iVar2 + 6) << 8;
  FUN_ram_02d10b6c(param_4,0,0xc);
  if (uVar3 < 2) {
    FUN_ram_02d56b40(&local_20,uVar3,param_3,param_4);
  }
  else if (uVar3 - 2 < 2) {
    FUN_ram_02d56c3e(&local_20,uVar3,param_3,param_4);
  }
  else {
    if (uVar3 == 7) {
      return 0xffffffff;
    }
    FUN_ram_02d56d54(&local_20,uVar3,param_3,param_4);
  }
  uVar3 = *param_4;
  if ((uVar3 & 0xf0000) == 0x10000) {
    if (uVar3 - 0x10001 < 3) {
      return 0xffffffff;
    }
    if (uVar3 == 0x10000) {
      return 0;
    }
  }
  else {
    if ((uVar3 & 0xf0000) == 0) {
      return 0;
    }
    if ((uVar3 & 0xe0000) == 0x20000) {
      return 1;
    }
  }
  *param_4 = 0x80000;
  param_4[1] = 0;
  param_4[2] = 0;
  return 0;
}
