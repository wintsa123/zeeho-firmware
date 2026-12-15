// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d14ba8、FUN_ram_02d13f08、FUN_ram_02d12fe8、FUN_ram_02e6c3c2、FUN_ram_02d1445c，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e72d3c
// 地址：0x2e72d3c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e72d3c(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;

  uVar3 = param_2 & 0x7fffffff;
  if ((uVar3 < 0x3e400000) && (iVar1 = FUN_ram_02d14ba8(), iVar1 == 0)) {
    return 0;
  }
  uVar4 = FUN_ram_02d13f08(param_1,param_2,param_1,param_2);
  uVar5 = FUN_ram_02d13f08(uVar4,0xbe8838d4,0xbda8fae9);
  uVar5 = FUN_ram_02d12fe8(uVar5,0xbdb4b1c4,0x3e21ee9e);
  uVar5 = FUN_ram_02d13f08(uVar4,uVar5);
  uVar5 = FUN_ram_02d12fe8(uVar5,0x809c52ad,0xbe927e4f);
  uVar5 = FUN_ram_02d13f08(uVar4,uVar5);
  uVar5 = FUN_ram_02d12fe8(uVar5,0x19cb1590,0x3efa01a0);
  uVar5 = FUN_ram_02d13f08(uVar4,uVar5);
  uVar5 = FUN_ram_02d12fe8(uVar5,0x16c15177,0xbf56c16c);
  uVar5 = FUN_ram_02d13f08(uVar4,uVar5);
  uVar5 = FUN_ram_02d12fe8(uVar5,0x5555554c,0x3fa55555);
  uVar5 = FUN_ram_02d13f08(uVar4,uVar5);
  if (uVar3 < 0x3fd33333) {
    uVar6 = FUN_ram_02e6c3c2(uVar4,0xffffffff);
    uVar4 = FUN_ram_02d13f08(uVar4,uVar5);
    uVar5 = FUN_ram_02d13f08(param_1,param_2,param_3,param_4);
    uVar4 = FUN_ram_02d1445c(uVar4,uVar5);
    uVar4 = FUN_ram_02d1445c(uVar6,uVar4);
    uVar6 = 0x3ff0000000000000;
  }
  else {
    if (uVar3 < 0x3fe90001) {
      iVar1 = uVar3 - 0x200000;
    }
    else {
      iVar1 = 0x3fd20000;
    }
    uVar7 = FUN_ram_02e6c3c2(uVar4,0xffffffff);
    uVar6 = FUN_ram_02d1445c(0,0x3ff00000,0,iVar1);
    uVar7 = FUN_ram_02d1445c(uVar7,0,iVar1);
    uVar4 = FUN_ram_02d13f08(uVar4,uVar5);
    uVar5 = FUN_ram_02d13f08(param_1,param_2,param_3,param_4);
    uVar4 = FUN_ram_02d1445c(uVar4,uVar5);
    uVar4 = FUN_ram_02d1445c(uVar7,uVar4);
  }
  uVar2 = FUN_ram_02d1445c(uVar6,uVar4);
  return uVar2;
}
