// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f59054、FUN_00f00cec、FUN_00f19ce4、FUN_00f39ab4、FUN_00f3784c，使用字符串 "%s: bch 1k60 failed at i=%u, res=%d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f07ad0
// 地址：0xf07ad0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f07ad0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                undefined4 param_6,uint param_7,undefined4 *param_8)

{
  int iVar1;
  int extraout_r1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 local_24;

  local_24 = *(undefined4 *)(param_1 + 0x14);
  FUN_00f59054(param_6);
  if (extraout_r1 == 0) {
    for (uVar2 = 0; uVar2 != param_7 >> 10; uVar2 = uVar2 + 1) {
      iVar1 = FUN_00f00cec(param_5 + uVar2 * 0x400,param_5 + param_7 + uVar2 * 0x80);
      if (iVar1 != 0) {
        FUN_00f19ce4("%s: bch 1k60 failed at i=%u, res=%d\n","sp_nand_write_bsect",uVar2);
      }
    }
    puVar3 = &local_24;
    if (param_8 == (undefined4 *)0x0) {
      iVar1 = FUN_00f39ab4(param_1,param_4,param_6,0,puVar3,0,param_3,param_4,param_5,0);
      param_5 = param_3;
    }
    else {
      iVar1 = FUN_00f3784c(param_1);
      param_8 = puVar3;
    }
    if (iVar1 != 0) {
      FUN_00f19ce4("%s: sz_sect=%u off=%u err=%d\n","sp_nand_write_bsect",param_7,param_6,iVar1,
                   param_8,param_5);
    }
  }
  else {
    FUN_00f19ce4("%s: offset must be aligend to page size\n","sp_nand_write_bsect");
    iVar1 = -0x16;
  }
  return iVar1;
}
