// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d56b40、FUN_ram_02d56c3e、FUN_ram_02d56d54、FUN_ram_02d55b7c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d57134
// 地址：0x2d57134
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d57134(int param_1,uint param_2,undefined4 param_3,uint *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 local_3a;
  uint local_38;
  uint local_34;

  uVar3 = 0;
  do {
    if (param_2 <= uVar3) {
      *param_4 = 0x80000;
      param_4[1] = 0;
      param_4[2] = 0;
      return 0;
    }
    iVar2 = param_1 + uVar3 * 8;
    bVar1 = *(byte *)(param_1 + uVar3 * 8);
    local_38 = (uint)*(byte *)(iVar2 + 3) | (uint)bVar1 << 0x18 | (uint)*(byte *)(iVar2 + 1) << 0x10
               | (uint)*(byte *)(iVar2 + 2) << 8;
    local_34 = (uint)*(byte *)(iVar2 + 5) << 0x10 | (uint)*(byte *)(iVar2 + 4) << 0x18 |
               (uint)*(byte *)(iVar2 + 7) | (uint)*(byte *)(iVar2 + 6) << 8;
    uVar4 = (uint)(bVar1 >> 5);
    FUN_ram_02d10b6c(param_4,0,0xc);
    if (uVar4 < 2) {
      FUN_ram_02d56b40(&local_38,uVar4,param_3,param_4);
    }
    else if (uVar4 - 2 < 2) {
      FUN_ram_02d56c3e(&local_38,uVar4,param_3,param_4);
    }
    else {
      if (uVar4 == 7) {
        return 0xffffffff;
      }
      FUN_ram_02d56d54(&local_38,uVar4,param_3,param_4);
    }
    uVar4 = *param_4;
    if ((uVar4 & 0xf0000) == 0x10000) {
      if (uVar4 == 0x10001) {
        uVar3 = param_4[1] - 2;
      }
      else if (uVar4 != 0x10000) {
        if (uVar4 != 0x10003) {
          return 1;
        }
        uVar4 = param_4[1];
        local_3a = 0;
        FUN_ram_02d55b7c(&local_3a);
        uVar5 = (param_4[1] & 0xf00) >> 8;
        iVar2 = FUN_ram_02d52948(uVar5,local_3a);
        if (iVar2 == 1) {
          uVar3 = (uVar4 & 0xff) - 2;
          FUN_ram_02d55704(uVar5);
        }
      }
    }
    else if (((uVar4 & 0xf0000) != 0) && ((uVar4 & 0xe0000) == 0x20000)) {
      return 1;
    }
    uVar3 = uVar3 + 1;
  } while( true );
}
