// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f59054、FUN_00f37924、FUN_00f19ce4、FUN_00f39d6c、FUN_00f377a0，使用字符串 "too many bad block since off=0x%x "，并访问全局量 DAT_ffffffea，根据条件分支处理。
// 名称：FUN_00f07be0
// 地址：0xf07be0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 ***
FUN_00f07be0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            uint param_6,uint param_7,int param_8,int *param_9)

{
  undefined4 ***pppuVar1;
  int extraout_r1;
  undefined4 uVar2;
  undefined4 ***pppuVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined4 ***local_24;

  pppuVar3 = *(undefined4 ****)(param_1 + 0x14);
  *param_9 = 0;
  local_24 = pppuVar3;
  FUN_00f59054(param_6,*(undefined4 *)(param_1 + 0x14));
  if (extraout_r1 == 0) {
    uVar4 = param_6;
    if (param_8 == 0) {
      iVar5 = 0x14;
      uVar2 = 0;
      while (bVar6 = iVar5 != 0, iVar5 = iVar5 + -1, bVar6) {
        uVar7 = FUN_00f37924(param_1,uVar2,uVar4 & -*(int *)(param_1 + 0x10),0);
        uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
        if ((int)uVar7 == 0) {
          if (iVar5 == 0) {
            FUN_00f19ce4("too many bad block since off=0x%x\n",param_6);
            return (undefined4 ***)0xffffffff;
          }
          break;
        }
        uVar4 = uVar4 + *(int *)(param_1 + 0x10);
        *param_9 = *param_9 + 1;
      }
      pppuVar3 = &local_24;
      pppuVar1 = (undefined4 ***)
                 FUN_00f39d6c(param_1,uVar2,uVar4,0,pppuVar3,0,param_3,param_4,param_5);
    }
    else {
      pppuVar1 = (undefined4 ***)FUN_00f377a0(param_1,0,param_6,0,pppuVar3,&local_24,param_5);
    }
    if (pppuVar1 != (undefined4 ***)0x0) {
      pppuVar3 = pppuVar1;
      FUN_00f19ce4("%s: sz_sect=%u off=%u err=%d\n","sp_nand_read_bsect",param_7,uVar4,pppuVar1);
    }
    for (uVar4 = 0; uVar4 != param_7 >> 10; uVar4 = uVar4 + 1) {
      iVar5 = FUN_00f00d88(param_5 + uVar4 * 0x400,param_5 + param_7 + uVar4 * 0x80);
      if (iVar5 != 0) {
        FUN_00f19ce4("%s: bch decode 1k60 failed at i=%u, res=%d\n","sp_nand_read_bsect",uVar4,iVar5
                     ,pppuVar3);
      }
    }
  }
  else {
    FUN_00f19ce4("%s: offset must be aligend to page size\n","sp_nand_read_bsect");
    pppuVar1 = (undefined4 ***)&DAT_ffffffea;
  }
  return pppuVar1;
}
