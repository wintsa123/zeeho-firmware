// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58e68、FUN_00f59054，操作全局量 LAB_00f26398，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f26290
// 地址：0xf26290
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f26290(undefined4 param_1,undefined4 param_2,uint *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int extraout_r1;
  uint uVar7;
  uint local_28;
  undefined4 local_24;

  uVar7 = 0;
  local_28 = 0;
  local_24 = 0;
  uVar2 = 2160000000;
  if ((_DAT_9c000268 & 0x10) != 0) {
    uVar2 = 1620000000;
  }
  uVar1 = FUN_00f58e68(uVar2,1000);
  uVar2 = FUN_00f58e68(param_1,1000);
  uVar3 = FUN_00f58e68(param_2,1000);
  while( true ) {
    uVar1 = uVar1 >> (uVar7 + 3 & 0xff);
    iVar4 = FUN_00f58e68(uVar1,uVar2);
    FUN_00f59054(uVar1,uVar2);
    iVar5 = FUN_00f58e68(extraout_r1 * 10000,uVar2);
    if (iVar4 - 1U < 0xffff) {
      uVar6 = FUN_00f58e68(uVar1 * 10000,iVar4 * 10000 + iVar5);
    }
    else {
      uVar6 = 0;
    }
    if (uVar6 != 0 && uVar6 < uVar3) break;
    uVar7 = uVar7 + 1;
    if (uVar7 == 2) {
LAB_00f26398:
      *param_3 = local_28;
      *param_4 = local_24;
      return uVar6 * 1000;
    }
  }
  local_28 = iVar4 << 0x10;
  local_28 = CONCAT31(local_28._1_3_,(char)((uVar7 & 1) << 2)) | 3;
  local_24 = CONCAT22(10000,(short)iVar5);
  goto LAB_00f26398;
}
