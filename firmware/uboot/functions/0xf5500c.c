// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f083a8、FUN_00f54f3c，操作全局量 DAT_00f5e507、DAT_00f7060a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f5500c
// 地址：0xf5500c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f5500c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  byte local_40;
  byte local_3f;
  byte local_3e;
  byte local_3d;
  byte local_3c;
  byte local_3b;
  byte local_3a;
  byte local_39;
  byte local_38;
  byte local_37;
  byte local_36;
  byte local_35;
  byte local_34;
  byte local_33;
  byte local_32;
  byte local_31;
  byte local_30;
  byte local_2f;
  byte local_2e;
  byte local_2d;
  byte local_2c;
  byte local_2b;
  byte local_2a;
  byte local_29;
  byte local_28;
  byte local_27;
  byte local_26;
  byte local_25;
  byte local_24;
  byte local_23;
  byte local_22;
  byte local_21;

  FUN_00f083a8(&local_40,param_1,0x10);
  iVar8 = 1;
  FUN_00f54f3c(&local_40,param_2);
  do {
    uVar4 = (uint)local_40;
    uVar2 = (uint)local_3b;
    uVar6 = (uint)local_36;
    if (iVar8 == 10) {
      local_40 = (&DAT_00f5e507)[uVar4];
      local_3c = (&DAT_00f5e507)[local_3c];
      local_38 = (&DAT_00f5e507)[local_38];
      local_34 = (&DAT_00f5e507)[local_34];
      uVar5 = (uint)local_3f;
      local_3b = (&DAT_00f5e507)[local_37];
      local_36 = (&DAT_00f5e507)[local_3e];
      uVar4 = (uint)local_32;
      local_32 = (&DAT_00f5e507)[local_3a];
      uVar3 = (uint)local_35;
      local_37 = (&DAT_00f5e507)[local_33];
      local_35 = (&DAT_00f5e507)[local_39];
      local_39 = (&DAT_00f5e507)[local_3d];
      local_3f = (&DAT_00f5e507)[uVar2];
      local_3e = (&DAT_00f5e507)[uVar6];
      local_3d = (&DAT_00f5e507)[local_31];
      local_3a = (&DAT_00f5e507)[uVar4];
      local_33 = (&DAT_00f5e507)[uVar5];
      local_31 = (&DAT_00f5e507)[uVar3];
    }
    else {
      uVar9 = (uint)local_31;
      local_30 = (&DAT_00f5e507)[uVar9] ^
                 (&DAT_00f5e507)[uVar6] ^ (&DAT_00f7060a)[uVar2] ^ (&DAT_00f7050a)[uVar4];
      local_2e = (&DAT_00f5e507)[uVar2] ^ (&DAT_00f5e507)[uVar4] ^ (&DAT_00f7050a)[uVar6] ^
                 (&DAT_00f7060a)[uVar9];
      uVar5 = (uint)local_3c;
      uVar10 = (uint)local_37;
      local_2d = (&DAT_00f5e507)[uVar2] ^ (&DAT_00f5e507)[uVar6] ^ (&DAT_00f7060a)[uVar4] ^
                 (&DAT_00f7050a)[uVar9];
      uVar3 = (uint)local_32;
      uVar7 = (uint)local_3d;
      local_2f = (&DAT_00f5e507)[uVar4] ^ (&DAT_00f5e507)[uVar9] ^ (&DAT_00f7050a)[uVar2] ^
                 (&DAT_00f7060a)[uVar6];
      local_2c = (&DAT_00f5e507)[uVar7] ^
                 (&DAT_00f5e507)[uVar3] ^ (&DAT_00f7060a)[uVar10] ^ (&DAT_00f7050a)[uVar5];
      local_2b = (&DAT_00f5e507)[uVar5] ^ (&DAT_00f5e507)[uVar7] ^ (&DAT_00f7050a)[uVar10] ^
                 (&DAT_00f7060a)[uVar3];
      local_2a = (&DAT_00f5e507)[uVar10] ^ (&DAT_00f5e507)[uVar5] ^ (&DAT_00f7050a)[uVar3] ^
                 (&DAT_00f7060a)[uVar7];
      local_29 = (&DAT_00f5e507)[uVar10] ^ (&DAT_00f5e507)[uVar3] ^ (&DAT_00f7060a)[uVar5] ^
                 (&DAT_00f7050a)[uVar7];
      uVar6 = (uint)local_38;
      uVar9 = (uint)local_33;
      uVar2 = (uint)local_3e;
      uVar5 = (uint)local_39;
      local_28 = (&DAT_00f5e507)[uVar5] ^
                 (&DAT_00f5e507)[uVar2] ^ (&DAT_00f7060a)[uVar9] ^ (&DAT_00f7050a)[uVar6];
      local_25 = (&DAT_00f5e507)[uVar9] ^ (&DAT_00f5e507)[uVar2] ^ (&DAT_00f7060a)[uVar6] ^
                 (&DAT_00f7050a)[uVar5];
      uVar3 = (uint)local_34;
      uVar10 = (uint)local_3f;
      local_26 = (&DAT_00f5e507)[uVar9] ^ (&DAT_00f5e507)[uVar6] ^ (&DAT_00f7050a)[uVar2] ^
                 (&DAT_00f7060a)[uVar5];
      uVar4 = (uint)local_3a;
      uVar7 = (uint)local_35;
      local_27 = (&DAT_00f5e507)[uVar6] ^ (&DAT_00f5e507)[uVar5] ^ (&DAT_00f7050a)[uVar9] ^
                 (&DAT_00f7060a)[uVar2];
      local_24 = (&DAT_00f5e507)[uVar7] ^
                 (&DAT_00f5e507)[uVar4] ^ (&DAT_00f7060a)[uVar10] ^ (&DAT_00f7050a)[uVar3];
      local_23 = (&DAT_00f5e507)[uVar3] ^ (&DAT_00f5e507)[uVar7] ^ (&DAT_00f7050a)[uVar10] ^
                 (&DAT_00f7060a)[uVar4];
      local_22 = (&DAT_00f5e507)[uVar10] ^ (&DAT_00f5e507)[uVar3] ^ (&DAT_00f7050a)[uVar4] ^
                 (&DAT_00f7060a)[uVar7];
      local_21 = (&DAT_00f5e507)[uVar10] ^ (&DAT_00f5e507)[uVar4] ^ (&DAT_00f7060a)[uVar3] ^
                 (&DAT_00f7050a)[uVar7];
      FUN_00f083a8(&local_40,&local_30,0x10);
    }
    iVar1 = iVar8 * 0x10;
    iVar8 = iVar8 + 1;
    FUN_00f54f3c(&local_40,param_2 + iVar1);
  } while (iVar8 != 0xb);
  FUN_00f083a8(param_3,&local_40,0x10);
  return;
}
