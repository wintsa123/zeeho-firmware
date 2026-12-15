// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d56b32、FUN_ram_02d5697e、FUN_ram_02d55d7a、FUN_ram_02d55df2、FUN_ram_02d56952，操作全局量 LAB_ram_02d56d3a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d56c3e
// 地址：0x2d56c3e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d56c3e(uint *param_1,int param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 local_34;
  undefined2 local_32;

  uVar3 = *param_1;
  uVar6 = uVar3 >> 0x14 & 7;
  uVar4 = uVar3 >> 0x10 & 0xf;
  uVar5 = uVar3 >> 0x1c & 1;
  uVar2 = uVar3 >> 0x18 & 0xf;
  local_34 = (undefined2)uVar4;
  local_32 = local_34;
  if (param_2 == 2) {
    if (uVar6 != 0) {
      if (uVar4 != 0) {
        return 0;
      }
      uVar3 = param_1[1];
      FUN_ram_02d56b32(uVar3 >> 8 & 0xff,&local_34);
      FUN_ram_02d5697e(uVar3 & 0xff,&local_32);
      iVar1 = FUN_ram_02d55d7a(uVar6,local_34,local_32);
      if (iVar1 != 0) {
        FUN_ram_02d55df2(uVar2,uVar5,param_1);
      }
LAB_ram_02d56d3a:
      *param_4 = 0;
      return 0;
    }
    if (uVar4 == 0) {
      FUN_ram_02d55df2(uVar2,uVar5,param_1);
      return 0;
    }
    uVar6 = param_1[1];
    FUN_ram_02d55df2(uVar2,uVar5,param_1);
  }
  else {
    if (uVar6 != 0) {
      if (uVar4 != 0) {
        return 0;
      }
      uVar4 = param_1[1];
      FUN_ram_02d56b32(uVar3 >> 8 & 0xff,&local_34);
      FUN_ram_02d56952(uVar3 >> 0x17 & 1,uVar4 & 0xffff,&local_32);
      iVar1 = FUN_ram_02d55d7a(uVar6,local_34,local_32);
      if (iVar1 != 0) {
        FUN_ram_02d55da0(uVar2,uVar5,uVar3 & 0xf,uVar4 >> 0x10);
      }
      goto LAB_ram_02d56d3a;
    }
    uVar6 = param_1[1];
    if (uVar4 == 0) {
      FUN_ram_02d55da0(uVar2,uVar5,uVar3 & 0xf,uVar6 >> 0x10);
      return 0;
    }
    FUN_ram_02d55da0(uVar2,uVar5,uVar3 & 0xf,uVar6 >> 0x10);
  }
  *param_4 = uVar4 | 0x20000;
  param_4[1] = uVar6 & 0xffff;
  return 0;
}
