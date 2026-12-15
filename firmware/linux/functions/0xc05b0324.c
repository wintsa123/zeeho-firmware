// 功能：MTD 层坏块查询入口：获取 NAND 设备后调用 nand_isbad_bbt 判断指定块，结束时释放设备。
// 名称：nand_block_isbad
// 地址：0xc05b0324
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nand_block_isbad(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *(uint *)(param_1 + 0x2a8);
  uVar3 = param_3 >> (uVar2 & 0xff) | param_4 << (0x20 - uVar2 & 0xff);
  if (-1 < (int)(uVar2 - 0x20)) {
    uVar3 = uVar3 | param_4 >> (uVar2 - 0x20 & 0xff);
  }
  nand_get_device(param_1,0x15);
  (**(code **)(param_1 + 0x254))(param_1,uVar3);
  if (*(int *)(param_1 + 0x568) == 0) {
    uVar1 = (**(code **)(param_1 + 600))(param_1,*(code **)(param_1 + 600),param_3,param_4);
  }
  else {
    uVar1 = nand_isbad_bbt(param_1,0,param_3,param_4,0);
  }
  (**(code **)(param_1 + 0x254))(param_1,0xffffffff);
  nand_release_device(param_1);
  return uVar1;
}
