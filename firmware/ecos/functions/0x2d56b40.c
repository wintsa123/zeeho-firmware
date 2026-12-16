// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d56b32、FUN_ram_02d56952、FUN_ram_02d55d7a、FUN_ram_02d5697e，操作全局量 LAB_ram_02d56b9e、LAB_ram_02d56be2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d56b40
// 地址：0x2d56b40
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d56b40(uint *param_1,int param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 local_34;
  undefined2 local_32;

  uVar2 = *param_1;
  uVar5 = uVar2 >> 0x17 & 1;
  uVar6 = uVar2 >> 0x14 & 7;
  uVar3 = uVar2 >> 0x10 & 0xf;
  uVar4 = param_1[1];
  if (param_2 == 0) {
    if (uVar6 == 0) {
      if (uVar3 != 0) {
LAB_ram_02d56b9e:
        uVar3 = uVar3 | 0x10000;
        goto LAB_ram_02d56be2;
      }
      uVar5 = 0x10000;
    }
    else {
      local_34 = 0;
      local_32 = 0;
      FUN_ram_02d56b32(uVar2 & 0xff,&local_34);
      FUN_ram_02d56952(uVar5,uVar4 >> 0x10,&local_32);
      iVar1 = FUN_ram_02d55d7a(uVar6,local_34,local_32);
      uVar5 = 0;
      if (iVar1 != 0) goto LAB_ram_02d56b9e;
    }
LAB_ram_02d56c38:
    *param_4 = uVar5;
  }
  else {
    if ((uVar2 >> 0x1c & 1) != 0) {
      if (uVar6 == 0) {
LAB_ram_02d56c2a:
        *param_4 = uVar3 | 0x30000;
        param_4[1] = (uVar2 | uVar4) << 0x10;
        return 0;
      }
      local_34 = 0;
      local_32 = 0;
      FUN_ram_02d56b32(uVar4 >> 8 & 0xff,&local_34);
      FUN_ram_02d5697e(uVar4 & 0xff,&local_32);
      iVar1 = FUN_ram_02d55d7a(uVar6,local_34,local_32);
      uVar5 = 0;
      if (iVar1 != 0) goto LAB_ram_02d56c2a;
      goto LAB_ram_02d56c38;
    }
    if (uVar6 != 0) {
      local_34 = 0;
      local_32 = 0;
      FUN_ram_02d56b32(uVar2 & 0xff,&local_34);
      FUN_ram_02d56952(uVar5,uVar4 >> 0x10,&local_32);
      iVar1 = FUN_ram_02d55d7a(uVar6,local_34,local_32);
      uVar5 = 0;
      if (iVar1 == 0) goto LAB_ram_02d56c38;
    }
    uVar3 = uVar3 | 0x20000;
LAB_ram_02d56be2:
    *param_4 = uVar3;
    param_4[1] = uVar4 & 0xffff;
  }
  return 0;
}
