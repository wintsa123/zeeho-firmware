// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f083a8、FUN_00f54f3c，操作全局量 DAT_00f5e23f、DAT_00f7080a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f55358
// 地址：0xf55358
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f55358(undefined4 param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  byte local_40 [16];
  byte local_30 [16];

  FUN_00f083a8(local_40,param_1,0x10);
  FUN_00f54f3c(local_40,param_2 + 0xa0);
  uVar1 = (uint)local_40[9];
  local_40[0] = (&DAT_00f5e23f)[local_40[0]];
  local_40[4] = (&DAT_00f5e23f)[local_40[4]];
  local_40[8] = (&DAT_00f5e23f)[local_40[8]];
  local_40[0xc] = (&DAT_00f5e23f)[local_40[0xc]];
  local_40[9] = (&DAT_00f5e23f)[local_40[5]];
  local_40[5] = (&DAT_00f5e23f)[local_40[1]];
  uVar2 = (uint)local_40[10];
  local_40[10] = (&DAT_00f5e23f)[local_40[2]];
  local_40[2] = (&DAT_00f5e23f)[uVar2];
  uVar2 = (uint)local_40[6];
  local_40[6] = (&DAT_00f5e23f)[local_40[0xe]];
  local_40[0xe] = (&DAT_00f5e23f)[uVar2];
  uVar2 = (uint)local_40[7];
  uVar4 = (uint)local_40[3];
  local_40[7] = (&DAT_00f5e23f)[local_40[0xb]];
  iVar5 = 10;
  local_40[0xb] = (&DAT_00f5e23f)[local_40[0xf]];
  local_40[1] = (&DAT_00f5e23f)[local_40[0xd]];
  local_40[3] = (&DAT_00f5e23f)[uVar2];
  local_40[0xd] = (&DAT_00f5e23f)[uVar1];
  local_40[0xf] = (&DAT_00f5e23f)[uVar4];
  while (bVar10 = iVar5 != 0, iVar5 = iVar5 + -1, bVar10) {
    FUN_00f54f3c(local_40,param_2 + iVar5 * 0x10);
    if (iVar5 != 0) {
      uVar1 = (uint)local_40[0];
      uVar8 = (uint)local_40[1];
      uVar4 = (uint)local_40[2];
      uVar6 = (uint)local_40[3];
      local_30[0] = (&DAT_00f7080a)[uVar8] ^ (&DAT_00f70a0a)[uVar1] ^ (&DAT_00f7090a)[uVar4] ^
                    (&DAT_00f7070a)[uVar6];
      local_30[5] = (&DAT_00f70a0a)[uVar8] ^ (&DAT_00f7070a)[uVar1] ^ (&DAT_00f7080a)[uVar4] ^
                    (&DAT_00f7090a)[uVar6];
      uVar9 = (uint)local_40[5];
      uVar2 = (uint)local_40[4];
      uVar3 = (uint)local_40[6];
      local_30[10] = (&DAT_00f7070a)[uVar8] ^ (&DAT_00f7090a)[uVar1] ^ (&DAT_00f70a0a)[uVar4] ^
                     (&DAT_00f7080a)[uVar6];
      local_30[0xf] =
           (&DAT_00f7090a)[uVar8] ^ (&DAT_00f7080a)[uVar1] ^ (&DAT_00f7070a)[uVar4] ^
           (&DAT_00f70a0a)[uVar6];
      uVar6 = (uint)local_40[7];
      local_30[4] = (&DAT_00f7080a)[uVar9] ^ (&DAT_00f70a0a)[uVar2] ^ (&DAT_00f7090a)[uVar3] ^
                    (&DAT_00f7070a)[uVar6];
      local_30[9] = (&DAT_00f70a0a)[uVar9] ^ (&DAT_00f7070a)[uVar2] ^ (&DAT_00f7080a)[uVar3] ^
                    (&DAT_00f7090a)[uVar6];
      uVar8 = (uint)local_40[9];
      uVar1 = (uint)local_40[8];
      uVar4 = (uint)local_40[10];
      local_30[0xe] =
           (&DAT_00f7070a)[uVar9] ^ (&DAT_00f7090a)[uVar2] ^ (&DAT_00f70a0a)[uVar3] ^
           (&DAT_00f7080a)[uVar6];
      local_30[3] = (&DAT_00f7090a)[uVar9] ^ (&DAT_00f7080a)[uVar2] ^ (&DAT_00f7070a)[uVar3] ^
                    (&DAT_00f70a0a)[uVar6];
      uVar2 = (uint)local_40[0xb];
      local_30[8] = (&DAT_00f7080a)[uVar8] ^ (&DAT_00f70a0a)[uVar1] ^ (&DAT_00f7090a)[uVar4] ^
                    (&DAT_00f7070a)[uVar2];
      local_30[0xd] =
           (&DAT_00f70a0a)[uVar8] ^ (&DAT_00f7070a)[uVar1] ^ (&DAT_00f7080a)[uVar4] ^
           (&DAT_00f7090a)[uVar2];
      local_30[2] = (&DAT_00f7070a)[uVar8] ^ (&DAT_00f7090a)[uVar1] ^ (&DAT_00f70a0a)[uVar4] ^
                    (&DAT_00f7080a)[uVar2];
      local_30[7] = (&DAT_00f7090a)[uVar8] ^ (&DAT_00f7080a)[uVar1] ^ (&DAT_00f7070a)[uVar4] ^
                    (&DAT_00f70a0a)[uVar2];
      uVar2 = (uint)local_40[0xc];
      uVar1 = (uint)local_40[0xd];
      uVar4 = (uint)local_40[0xe];
      uVar3 = (uint)local_40[0xf];
      local_30[0xc] =
           (&DAT_00f7080a)[uVar1] ^ (&DAT_00f70a0a)[uVar2] ^ (&DAT_00f7090a)[uVar4] ^
           (&DAT_00f7070a)[uVar3];
      local_30[1] = (&DAT_00f70a0a)[uVar1] ^ (&DAT_00f7070a)[uVar2] ^ (&DAT_00f7080a)[uVar4] ^
                    (&DAT_00f7090a)[uVar3];
      local_30[0xb] =
           (&DAT_00f7090a)[uVar1] ^ (&DAT_00f7080a)[uVar2] ^ (&DAT_00f7070a)[uVar4] ^
           (&DAT_00f70a0a)[uVar3];
      iVar7 = 0;
      local_30[6] = (&DAT_00f7070a)[uVar1] ^ (&DAT_00f7090a)[uVar2] ^ (&DAT_00f70a0a)[uVar4] ^
                    (&DAT_00f7080a)[uVar3];
      do {
        local_40[iVar7] = (&DAT_00f5e23f)[local_30[iVar7]];
        iVar7 = iVar7 + 1;
      } while (iVar7 != 0x10);
    }
  }
  FUN_00f083a8(param_3,local_40,0x10);
  return;
}
